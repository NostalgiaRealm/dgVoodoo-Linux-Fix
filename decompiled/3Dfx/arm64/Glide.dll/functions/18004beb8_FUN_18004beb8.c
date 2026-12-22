/*
 * FUN_18004beb8 at 18004beb8
 * undefined __cdecl FUN_18004beb8(longlong param_1, undefined8 param_2, undefined8 param_3)
 * Address ranges: 18004beb8-18004bebf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18004beb8(longlong param_1,undefined8 param_2,undefined8 param_3)

{
  FUN_180049c48(param_1);
  FUN_180049ce8(param_1);
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x198))
            (*(longlong **)(param_1 + 0x688),param_2,param_3);
  FUN_180049c98(param_1);
  return;
}

