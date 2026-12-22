/*
 * FUN_100c4798 at 100c4798
 * undefined FUN_100c4798(void)
 * Address ranges: 100c4798-100c49e7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_100c4798(int param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  byte bVar5;
  byte bVar6;
  int iVar7;
  ulonglong uVar8;
  undefined4 uVar9;
  int iVar10;
  
  uVar9 = 0x8876086c;
  if (((*(uint *)(param_1 + 0xb0c) >> 2 & 1) == 0) && (*(int *)(DAT_1015d114 + 0x20) == 0)) {
    bVar4 = false;
    *(undefined4 *)(DAT_1015d114 + 0x1c) = 1;
  }
  else {
    bVar4 = true;
    iVar7 = (*(code *)PTR_FUN_10154124)(DAT_1015d114);
    if (iVar7 == 0) {
      FUN_10006d80(0);
      bVar4 = true;
    }
  }
  iVar7 = 0;
  if (param_2 != 0) {
    iVar7 = param_2 + -0x5c;
  }
  iVar2 = 0;
  if (param_3 != 0) {
    iVar2 = param_3 + -0x5c;
  }
  if (iVar7 == 0) {
    iVar7 = *(int *)(param_1 + 0x18);
    bVar5 = 1;
  }
  else {
    bVar5 = FUN_1000b180(param_1,iVar7);
  }
  iVar10 = iVar2;
  if (iVar2 != 0) {
    bVar6 = FUN_1000b1e0(param_1,iVar2);
    piVar1 = (int *)&DAT_0000003c;
    if (param_3 != 0) {
      piVar1 = (int *)(param_3 + -0x20);
    }
    if (*(int *)(iVar7 + 0x3c) != *piVar1) {
      bVar6 = 0;
    }
    bVar5 = bVar6 & bVar5;
    piVar1 = (int *)&DAT_00000004;
    if (param_3 != 0) {
      piVar1 = (int *)(param_3 + -0x58);
    }
    iVar10 = 0;
    if ((*(uint *)(*(int *)(iVar7 + 4) + 0xb8) & 1) == (*(uint *)(*piVar1 + 0xb8) & 1)) {
      iVar10 = iVar2;
    }
  }
  if (bVar5 != 0) {
    iVar2 = *(int *)(param_1 + 0x18);
    iVar3 = *(int *)(param_1 + 0x28);
    *(byte *)(param_1 + 0xa00) = *(int *)(iVar7 + 0x1c) != 0 | *(byte *)(param_1 + 0xa00);
    uVar8 = FUN_100255c0(param_1,iVar7,iVar10,1,0);
    if ((uVar8 & 1) != 0) {
      FUN_1000b220(param_1,iVar7);
      if (iVar2 != 0) {
        FUN_1000b2a0(param_1,iVar2);
      }
      if (((iVar10 != 0) &&
          (FUN_1000b220(param_1,iVar10), *(int *)(*(int *)(iVar10 + 4) + 0x60) != -1)) &&
         (*(int *)(iVar10 + 0x1c) != 0)) {
        *(undefined1 *)(*(int *)(iVar10 + 0x1c) + 0x32) = 1;
      }
      if (iVar3 != 0) {
        FUN_1000b2a0(param_1,iVar3);
      }
      uVar9 = 0;
    }
  }
  if (bVar4) {
    (*(code *)PTR_FUN_101540c0)(DAT_1015d114);
  }
  else {
    *(undefined4 *)(DAT_1015d114 + 0x1c) = 0;
  }
  return uVar9;
}

