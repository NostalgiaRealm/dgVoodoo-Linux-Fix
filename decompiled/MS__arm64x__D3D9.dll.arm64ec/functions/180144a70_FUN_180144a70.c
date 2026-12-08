/*
 * FUN_180144a70 at 180144a70
 * undefined FUN_180144a70(void)
 * Address ranges: 180144a70-180144ab3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180144a70(longlong param_1)

{
  longlong lVar1;
  code *extraout_x11;
  
  lVar1 = *(longlong *)(*(longlong *)(param_1 + 0x38) + (ulonglong)*(uint *)(param_1 + 0x4c) * 0x10)
  ;
  (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x180225000);
  (*extraout_x11)(lVar1 + 0x40);
  return;
}

