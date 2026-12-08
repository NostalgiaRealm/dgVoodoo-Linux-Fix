/*
 * FUN_1800ea8a0 at 1800ea8a0
 * undefined FUN_1800ea8a0(void)
 * Address ranges: 1800ea8a0-1800ea90f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800ea8a0(longlong param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5)

{
  FUN_1800e8268();
  FUN_1800e8308(param_1);
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x60))
            (*(longlong **)(param_1 + 0x688),param_2,param_3,param_4,param_5);
  FUN_1800e82b8(param_1);
  return;
}

