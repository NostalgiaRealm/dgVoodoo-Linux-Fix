/*
 * FUN_1008e530 at 1008e530
 * undefined FUN_1008e530(void)
 * Address ranges: 1008e530-1008e5cf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1008e530(undefined4 param_1)

{
  int in_w5;
  int *unaff_w26;
  int local_58;
  undefined4 local_54;
  
  local_58 = *unaff_w26;
  local_54 = __hybrid_WowA64ExceptionHandlerFunctionPointer;
  *unaff_w26 = (int)&local_58;
  (*__hybrid_WowA64DispatchCallFunctionPointer)(param_1);
  if (-1 < in_w5) {
    (*DAT_10093020)();
  }
  *unaff_w26 = local_58;
  return;
}

