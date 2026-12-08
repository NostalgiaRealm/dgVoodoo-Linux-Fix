/*
 * FUN_18002b6a0 at 18002b6a0
 * undefined __fastcall FUN_18002b6a0(longlong param_1)
 * Address ranges: 18002b6a0-18002b7b6
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18002b6a0(longlong param_1)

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
LAB_18002b76e:
    plVar3 = *(longlong **)(lVar2 + 0x14e0);
    *plVar3 = param_1;
    FUN_18002b690(plVar3);
  }
  else {
    puVar4 = (undefined8 *)FUN_18005e640((longlong)piVar1,8);
    if (puVar4 == (undefined8 *)0x0) {
      FUN_18005e770(piVar1);
      Sleep(100);
      FUN_18005e620(piVar1);
      goto LAB_18002b76e;
    }
    LOCK();
    *(int *)(lVar2 + 0x1300) = *(int *)(lVar2 + 0x1300) + 1;
    UNLOCK();
    puVar4[1] = 8;
    puVar5 = (undefined8 *)((longlong)puVar4 + 0x1fU & 0xfffffffffffffff8);
    puVar4[2] = param_1;
    *puVar5 = 0;
    *puVar4 = FUN_18002b690;
    *(undefined8 **)(lVar2 + 0x1390 + (ulonglong)*(uint *)(lVar2 + 0x14fc) * 0x28) = puVar5;
    if (*(char *)(lVar2 + 0x1501) != '\0') {
      FUN_18005e770(piVar1);
      SetEvent(*(HANDLE *)(lVar2 + 0x1380));
      goto LAB_18002b785;
    }
  }
  FUN_18005e770(piVar1);
LAB_18002b785:
  FUN_18005ed60(*(longlong *)(param_1 + 0x31c0) + 0x12c0);
  FUN_18005ecf0(*(longlong *)(param_1 + 0x31c0) + 0x12c0);
  return;
}

