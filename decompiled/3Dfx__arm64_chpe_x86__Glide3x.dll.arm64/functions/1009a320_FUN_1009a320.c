/*
 * FUN_1009a320 at 1009a320
 * undefined FUN_1009a320(void)
 * Address ranges: 1009a320-1009a3bf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1009a320(void)

{
  int in_w5;
  int *unaff_w26;
  int local_58;
  undefined4 local_54;
  
  local_58 = *unaff_w26;
  local_54 = __hybrid_WowA64ExceptionHandlerFunctionPointer;
  *unaff_w26 = (int)&local_58;
  (*__hybrid_WowA64DispatchCallFunctionPointer)();
  if (-1 < in_w5) {
    (*DAT_100a1020)();
  }
  *unaff_w26 = local_58;
  return;
}

