/*
 * FUN_10099000 at 10099000
 * undefined FUN_10099000(void)
 * Address ranges: 10099000-10099093
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10099000(void)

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
    (*DAT_1009c020)(unaff_w27);
  }
  *unaff_w26 = local_58;
  return;
}

