/*
 * FUN_1009ab80 at 1009ab80
 * undefined FUN_1009ab80(void)
 * Address ranges: 1009ab80-1009ac17
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1009ab80(void)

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

