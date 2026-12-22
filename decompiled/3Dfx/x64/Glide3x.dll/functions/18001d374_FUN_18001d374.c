/*
 * FUN_18001d374 at 18001d374
 * undefined __fastcall FUN_18001d374(longlong param_1, longlong param_2)
 * Address ranges: 18001d374-18001d46e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18001d374(longlong param_1,longlong param_2)

{
  int *piVar1;
  longlong lVar2;
  longlong *plVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  
  lVar2 = *(longlong *)(param_1 + 0x3340);
  piVar1 = (int *)(lVar2 + 0x12c0);
  FUN_18005e620(piVar1);
  if (*(char *)(lVar2 + 0x1500) == '\0') {
LAB_18001d439:
    plVar3 = *(longlong **)(lVar2 + 0x14e0);
    *plVar3 = param_1;
    plVar3[1] = param_2;
    FUN_18001d470(plVar3);
  }
  else {
    puVar4 = (undefined8 *)FUN_18005e640((longlong)piVar1,0x10);
    if (puVar4 == (undefined8 *)0x0) {
      FUN_18005e770(piVar1);
      Sleep(100);
      FUN_18005e620(piVar1);
      goto LAB_18001d439;
    }
    LOCK();
    *(int *)(lVar2 + 0x1300) = *(int *)(lVar2 + 0x1300) + 1;
    UNLOCK();
    puVar4[1] = 0x10;
    puVar4[2] = param_1;
    puVar5 = (undefined8 *)((longlong)puVar4 + 0x27U & 0xfffffffffffffff8);
    puVar4[3] = param_2;
    *puVar5 = 0;
    *puVar4 = FUN_18001d470;
    *(undefined8 **)(lVar2 + 0x1390 + (ulonglong)*(uint *)(lVar2 + 0x14fc) * 0x28) = puVar5;
    if (*(char *)(lVar2 + 0x1501) != '\0') {
      FUN_18005e770(piVar1);
      SetEvent(*(HANDLE *)(lVar2 + 0x1380));
      goto LAB_18001d452;
    }
  }
  FUN_18005e770(piVar1);
LAB_18001d452:
  FUN_18005ecf0(*(longlong *)(param_1 + 0x3340) + 0x12c0);
  return;
}

