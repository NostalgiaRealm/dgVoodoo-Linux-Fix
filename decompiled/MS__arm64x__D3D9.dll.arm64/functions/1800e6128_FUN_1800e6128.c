/*
 * FUN_1800e6128 at 1800e6128
 * undefined FUN_1800e6128(void)
 * Address ranges: 1800e6128-1800e6187
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800e6128(longlong param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_1800e3df0();
  FUN_1800e3e90(param_1);
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x70))
            (*(longlong **)(param_1 + 0x688),param_2,param_3,param_4);
  FUN_1800e3e40(param_1);
  return;
}

