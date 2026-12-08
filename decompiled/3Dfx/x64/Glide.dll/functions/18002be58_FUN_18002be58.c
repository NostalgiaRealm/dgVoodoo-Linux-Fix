/*
 * FUN_18002be58 at 18002be58
 * undefined __fastcall FUN_18002be58(longlong param_1, int param_2)
 * Address ranges: 18002be58-18002bf5e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18002be58(longlong param_1,int param_2)

{
  int *piVar1;
  longlong lVar2;
  longlong *plVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  
  FUN_180026f94(param_1 + 0x34e8);
  lVar2 = *(longlong *)(param_1 + 0x31c0);
  piVar1 = (int *)(lVar2 + 0x12c0);
  FUN_18005e620(piVar1);
  if (*(char *)(lVar2 + 0x1500) == '\0') {
LAB_18002bf25:
    plVar3 = *(longlong **)(lVar2 + 0x14e0);
    *plVar3 = param_1;
    *(int *)(plVar3 + 1) = param_2;
    FUN_18002bf60(plVar3);
  }
  else {
    puVar4 = (undefined8 *)FUN_18005e640((longlong)piVar1,0x10);
    if (puVar4 == (undefined8 *)0x0) {
      FUN_18005e770(piVar1);
      Sleep(100);
      FUN_18005e620(piVar1);
      goto LAB_18002bf25;
    }
    LOCK();
    *(int *)(lVar2 + 0x1300) = *(int *)(lVar2 + 0x1300) + 1;
    UNLOCK();
    puVar4[1] = 0x10;
    puVar4[2] = param_1;
    puVar5 = (undefined8 *)((longlong)puVar4 + 0x23U & 0xfffffffffffffff8);
    *(int *)(puVar4 + 3) = param_2;
    *puVar5 = 0;
    *puVar4 = FUN_18002bf60;
    *(undefined8 **)(lVar2 + 0x1390 + (ulonglong)*(uint *)(lVar2 + 0x14fc) * 0x28) = puVar5;
    if (*(char *)(lVar2 + 0x1501) != '\0') {
      FUN_18005e770(piVar1);
      SetEvent(*(HANDLE *)(lVar2 + 0x1380));
      goto LAB_18002bf3f;
    }
  }
  FUN_18005e770(piVar1);
LAB_18002bf3f:
  if (param_2 != 0) {
    FUN_18005ecf0(*(longlong *)(param_1 + 0x31c0) + 0x12c0);
  }
  return;
}

