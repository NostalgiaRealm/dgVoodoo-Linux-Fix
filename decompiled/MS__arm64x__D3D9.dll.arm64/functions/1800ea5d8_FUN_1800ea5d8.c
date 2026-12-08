/*
 * FUN_1800ea5d8 at 1800ea5d8
 * undefined FUN_1800ea5d8(void)
 * Address ranges: 1800ea5d8-1800ea64f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800ea5d8(longlong param_1,undefined8 param_2,undefined4 param_3,undefined8 param_4,
                  undefined4 param_5,undefined4 param_6)

{
  FUN_1800e8268();
  FUN_1800e8308(param_1);
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x98))
            (*(longlong **)(param_1 + 0x688),param_2,param_3,param_4,param_5,param_6);
  FUN_1800e82b8(param_1);
  return;
}

