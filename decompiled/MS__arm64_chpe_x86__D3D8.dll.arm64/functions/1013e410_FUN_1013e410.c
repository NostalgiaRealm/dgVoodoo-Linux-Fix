/*
 * FUN_1013e410 at 1013e410
 * undefined FUN_1013e410(void)
 * Address ranges: 1013e410-1013e4a3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1013e410(void)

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
    (*DAT_10146028)(unaff_w27);
  }
  *unaff_w26 = local_58;
  return;
}

