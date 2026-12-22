/*
 * FUN_100f39f0 at 100f39f0
 * undefined FUN_100f39f0(void)
 * Address ranges: 100f39f0-100f3b23
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_100f39f0(int param_1)

{
  bool bVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  code *extraout_w11;
  
  if (((*(uint *)(param_1 + -0x58e4) >> 2 & 1) == 0) && (*(int *)(DAT_1019ac54 + 0x20) == 0)) {
    bVar1 = false;
    *(undefined4 *)(DAT_1019ac54 + 0x1c) = 1;
  }
  else {
    bVar1 = true;
    iVar4 = (*(code *)PTR_FUN_10191124)(DAT_1019ac54);
    if (iVar4 == 0) {
      FUN_10007af0(0);
      bVar1 = true;
    }
  }
  uVar2 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  uVar3 = (*extraout_w11)(uVar2);
  if ((uVar3 < 5) && ((0x12U >> (ulonglong)(uVar3 & 0x1f) & 1) != 0)) {
    uVar2 = 0x88760874;
  }
  else if (uVar3 == 2) {
    uVar2 = 0x88760870;
  }
  else {
    uVar2 = 0;
    if (uVar3 == 3) {
      uVar2 = 0x88760868;
    }
  }
  if (bVar1) {
    (*(code *)PTR_FUN_101910c4)(DAT_1019ac54);
  }
  else {
    *(undefined4 *)(DAT_1019ac54 + 0x1c) = 0;
  }
  return uVar2;
}

