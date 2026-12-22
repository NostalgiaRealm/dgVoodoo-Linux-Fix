/*
 * FUN_180205918 at 180205918
 * undefined FUN_180205918(void)
 * Address ranges: 180205918-18020595f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180205918(longlong param_1,ulonglong param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5)

{
  code *extraout_x11;
  
  (*(code *)__hybrid_os_arm64x_dispatch_icall)
            (0x18021e000,*(undefined8 *)(param_1 + (param_2 & 0xffffffff) * 0x20),param_3,param_4,
             param_5);
  (*extraout_x11)();
  return;
}

