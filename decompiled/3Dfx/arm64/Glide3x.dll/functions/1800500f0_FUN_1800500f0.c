/*
 * FUN_1800500f0 at 1800500f0
 * undefined __cdecl FUN_1800500f0(longlong param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * Address ranges: 1800500f0-18005015f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800500f0(longlong param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5)

{
  FUN_18004e450(param_1);
  FUN_18004e4f0(param_1);
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x60))
            (*(longlong **)(param_1 + 0x688),param_2,param_3,param_4,param_5);
  FUN_18004e4a0(param_1);
  return;
}

