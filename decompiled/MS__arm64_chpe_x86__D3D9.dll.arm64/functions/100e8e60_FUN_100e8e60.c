/*
 * FUN_100e8e60 at 100e8e60
 * undefined FUN_100e8e60(void)
 * Address ranges: 100e8e60-100e8f4b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4
FUN_100e8e60(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (((*(uint *)(*(int *)(param_1 + -0x44) + 0xdd0) >> 2 & 1) == 0) &&
     (*(int *)(DAT_10176b54 + 0x20) == 0)) {
    bVar1 = false;
    *(undefined4 *)(DAT_10176b54 + 0x1c) = 1;
  }
  else {
    bVar1 = true;
    iVar2 = (*(code *)PTR_FUN_1016d120)(DAT_10176b54);
    if (iVar2 == 0) {
      FUN_10007280(0);
    }
  }
  uVar3 = FUN_1001c5e0(param_1 + -0x50,param_2,param_3,param_4,param_5);
  if (bVar1) {
    (*(code *)PTR_FUN_1016d0c0)(DAT_10176b54);
  }
  else {
    *(undefined4 *)(DAT_10176b54 + 0x1c) = 0;
  }
  return uVar3;
}

