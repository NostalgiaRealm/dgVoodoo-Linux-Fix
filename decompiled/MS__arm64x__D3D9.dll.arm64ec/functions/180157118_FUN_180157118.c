/*
 * FUN_180157118 at 180157118
 * undefined FUN_180157118(void)
 * Address ranges: 180157118-180157167
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180157118(longlong *param_1)

{
  code *extraout_x11;
  longlong lVar1;
  
  lVar1 = *param_1;
  (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x180225000);
  (*extraout_x11)(lVar1,0);
  *(uint *)(lVar1 + 4000) = *(uint *)(lVar1 + 4000) & 0x7fffffff;
  return;
}

