/*
 * FUN_18020b0d8 at 18020b0d8
 * undefined FUN_18020b0d8(void)
 * Address ranges: 18020b0d8-18020b193
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8
FUN_18020b0d8(longlong param_1,undefined8 param_2,undefined8 param_3,longlong param_4,
             undefined4 param_5)

{
  undefined8 uVar1;
  code *extraout_x11;
  
  FUN_180210220(param_3,*(undefined4 *)(param_4 + 0x20),*(undefined8 *)(param_4 + 0x10),
                *(undefined8 *)(param_4 + 0x18),
                *(undefined8 *)(*(longlong *)(param_1 + 0xb10) + 0x18),
                *(undefined8 *)(param_1 + 0xb78));
  FUN_180207db0(param_1,param_2,0,1,0x400);
  FUN_180207020(param_1);
  FUN_1802070d8(param_1);
  uVar1 = (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x180225000);
  (*extraout_x11)(uVar1,param_2,param_5,*(undefined8 *)(param_4 + 8));
  FUN_180207088(param_1);
  return 1;
}

