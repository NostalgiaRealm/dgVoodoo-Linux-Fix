/*
 * FUN_1801a8318 at 1801a8318
 * undefined FUN_1801a8318(void)
 * Address ranges: 1801a8318-1801a8357
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1801a8318(longlong *param_1)

{
  longlong lVar1;
  code *extraout_x11;
  
  lVar1 = *param_1;
  if (lVar1 != 0) {
    (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x180225000);
    (*extraout_x11)(lVar1 + 0x100,1);
  }
  return;
}

