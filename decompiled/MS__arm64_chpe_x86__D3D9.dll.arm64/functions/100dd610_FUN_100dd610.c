/*
 * FUN_100dd610 at 100dd610
 * undefined FUN_100dd610(void)
 * Address ranges: 100dd610-100dd737
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_100dd610(int param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  code *extraout_w11;
  undefined4 uVar4;
  
  uVar4 = 0;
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
  uVar3 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  uVar3 = (*extraout_w11)(uVar3);
  switch(uVar3) {
  case 1:
  case 4:
    uVar4 = 0x88760874;
    break;
  case 2:
    uVar4 = 0x88760870;
    break;
  case 3:
    uVar4 = 0x88760868;
  }
  if (bVar1) {
    (*(code *)PTR_FUN_1016d0c0)(DAT_10176b54);
  }
  else {
    *(undefined4 *)(DAT_10176b54 + 0x1c) = 0;
  }
  return uVar4;
}

