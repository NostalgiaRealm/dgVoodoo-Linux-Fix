/*
 * FUN_100143e8 at 100143e8
 * uint __fastcall FUN_100143e8(int param_1)
 * Address ranges: 100143e8-100144de
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint __fastcall FUN_100143e8(int param_1)

{
  int *piVar1;
  int iVar2;
  SIZE_T SVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  
  uVar6 = 0;
  piVar1 = (int *)(param_1 + 0x210);
  if (*(uint *)(param_1 + 0x214) != 0) {
    do {
      if (*(int *)(*piVar1 + uVar6 * 4) == 0) {
        if (uVar6 == 0xffffffff) goto LAB_1001441e;
        goto LAB_1001448d;
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < *(uint *)(param_1 + 0x214));
  }
  uVar6 = 0xffffffff;
LAB_1001441e:
  iVar2 = *(int *)(param_1 + 0x218);
  if (*(int *)(param_1 + 0x214) == iVar2) {
    uVar5 = 0x10;
    if (iVar2 != 0) {
      uVar5 = iVar2 * 2;
    }
    SVar3 = (SIZE_T)((ulonglong)uVar5 * 4);
    if ((int)((ulonglong)uVar5 * 4 >> 0x20) != 0) {
      SVar3 = 0xffffffff;
    }
    puVar4 = (undefined4 *)FUN_100ae389(SVar3);
    if (puVar4 == (undefined4 *)0x0) goto LAB_10014489;
    FUN_100aee10(puVar4,(undefined4 *)*piVar1,*(int *)(param_1 + 0x218) << 2);
    thunk_FUN_100ae36c((LPVOID)*piVar1);
    *piVar1 = (int)puVar4;
    *(uint *)(param_1 + 0x218) = uVar5;
  }
  *(undefined4 *)(*piVar1 + *(int *)(param_1 + 0x214) * 4) = 0;
  *(int *)(param_1 + 0x214) = *(int *)(param_1 + 0x214) + 1;
  uVar6 = *(int *)(param_1 + 0x214) - 1;
LAB_10014489:
  uVar5 = uVar6;
  if (uVar6 != 0xffffffff) {
LAB_1001448d:
    uVar5 = 0xffffffff;
    puVar4 = (undefined4 *)FUN_100ae355(0x93a4);
    if (puVar4 == (undefined4 *)0x0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      puVar4 = FUN_10013684(puVar4);
    }
    *(undefined4 **)(*piVar1 + uVar6 * 4) = puVar4;
    if (*(int *)(*piVar1 + uVar6 * 4) != 0) {
      FUN_100aedcc(*(int **)(*piVar1 + uVar6 * 4),0,0x93a4);
      uVar5 = uVar6;
    }
  }
  return uVar5;
}

