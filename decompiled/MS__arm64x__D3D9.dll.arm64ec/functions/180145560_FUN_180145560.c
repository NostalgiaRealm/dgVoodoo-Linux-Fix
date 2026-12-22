/*
 * FUN_180145560 at 180145560
 * undefined FUN_180145560(void)
 * Address ranges: 180145560-1801455a3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180145560(longlong param_1)

{
  longlong lVar1;
  code *extraout_x11;
  
  lVar1 = *(longlong *)(*(longlong *)(param_1 + 0x38) + (ulonglong)*(uint *)(param_1 + 0x4c) * 0x10)
  ;
  (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
  (*extraout_x11)(lVar1 + 0x40);
  return;
}

