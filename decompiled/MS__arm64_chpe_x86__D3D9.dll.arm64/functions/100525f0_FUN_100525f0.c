/*
 * FUN_100525f0 at 100525f0
 * undefined FUN_100525f0(void)
 * Address ranges: 100525f0-100526bb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100525f0(int param_1)

{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  code *extraout_w11;
  
  piVar1 = (int *)(param_1 + 0xc4);
  if (*piVar1 != 0) {
    FUN_10051ea8(param_1);
    FUN_10051e58(param_1);
    FUN_10051da8(param_1);
    piVar2 = (int *)(param_1 + 0xd0);
    if (*piVar2 != 0) {
      FUN_1011eb80(*(undefined4 *)(*piVar1 + 0x176c0),*piVar2,0,1);
    }
    FUN_1011b0a0(*(int *)(param_1 + 0xcc) + 0x1680,*piVar2);
    uVar3 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(uVar3);
    *piVar2 = 0;
    FUN_1010dac0(*piVar1);
    *piVar1 = 0;
    *(int *)(param_1 + 0xcc) = 0;
  }
  return;
}

