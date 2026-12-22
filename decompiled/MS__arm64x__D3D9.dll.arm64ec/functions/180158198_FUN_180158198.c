/*
 * FUN_180158198 at 180158198
 * undefined FUN_180158198(void)
 * Address ranges: 180158198-1801581e7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180158198(longlong *param_1)

{
  code *extraout_x11;
  longlong lVar1;
  
  lVar1 = *param_1;
  (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
  (*extraout_x11)(lVar1,0);
  *(uint *)(lVar1 + 4000) = *(uint *)(lVar1 + 4000) & 0x7fffffff;
  return;
}

