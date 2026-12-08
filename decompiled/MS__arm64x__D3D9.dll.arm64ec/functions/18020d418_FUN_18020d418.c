/*
 * FUN_18020d418 at 18020d418
 * undefined FUN_18020d418(void)
 * Address ranges: 18020d418-18020d47b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_18020d418(longlong param_1,ulonglong param_2,undefined8 param_3,undefined4 param_4,
                  undefined8 param_5,undefined4 param_6,undefined8 param_7)

{
  uint uVar1;
  code *extraout_x11;
  
  (*(code *)__hybrid_os_arm64x_dispatch_icall)
            (0x180225000,*(undefined8 *)(param_1 + (param_2 & 0xffffffff) * 0x20),param_3,param_4,
             param_5,param_6,param_7);
  uVar1 = (*extraout_x11)();
  return ~uVar1 >> 0x1f;
}

