/*
 * FUN_101794e0 at 101794e0
 * undefined FUN_101794e0(void)
 * Address ranges: 101794e0-10179583
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_101794e0(void)

{
  int in_w5;
  int *unaff_w26;
  undefined4 unaff_w27;
  int local_58;
  undefined4 local_54;
  
  local_58 = *unaff_w26;
  local_54 = __hybrid_WowA64ExceptionHandlerFunctionPointer;
  *unaff_w26 = (int)&local_58;
  (*__hybrid_WowA64DispatchCallFunctionPointer)();
  if (-1 < in_w5) {
    (*DAT_10181028)(unaff_w27);
  }
  *unaff_w26 = local_58;
  return;
}

