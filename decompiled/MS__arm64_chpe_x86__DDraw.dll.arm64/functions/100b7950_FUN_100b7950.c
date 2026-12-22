/*
 * FUN_100b7950 at 100b7950
 * undefined FUN_100b7950(void)
 * Address ranges: 100b7950-100b79ef
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100b7950(undefined4 param_1)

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
    (*DAT_100be028)();
  }
  *unaff_w26 = local_58;
  return;
}

