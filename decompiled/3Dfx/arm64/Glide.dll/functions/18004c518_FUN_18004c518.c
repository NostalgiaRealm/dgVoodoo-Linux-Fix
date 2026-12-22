/*
 * FUN_18004c518 at 18004c518
 * undefined __cdecl FUN_18004c518(longlong param_1, undefined8 param_2, undefined8 param_3, undefined8 param_4)
 * Address ranges: 18004c518-18004c567
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18004c518(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  FUN_180049c48(param_1);
  FUN_180049ce8(param_1);
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x238))
            (*(longlong **)(param_1 + 0x688),param_2,param_3,param_4);
  return;
}

