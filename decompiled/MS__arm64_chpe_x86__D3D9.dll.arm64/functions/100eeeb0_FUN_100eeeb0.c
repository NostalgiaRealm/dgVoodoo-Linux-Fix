/*
 * FUN_100eeeb0 at 100eeeb0
 * undefined FUN_100eeeb0(void)
 * Address ranges: 100eeeb0-100eefa7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4
FUN_100eeeb0(int param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (((*(uint *)(param_1 + -0x58e4) >> 2 & 1) == 0) && (*(int *)(DAT_1019ac54 + 0x20) == 0)) {
    bVar1 = false;
    *(undefined4 *)(DAT_1019ac54 + 0x1c) = 1;
  }
  else {
    bVar1 = true;
    iVar3 = (*(code *)PTR_FUN_10191124)(DAT_1019ac54);
    if (iVar3 == 0) {
      FUN_10007af0(0);
    }
  }
  iVar3 = 0;
  if (param_3 != 0) {
    iVar3 = param_3 + -0x68;
  }
  uVar2 = FUN_1000a4d0(param_1 + -0x66b4,param_2,iVar3,param_4,param_5);
  if (bVar1) {
    (*(code *)PTR_FUN_101910c4)(DAT_1019ac54);
  }
  else {
    *(undefined4 *)(DAT_1019ac54 + 0x1c) = 0;
  }
  return uVar2;
}

