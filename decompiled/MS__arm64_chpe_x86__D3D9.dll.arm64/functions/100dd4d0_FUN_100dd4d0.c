/*
 * FUN_100dd4d0 at 100dd4d0
 * undefined FUN_100dd4d0(void)
 * Address ranges: 100dd4d0-100dd5ef
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_100dd4d0(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int extraout_w8;
  code *extraout_w11;
  
  uVar3 = 0x8876086c;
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
  if (param_2 == 0) {
    uVar3 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(uVar3,*(undefined4 *)(extraout_w8 + 0x14),*(undefined4 *)(extraout_w8 + 0x17c),
                    *(undefined4 *)(extraout_w8 + 0x180),1);
    uVar3 = 0;
  }
  if (bVar1) {
    (*(code *)PTR_FUN_1016d0c0)(DAT_10176b54);
  }
  else {
    *(undefined4 *)(DAT_10176b54 + 0x1c) = 0;
  }
  return uVar3;
}

