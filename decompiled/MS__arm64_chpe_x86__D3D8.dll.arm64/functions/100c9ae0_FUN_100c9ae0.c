/*
 * FUN_100c9ae0 at 100c9ae0
 * undefined FUN_100c9ae0(void)
 * Address ranges: 100c9ae0-100c9d2f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_100c9ae0(int param_1,int param_2,uint param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  uint uVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined1 auStack_5c [4];
  int local_58 [6];
  
  uVar7 = 0x8876086c;
  if (((((*(int *)(param_1 + -0x5898) != 3) && (*(int *)(param_1 + -0x588c) == 1)) &&
       (param_2 - 1U < 6 && param_4 != 0)) &&
      ((param_3 < *(uint *)(*(int *)(param_1 + 0x14) + 0xb4) &&
       (uVar7 = 0, *(char *)(param_1 + -0x23) == '\0')))) && (*(int *)(param_1 + -0x58c8) != 0)) {
    iVar1 = param_1 + -0x58e0;
    if (((*(uint *)(param_1 + -0x4dd4) >> 2 & 1) == 0) && (*(int *)(DAT_1015d114 + 0x20) == 0)) {
      bVar4 = false;
      *(undefined4 *)(DAT_1015d114 + 0x1c) = 1;
    }
    else {
      bVar4 = true;
      iVar6 = (*(code *)PTR_FUN_10154124)(DAT_1015d114);
      if (iVar6 == 0) {
        FUN_10006d80(0);
        bVar4 = true;
      }
    }
    FUN_101409f0(auStack_5c);
    FUN_100c9060(iVar1,local_58);
    if ((*(int *)(param_1 + -0x5434) == 0) && (*(char *)(param_1 + -0x21) != '\0')) {
      bVar3 = false;
    }
    else {
      bVar3 = true;
    }
    if ((*(int *)(param_1 + -0x5638) == 0) && (*(int *)(local_58[0] + 4) == 0)) {
      bVar5 = false;
    }
    else {
      bVar5 = true;
    }
    uVar8 = 3;
    if (!bVar3 || !bVar5) {
      uVar8 = 1;
    }
    uVar2 = *(uint *)(param_1 + -0x56d4);
    uVar8 = uVar2 & 0xfffffff9 | (uint)(*(int *)(param_1 + -0x5434) != 0) << 2 | uVar8;
    *(uint *)(param_1 + -0x56d4) = uVar8;
    *(byte *)(param_1 + -0x4ede) = uVar8 != uVar2 | *(byte *)(param_1 + -0x4ede);
    FUN_100c96c0(iVar1,*(int *)(param_1 + 100) == 0);
    uVar7 = FUN_10010050(iVar1,local_58,param_2,param_3,param_4,param_5);
    FUN_10140940(auStack_5c);
    if (bVar4) {
      (*(code *)PTR_FUN_101540c0)(DAT_1015d114);
    }
    else {
      *(undefined4 *)(DAT_1015d114 + 0x1c) = 0;
    }
  }
  return uVar7;
}

