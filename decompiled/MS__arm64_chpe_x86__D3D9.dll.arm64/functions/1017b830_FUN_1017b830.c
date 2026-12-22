/*
 * FUN_1017b830 at 1017b830
 * undefined FUN_1017b830(void)
 * Address ranges: 1017b830-1017b8d7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1017b830(undefined4 param_1)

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
    (*DAT_10181028)();
  }
  *unaff_w26 = local_58;
  return;
}

