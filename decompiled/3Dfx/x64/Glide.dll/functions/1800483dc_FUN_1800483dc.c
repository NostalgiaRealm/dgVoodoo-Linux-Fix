/*
 * FUN_1800483dc at 1800483dc
 * undefined __fastcall FUN_1800483dc(longlong param_1, undefined8 param_2, undefined8 param_3)
 * Address ranges: 1800483dc-18004842d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800483dc(longlong param_1,undefined8 param_2,undefined8 param_3)

{
  FUN_180046578(param_1);
  FUN_1800466b4(param_1);
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x198))
            (*(longlong **)(param_1 + 0x688),param_2,param_3);
  FUN_180046664(param_1);
  return;
}

