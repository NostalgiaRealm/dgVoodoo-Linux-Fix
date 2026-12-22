/*
 * FUN_100c8060 at 100c8060
 * undefined FUN_100c8060(void)
 * Address ranges: 100c8060-100c814b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_100c8060(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (((*(uint *)(param_1 + -0x4dd4) >> 2 & 1) == 0) && (*(int *)(DAT_1015d114 + 0x20) == 0)) {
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
  iVar3 = 0;
  if (param_3 != 0) {
    iVar3 = param_3 + -0x68;
  }
  uVar2 = FUN_10009a20(param_1 + -0x58e0,param_2,iVar3,0,param_4);
  if (bVar1) {
    (*(code *)PTR_FUN_101540c0)(DAT_1015d114);
  }
  else {
    *(undefined4 *)(DAT_1015d114 + 0x1c) = 0;
  }
  return uVar2;
}

