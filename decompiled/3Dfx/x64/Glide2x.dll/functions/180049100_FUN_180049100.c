/*
 * FUN_180049100 at 180049100
 * undefined __fastcall FUN_180049100(longlong param_1, undefined8 param_2, undefined8 param_3)
 * Address ranges: 180049100-180049151
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180049100(longlong param_1,undefined8 param_2,undefined8 param_3)

{
  FUN_180047290(param_1);
  FUN_1800473d0(param_1);
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x198))
            (*(longlong **)(param_1 + 0x688),param_2,param_3);
  FUN_180047380(param_1);
  return;
}

