/*
 * FUN_1802058b0 at 1802058b0
 * undefined FUN_1802058b0(void)
 * Address ranges: 1802058b0-180205913
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_1802058b0(longlong param_1,ulonglong param_2,undefined8 param_3,undefined4 param_4,
                  undefined8 param_5,undefined4 param_6,undefined8 param_7)

{
  uint uVar1;
  code *extraout_x11;
  
  (*(code *)__hybrid_os_arm64x_dispatch_icall)
            (0x18021e000,*(undefined8 *)(param_1 + (param_2 & 0xffffffff) * 0x20),param_3,param_4,
             param_5,param_6,param_7);
  uVar1 = (*extraout_x11)();
  return ~uVar1 >> 0x1f;
}

