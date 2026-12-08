/*
 * FUN_101566c8 at 101566c8
 * undefined FUN_101566c8(void)
 * Address ranges: 101566c8-10156767
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_101566c8(void)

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

