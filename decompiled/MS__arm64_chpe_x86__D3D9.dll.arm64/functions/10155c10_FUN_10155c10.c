/*
 * FUN_10155c10 at 10155c10
 * undefined FUN_10155c10(void)
 * Address ranges: 10155c10-10155cb7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10155c10(void)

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
    (*DAT_1015d028)();
  }
  *unaff_w26 = local_58;
  return;
}

