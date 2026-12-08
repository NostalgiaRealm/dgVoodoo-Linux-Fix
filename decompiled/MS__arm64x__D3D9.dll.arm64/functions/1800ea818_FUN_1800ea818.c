/*
 * FUN_1800ea818 at 1800ea818
 * undefined FUN_1800ea818(void)
 * Address ranges: 1800ea818-1800ea89f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800ea818(undefined4 param_1,longlong param_2,undefined8 param_3,undefined4 param_4,
                  undefined4 param_5,undefined4 param_6,undefined8 param_7)

{
  FUN_1800e8268();
  FUN_1800e8308(param_2);
  (**(code **)(**(longlong **)(param_2 + 0x688) + 0x178))
            (param_1,*(longlong **)(param_2 + 0x688),param_3,param_4,param_5,param_6,param_7);
  FUN_1800e82b8(param_2);
  return;
}

