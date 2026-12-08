/*
 * FUN_18021b118 at 18021b118
 * undefined FUN_18021b118(void)
 * Address ranges: 18021b118-18021b14f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18021b118(longlong param_1)

{
  longlong lVar1;
  code *extraout_x11;
  
  lVar1 = *(longlong *)(param_1 + 8);
  (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x180225000);
  (*extraout_x11)(lVar1 + 0x6b0);
  return;
}

