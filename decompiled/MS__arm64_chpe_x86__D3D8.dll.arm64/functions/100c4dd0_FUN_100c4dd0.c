/*
 * FUN_100c4dd0 at 100c4dd0
 * undefined FUN_100c4dd0(void)
 * Address ranges: 100c4dd0-100c4edf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4
FUN_100c4dd0(int param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5,
            undefined4 param_6)

{
  int iVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  
  if (((*(uint *)(param_1 + -0x4dd4) >> 2 & 1) == 0) && (*(int *)(DAT_1015d114 + 0x20) == 0)) {
    bVar2 = false;
    *(undefined4 *)(DAT_1015d114 + 0x1c) = 1;
  }
  else {
    bVar2 = true;
    iVar4 = (*(code *)PTR_FUN_10154124)(DAT_1015d114);
    if (iVar4 == 0) {
      FUN_10006d80(0);
    }
  }
  iVar4 = 0;
  if (param_2 != 0) {
    iVar4 = param_2 + -0x5c;
  }
  iVar1 = 0;
  if (param_5 != 0) {
    iVar1 = param_5 + -0x5c;
  }
  uVar3 = FUN_10009c90(param_1 + -0x58e0,iVar4,param_3,param_4,iVar1,param_6);
  if (bVar2) {
    (*(code *)PTR_FUN_101540c0)(DAT_1015d114);
  }
  else {
    *(undefined4 *)(DAT_1015d114 + 0x1c) = 0;
  }
  return uVar3;
}

