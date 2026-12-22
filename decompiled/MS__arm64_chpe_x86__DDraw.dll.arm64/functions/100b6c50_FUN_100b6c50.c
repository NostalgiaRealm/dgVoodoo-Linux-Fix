/*
 * FUN_100b6c50 at 100b6c50
 * undefined FUN_100b6c50(void)
 * Address ranges: 100b6c50-100b6ce3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

float FUN_100b6c50(undefined4 param_1)

{
  int in_w5;
  int *unaff_w26;
  double extraout_d31;
  double extraout_d31_00;
  double dVar1;
  int local_58;
  undefined4 local_54;
  
  local_58 = *unaff_w26;
  local_54 = __hybrid_WowA64ExceptionHandlerFunctionPointer;
  *unaff_w26 = (int)&local_58;
  (*__hybrid_WowA64DispatchCallFunctionPointer)(param_1);
  dVar1 = extraout_d31;
  if (-1 < in_w5) {
    (*DAT_100be028)();
    dVar1 = extraout_d31_00;
  }
  *unaff_w26 = local_58;
  return (float)dVar1;
}

