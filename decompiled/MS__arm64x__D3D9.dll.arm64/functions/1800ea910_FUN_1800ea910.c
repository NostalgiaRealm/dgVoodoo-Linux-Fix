/*
 * FUN_1800ea910 at 1800ea910
 * undefined FUN_1800ea910(void)
 * Address ranges: 1800ea910-1800ea987
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800ea910(longlong param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5,undefined4 param_6)

{
  FUN_1800e8268();
  FUN_1800e8308(param_1);
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x68))
            (*(longlong **)(param_1 + 0x688),param_2,param_3,param_4,param_5,param_6);
  FUN_1800e82b8(param_1);
  return;
}

