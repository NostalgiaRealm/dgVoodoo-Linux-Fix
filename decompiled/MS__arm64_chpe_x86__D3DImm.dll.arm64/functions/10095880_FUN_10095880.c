/*
 * FUN_10095880 at 10095880
 * undefined FUN_10095880(void)
 * Address ranges: 10095880-1009591f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10095880(void)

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
    (*DAT_1009b028)();
  }
  *unaff_w26 = local_58;
  return;
}

