/*
 * FUN_10044350 at 10044350
 * undefined FUN_10044350(void)
 * Address ranges: 10044350-1004441b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10044350(int param_1)

{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  code *extraout_w11;
  
  piVar1 = (int *)(param_1 + 0xc4);
  if (*piVar1 != 0) {
    FUN_10043c98(param_1);
    FUN_10043c48(param_1);
    FUN_10043b98(param_1);
    piVar2 = (int *)(param_1 + 0xd0);
    if (*piVar2 != 0) {
      FUN_100ebec0(*(undefined4 *)(*piVar1 + 0x176c0),*piVar2,0,1);
    }
    FUN_100e83e0(*(int *)(param_1 + 0xcc) + 0x1680,*piVar2);
    uVar3 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(uVar3);
    *piVar2 = 0;
    FUN_100daf10(*piVar1);
    *piVar1 = 0;
    *(int *)(param_1 + 0xcc) = 0;
  }
  return;
}

