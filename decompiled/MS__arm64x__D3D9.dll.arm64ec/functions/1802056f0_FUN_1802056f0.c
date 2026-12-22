/*
 * FUN_1802056f0 at 1802056f0
 * undefined FUN_1802056f0(void)
 * Address ranges: 1802056f0-18020576f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

longlong * FUN_1802056f0(longlong param_1,longlong *param_2,uint param_3,int param_4)

{
  code *extraout_x11;
  
  (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
  (*extraout_x11)();
  *param_2 = *param_2 + (ulonglong)(((param_3 & 0xffff) + param_4) * *(int *)(param_1 + 0x20));
  return param_2;
}

