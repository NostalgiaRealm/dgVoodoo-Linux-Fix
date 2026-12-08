/*
 * FUN_100d8a40 at 100d8a40
 * undefined FUN_100d8a40(void)
 * Address ranges: 100d8a40-100d8b33
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4
FUN_100d8a40(int param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (((*(uint *)(param_1 + -0x58e4) >> 2 & 1) == 0) && (*(int *)(DAT_10176b54 + 0x20) == 0)) {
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
  iVar2 = 0;
  if (param_3 != 0) {
    iVar2 = param_3 + -0x68;
  }
  uVar3 = FUN_10009e40(param_1 + -0x66b4,param_2,iVar2,param_4,param_5);
  if (bVar1) {
    (*(code *)PTR_FUN_1016d0c0)(DAT_10176b54);
  }
  else {
    *(undefined4 *)(DAT_10176b54 + 0x1c) = 0;
  }
  return uVar3;
}

