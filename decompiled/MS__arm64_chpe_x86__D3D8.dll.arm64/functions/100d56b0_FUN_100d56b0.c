/*
 * FUN_100d56b0 at 100d56b0
 * undefined FUN_100d56b0(void)
 * Address ranges: 100d56b0-100d5777
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_100d56b0(int param_1,undefined4 param_2)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (((*(uint *)(*(int *)(param_1 + -0x44) + 0xb0c) >> 2 & 1) == 0) &&
     (*(int *)(DAT_1015d114 + 0x20) == 0)) {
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
  uVar2 = FUN_100196e0(param_1 + -0x50,param_2);
  if (bVar1) {
    (*(code *)PTR_FUN_101540c0)(DAT_1015d114);
  }
  else {
    *(undefined4 *)(DAT_1015d114 + 0x1c) = 0;
  }
  return uVar2;
}

