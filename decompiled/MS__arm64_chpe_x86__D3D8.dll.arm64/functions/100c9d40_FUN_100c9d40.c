/*
 * FUN_100c9d40 at 100c9d40
 * undefined FUN_100c9d40(void)
 * Address ranges: 100c9d40-100c9fc3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4
FUN_100c9d40(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
            uint param_6)

{
  int iVar1;
  uint uVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  int iVar6;
  undefined4 uVar7;
  ulonglong uVar8;
  uint uVar9;
  undefined1 auStack_60 [8];
  int local_58 [6];
  
  uVar7 = 0x8876086c;
  if ((((*(int *)(param_1 + -0x5898) != 3) && (param_2 - 1U < 6)) &&
      (param_6 < *(uint *)(*(int *)(param_1 + 0x14) + 0xb4))) && (*(int *)(param_1 + -0x128) != 0))
  {
    iVar1 = param_1 + -0x58e0;
    if (((*(uint *)(param_1 + -0x4dd4) >> 2 & 1) == 0) && (*(int *)(DAT_1015d114 + 0x20) == 0)) {
      bVar5 = false;
      *(undefined4 *)(DAT_1015d114 + 0x1c) = 1;
    }
    else {
      bVar5 = true;
      iVar6 = (*(code *)PTR_FUN_10154124)(DAT_1015d114);
      if (iVar6 == 0) {
        FUN_10006d80(0);
        bVar5 = true;
      }
    }
    FUN_101409f0(auStack_60);
    FUN_100c9060(iVar1,local_58);
    if ((((*(uint *)(local_58[0] + 0x10) & (*(uint *)(param_1 + -100) ^ 0xffffffff)) == 0) &&
        (uVar7 = 0, *(char *)(param_1 + -0x23) == '\0')) && (*(int *)(param_1 + -0x58c8) != 0)) {
      uVar8 = FUN_1000f9e0(iVar1,local_58[0]);
      if (((uVar8 & 1) == 0) ||
         ((*(int *)(param_1 + -0x5434) == 0 && (*(char *)(param_1 + -0x21) != '\0')))) {
        bVar3 = false;
      }
      else {
        bVar3 = true;
      }
      if (((*(int *)(param_1 + -0x5638) == 0) && (*(int *)(local_58[0] + 4) == 0)) &&
         (*(char *)(param_1 + -0x21) != '\0')) {
        bVar4 = false;
      }
      else {
        bVar4 = true;
      }
      uVar9 = 3;
      if (!bVar3 || !bVar4) {
        uVar9 = 1;
      }
      uVar2 = *(uint *)(param_1 + -0x56d4);
      uVar9 = uVar2 & 0xfffffff9 | (uint)(*(int *)(param_1 + -0x5434) != 0) << 2 | uVar9;
      *(uint *)(param_1 + -0x56d4) = uVar9;
      *(byte *)(param_1 + -0x4ede) = uVar9 != uVar2 | *(byte *)(param_1 + -0x4ede);
      FUN_100c96c0(iVar1,*(int *)(param_1 + 100) == 0);
      uVar7 = FUN_10011f60(iVar1,local_58,*(undefined4 *)(param_1 + 0x68),param_2,param_3,param_4,
                           param_5,param_6);
    }
    FUN_10140940(auStack_60);
    if (bVar5) {
      (*(code *)PTR_FUN_101540c0)(DAT_1015d114);
    }
    else {
      *(undefined4 *)(DAT_1015d114 + 0x1c) = 0;
    }
  }
  return uVar7;
}

