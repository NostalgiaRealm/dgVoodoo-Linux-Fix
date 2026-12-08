/*
 * FUN_1800eb3f0 at 1800eb3f0
 * undefined FUN_1800eb3f0(void)
 * Address ranges: 1800eb3f0-1800eb457
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800eb3f0(longlong param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                  undefined4 param_5)

{
  FUN_1800e8268();
  FUN_1800e8308(param_1);
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x220))
            (*(longlong **)(param_1 + 0x688),param_2,param_3,param_4,param_5);
  return;
}

