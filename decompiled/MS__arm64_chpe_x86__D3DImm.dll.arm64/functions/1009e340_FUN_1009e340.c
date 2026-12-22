/*
 * FUN_1009e340 at 1009e340
 * undefined FUN_1009e340(void)
 * Address ranges: 1009e340-1009e3df
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1009e340(void)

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
    (*DAT_100a3028)();
  }
  *unaff_w26 = local_58;
  return;
}

