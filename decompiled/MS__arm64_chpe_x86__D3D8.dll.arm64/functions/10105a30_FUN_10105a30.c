/*
 * FUN_10105a30 at 10105a30
 * undefined FUN_10105a30(void)
 * Address ranges: 10105a30-10105ac7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10105a30(int param_1,int *param_2,int *param_3,int param_4)

{
  undefined4 uVar1;
  longlong lVar2;
  code *extraout_w11;
  
  *param_2 = param_3[1] + *(int *)(param_1 + 0x28) * param_4;
  param_2[1] = *param_3;
  uVar1 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  lVar2 = (*extraout_w11)(uVar1);
  *(longlong *)(param_2 + 4) = lVar2;
  *(ulonglong *)(param_2 + 2) = lVar2 + (ulonglong)(uint)(*(int *)(param_1 + 0x28) * param_4);
  return;
}

