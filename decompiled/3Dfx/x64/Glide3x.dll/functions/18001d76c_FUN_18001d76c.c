/*
 * FUN_18001d76c at 18001d76c
 * undefined __fastcall FUN_18001d76c(longlong param_1)
 * Address ranges: 18001d76c-18001d882
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18001d76c(longlong param_1)

{
  int *piVar1;
  longlong lVar2;
  longlong *plVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  
  FUN_18001932c(param_1 + 0x3668);
  lVar2 = *(longlong *)(param_1 + 0x3340);
  piVar1 = (int *)(lVar2 + 0x12c0);
  FUN_18005fd20(piVar1);
  if (*(char *)(lVar2 + 0x1500) == '\0') {
LAB_18001d83a:
    plVar3 = *(longlong **)(lVar2 + 0x14e0);
    *plVar3 = param_1;
    FUN_18001d75c(plVar3);
  }
  else {
    puVar4 = (undefined8 *)FUN_18005fd40((longlong)piVar1,8);
    if (puVar4 == (undefined8 *)0x0) {
      FUN_18005fe70(piVar1);
      Sleep(100);
      FUN_18005fd20(piVar1);
      goto LAB_18001d83a;
    }
    LOCK();
    *(int *)(lVar2 + 0x1300) = *(int *)(lVar2 + 0x1300) + 1;
    UNLOCK();
    puVar4[1] = 8;
    puVar5 = (undefined8 *)((longlong)puVar4 + 0x1fU & 0xfffffffffffffff8);
    puVar4[2] = param_1;
    *puVar5 = 0;
    *puVar4 = FUN_18001d75c;
    *(undefined8 **)(lVar2 + 0x1390 + (ulonglong)*(uint *)(lVar2 + 0x14fc) * 0x28) = puVar5;
    if (*(char *)(lVar2 + 0x1501) != '\0') {
      FUN_18005fe70(piVar1);
      SetEvent(*(HANDLE *)(lVar2 + 0x1380));
      goto LAB_18001d851;
    }
  }
  FUN_18005fe70(piVar1);
LAB_18001d851:
  FUN_180060460(*(longlong *)(param_1 + 0x3340) + 0x12c0);
  FUN_1800603f0(*(longlong *)(param_1 + 0x3340) + 0x12c0);
  return;
}

