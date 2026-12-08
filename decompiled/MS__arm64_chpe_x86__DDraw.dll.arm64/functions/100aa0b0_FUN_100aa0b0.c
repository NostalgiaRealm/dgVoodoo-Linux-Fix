/*
 * FUN_100aa0b0 at 100aa0b0
 * undefined FUN_100aa0b0(void)
 * Address ranges: 100aa0b0-100aa14f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100aa0b0(void)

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
    (*DAT_100b0028)();
  }
  *unaff_w26 = local_58;
  return;
}

