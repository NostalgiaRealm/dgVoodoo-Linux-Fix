/*
 * FUN_10022470 at 10022470
 * undefined FUN_10022470(void)
 * Address ranges: 10022470-10022597
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10022470(int param_1)

{
  undefined4 uVar1;
  code *extraout_w11;
  int iVar2;
  int local_30 [4];
  
  local_30[0] = param_1 + 0x39e0;
  local_30[1] = param_1 + 0x6a04;
  local_30[2] = param_1 + 0x9a28;
  iVar2 = 0;
  if (0 < *(int *)(*(int *)(param_1 + 4) + 0x33)) {
    do {
      FUN_1003ea48(local_30[iVar2]);
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(*(int *)(param_1 + 4) + 0x33));
  }
  FUN_1003ec10(param_1 + 0x3950);
  FUN_1002abf8(param_1 + 0x3440);
  FUN_10020220(param_1);
  iVar2 = *(int *)(param_1 + 0x31bc);
  if (iVar2 != 0) {
    FUN_100596a0(*(undefined4 *)(*(int *)(param_1 + 0x3180) + 0x176c0),iVar2,0,1);
  }
  uVar1 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11)(uVar1);
  *(int *)(param_1 + 0x31bc) = 0;
  FUN_1005c708(*(int *)(param_1 + 0x3180),*(undefined4 *)(param_1 + 0x3184));
  return;
}

