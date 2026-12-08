/*
 * FUN_10155590 at 10155590
 * undefined FUN_10155590(void)
 * Address ranges: 10155590-1015562b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10155590(void)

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
    (*DAT_1015d028)(unaff_w27);
  }
  *unaff_w26 = local_58;
  return;
}

