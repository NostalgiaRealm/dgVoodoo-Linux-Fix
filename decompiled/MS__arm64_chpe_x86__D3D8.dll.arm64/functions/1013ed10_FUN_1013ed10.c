/*
 * FUN_1013ed10 at 1013ed10
 * undefined FUN_1013ed10(void)
 * Address ranges: 1013ed10-1013eda7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1013ed10(void)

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
    (*DAT_10146028)();
  }
  *unaff_w26 = local_58;
  return;
}

