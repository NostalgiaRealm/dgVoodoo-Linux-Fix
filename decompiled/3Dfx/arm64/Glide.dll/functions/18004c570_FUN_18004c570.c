/*
 * FUN_18004c570 at 18004c570
 * undefined __cdecl FUN_18004c570(longlong param_1, undefined8 param_2, undefined4 param_3, undefined8 param_4)
 * Address ranges: 18004c570-18004c5bf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18004c570(longlong param_1,undefined8 param_2,undefined4 param_3,undefined8 param_4)

{
  FUN_180049c48(param_1);
  FUN_180049ce8(param_1);
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x240))
            (*(longlong **)(param_1 + 0x688),param_2,param_3,param_4);
  return;
}

