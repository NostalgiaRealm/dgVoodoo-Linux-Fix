/*
 * FUN_1801a68a0 at 1801a68a0
 * undefined FUN_1801a68a0(void)
 * Address ranges: 1801a68a0-1801a68ff
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1801a68a0(longlong param_1,undefined8 param_2)

{
  int iVar1;
  code *extraout_x11;
  
  (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
  iVar1 = (*extraout_x11)(param_2);
  if (iVar1 == 1) {
    FUN_180216190(*(longlong *)(param_1 + 0xc) + 0x18f8,param_2);
  }
  return;
}

