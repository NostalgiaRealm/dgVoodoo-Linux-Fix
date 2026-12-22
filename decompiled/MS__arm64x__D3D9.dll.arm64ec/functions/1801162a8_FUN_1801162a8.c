/*
 * FUN_1801162a8 at 1801162a8
 * undefined FUN_1801162a8(void)
 * Address ranges: 1801162a8-1801162f3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1801162a8(undefined8 param_1,longlong param_2)

{
  undefined8 uVar1;
  code *extraout_x11;
  undefined1 auVar2 [16];
  
  uVar1 = 0x8876086c;
  if (param_2 != 0) {
    auVar2 = (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
    uVar1 = (*extraout_x11)(auVar2._0_8_,&DAT_180222218,auVar2._8_8_);
  }
  return uVar1;
}

