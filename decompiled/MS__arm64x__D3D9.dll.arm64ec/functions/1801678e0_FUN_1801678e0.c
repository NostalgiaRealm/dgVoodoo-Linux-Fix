/*
 * FUN_1801678e0 at 1801678e0
 * undefined FUN_1801678e0(void)
 * Address ranges: 1801678e0-18016794b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1801678e0(longlong param_1,uint param_2)

{
  uint uVar1;
  undefined8 uVar2;
  code *extraout_x11;
  
  uVar2 = (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x180225000);
  (*extraout_x11)(uVar2,0);
  uVar1 = param_2 & 0xff ^ 1;
  *(uint *)(param_1 + 0x646c) = uVar1;
  *(uint *)(param_1 + 0x69a4) = uVar1;
  *(undefined1 *)(param_1 + 0xf6c3) = 1;
  *(undefined1 *)(param_1 + 0xf691) = 1;
  return;
}

