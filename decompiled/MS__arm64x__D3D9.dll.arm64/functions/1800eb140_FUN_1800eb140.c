/*
 * FUN_1800eb140 at 1800eb140
 * undefined FUN_1800eb140(void)
 * Address ranges: 1800eb140-1800eb1cf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800eb140(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined4 param_6,undefined8 param_7,undefined8 param_8)

{
  FUN_1800e8268();
  FUN_1800e8308(param_1);
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x1e8))
            (*(longlong **)(param_1 + 0x688),param_2,param_3,param_4,param_5,param_6,param_7,param_8
            );
  FUN_1800e82b8(param_1);
  return;
}

