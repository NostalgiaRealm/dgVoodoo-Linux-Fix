/*
 * FUN_100f35b0 at 100f35b0
 * undefined FUN_100f35b0(void)
 * Address ranges: 100f35b0-100f3713
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_100f35b0(int param_1,int param_2)

{
  bool bVar1;
  code *pcVar2;
  undefined4 uVar3;
  int iVar4;
  code *extraout_w11;
  code *extraout_w11_00;
  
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
  pcVar2 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  uVar3 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  iVar4 = (*extraout_w11)(uVar3);
  if (iVar4 == 2) {
    uVar3 = 0x88760870;
  }
  else {
    uVar3 = 0x8876086c;
    if (param_2 != 0) {
      uVar3 = (*pcVar2)();
      (*extraout_w11_00)(uVar3,param_2);
      uVar3 = 0;
    }
  }
  if (bVar1) {
    (*(code *)PTR_FUN_101910c4)(DAT_1019ac54);
  }
  else {
    *(undefined4 *)(DAT_1019ac54 + 0x1c) = 0;
  }
  return uVar3;
}

