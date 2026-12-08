/*
 * FUN_101211c0 at 101211c0
 * undefined FUN_101211c0(void)
 * Address ranges: 101211c0-1012125f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_101211c0(void)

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
    (*DAT_10127028)();
  }
  *unaff_w26 = local_58;
  return;
}

