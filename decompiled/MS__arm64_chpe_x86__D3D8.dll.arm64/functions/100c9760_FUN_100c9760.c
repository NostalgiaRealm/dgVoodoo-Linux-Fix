/*
 * FUN_100c9760 at 100c9760
 * undefined FUN_100c9760(void)
 * Address ranges: 100c9760-100c986b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4
FUN_100c9760(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6,undefined4 param_7)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (((*(uint *)(param_2 + -0x4dd4) >> 2 & 1) == 0) && (*(int *)(DAT_1015d114 + 0x20) == 0)) {
    bVar1 = false;
    *(undefined4 *)(DAT_1015d114 + 0x1c) = 1;
  }
  else {
    bVar1 = true;
    iVar3 = (*(code *)PTR_FUN_10154124)(DAT_1015d114);
    if (iVar3 == 0) {
      FUN_10006d80(0);
    }
  }
  uVar2 = FUN_1000fa20(param_1,param_2 + -0x58e0,param_3,param_4,param_5,param_6,param_7,0);
  if (bVar1) {
    (*(code *)PTR_FUN_101540c0)(DAT_1015d114);
  }
  else {
    *(undefined4 *)(DAT_1015d114 + 0x1c) = 0;
  }
  return uVar2;
}

