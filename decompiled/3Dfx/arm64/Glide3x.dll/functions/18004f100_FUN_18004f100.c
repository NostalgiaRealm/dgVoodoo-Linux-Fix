/*
 * FUN_18004f100 at 18004f100
 * undefined __cdecl FUN_18004f100(longlong param_1, undefined4 param_2)
 * Address ranges: 18004f100-18004f103
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18004f100(longlong param_1,undefined4 param_2)

{
  FUN_18004c9f8(param_1);
  FUN_18004ca98(param_1);
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x208))(*(longlong **)(param_1 + 0x688),param_2);
  return;
}

