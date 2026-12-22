/*
 * FUN_100b6710 at 100b6710
 * undefined FUN_100b6710(void)
 * Address ranges: 100b6710-100b67b7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100b6710(void)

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
    (*DAT_100be028)();
  }
  *unaff_w26 = local_58;
  return;
}

