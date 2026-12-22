/*
 * FUN_1801992f0 at 1801992f0
 * undefined FUN_1801992f0(void)
 * Address ranges: 1801992f0-18019933b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1801992f0(longlong param_1,undefined8 param_2,int param_3)

{
  undefined8 uVar1;
  longlong extraout_x8;
  code *extraout_x11;
  
  uVar1 = (*(code *)__hybrid_os_arm64x_dispatch_icall)
                    (*(undefined8 *)(*(longlong *)(param_1 + 0x58) + 8),param_2,
                     (int)param_2 + *(int *)(param_1 + 0x3c) * param_3);
  (*extraout_x11)(uVar1,*(undefined8 *)(extraout_x8 + 0xb8));
  return 0;
}

