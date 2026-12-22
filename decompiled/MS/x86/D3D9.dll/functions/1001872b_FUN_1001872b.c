/*
 * FUN_1001872b at 1001872b
 * uint __fastcall FUN_1001872b(int param_1)
 * Address ranges: 1001872b-10018821
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint __fastcall FUN_1001872b(int param_1)

{
  int *piVar1;
  int iVar2;
  SIZE_T SVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  
  uVar6 = 0;
  piVar1 = (int *)(param_1 + 0x3b4);
  if (*(uint *)(param_1 + 0x3b8) != 0) {
    do {
      if (*(int *)(*piVar1 + uVar6 * 4) == 0) {
        if (uVar6 == 0xffffffff) goto LAB_10018761;
        goto LAB_100187d0;
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < *(uint *)(param_1 + 0x3b8));
  }
  uVar6 = 0xffffffff;
LAB_10018761:
  iVar2 = *(int *)(param_1 + 0x3bc);
  if (*(int *)(param_1 + 0x3b8) == iVar2) {
    uVar5 = 0x10;
    if (iVar2 != 0) {
      uVar5 = iVar2 * 2;
    }
    SVar3 = (SIZE_T)((ulonglong)uVar5 * 4);
    if ((int)((ulonglong)uVar5 * 4 >> 0x20) != 0) {
      SVar3 = 0xffffffff;
    }
    puVar4 = (undefined4 *)FUN_100d0ac9(SVar3);
    if (puVar4 == (undefined4 *)0x0) goto LAB_100187cc;
    FUN_100d1540(puVar4,(undefined4 *)*piVar1,*(int *)(param_1 + 0x3bc) << 2);
    thunk_FUN_100d0aac((LPVOID)*piVar1);
    *piVar1 = (int)puVar4;
    *(uint *)(param_1 + 0x3bc) = uVar5;
  }
  *(undefined4 *)(*piVar1 + *(int *)(param_1 + 0x3b8) * 4) = 0;
  *(int *)(param_1 + 0x3b8) = *(int *)(param_1 + 0x3b8) + 1;
  uVar6 = *(int *)(param_1 + 0x3b8) - 1;
LAB_100187cc:
  uVar5 = uVar6;
  if (uVar6 != 0xffffffff) {
LAB_100187d0:
    uVar5 = 0xffffffff;
    puVar4 = (undefined4 *)FUN_100d0a95(0xac54);
    if (puVar4 == (undefined4 *)0x0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      puVar4 = FUN_10017876(puVar4);
    }
    *(undefined4 **)(*piVar1 + uVar6 * 4) = puVar4;
    if (*(int *)(*piVar1 + uVar6 * 4) != 0) {
      FUN_100d150c(*(int **)(*piVar1 + uVar6 * 4),0,0xac54);
      uVar5 = uVar6;
    }
  }
  return uVar5;
}

