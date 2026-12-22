/*
 * FUN_1800e6040 at 1800e6040
 * undefined FUN_1800e6040(void)
 * Address ranges: 1800e6040-1800e60af
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800e6040(longlong param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5)

{
  FUN_1800e3df0();
  FUN_1800e3e90(param_1);
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x60))
            (*(longlong **)(param_1 + 0x688),param_2,param_3,param_4,param_5);
  FUN_1800e3e40(param_1);
  return;
}

