/*
 * FUN_18001c9b8 at 18001c9b8
 * undefined __fastcall FUN_18001c9b8(longlong param_1)
 * Address ranges: 18001c9b8-18001cabe
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18001c9b8(longlong param_1)

{
  int *piVar1;
  longlong lVar2;
  longlong *plVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  
  FUN_1800187f4(param_1 + 0x3668);
  lVar2 = *(longlong *)(param_1 + 0x3340);
  piVar1 = (int *)(lVar2 + 0x12c0);
  FUN_18005e620(piVar1);
  if (*(char *)(lVar2 + 0x1500) == '\0') {
LAB_18001ca80:
    plVar3 = *(longlong **)(lVar2 + 0x14e0);
    *plVar3 = param_1;
    FUN_18001c9a8(plVar3);
  }
  else {
    puVar4 = (undefined8 *)FUN_18005e640((longlong)piVar1,8);
    if (puVar4 == (undefined8 *)0x0) {
      FUN_18005e770(piVar1);
      Sleep(100);
      FUN_18005e620(piVar1);
      goto LAB_18001ca80;
    }
    LOCK();
    *(int *)(lVar2 + 0x1300) = *(int *)(lVar2 + 0x1300) + 1;
    UNLOCK();
    puVar4[1] = 8;
    puVar5 = (undefined8 *)((longlong)puVar4 + 0x1fU & 0xfffffffffffffff8);
    puVar4[2] = param_1;
    *puVar5 = 0;
    *puVar4 = FUN_18001c9a8;
    *(undefined8 **)(lVar2 + 0x1390 + (ulonglong)*(uint *)(lVar2 + 0x14fc) * 0x28) = puVar5;
    if (*(char *)(lVar2 + 0x1501) != '\0') {
      FUN_18005e770(piVar1);
      SetEvent(*(HANDLE *)(lVar2 + 0x1380));
      goto LAB_18001ca94;
    }
  }
  FUN_18005e770(piVar1);
LAB_18001ca94:
  FUN_18005ed60(*(longlong *)(param_1 + 0x3340) + 0x12c0);
  FUN_18005ecf0(*(longlong *)(param_1 + 0x3340) + 0x12c0);
  return;
}

