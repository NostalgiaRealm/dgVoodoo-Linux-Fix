/*
 * FUN_101579f8 at 101579f8
 * undefined FUN_101579f8(void)
 * Address ranges: 101579f8-10157a9f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_101579f8(undefined4 param_1)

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
    (*DAT_1015d028)();
  }
  *unaff_w26 = local_58;
  return;
}

