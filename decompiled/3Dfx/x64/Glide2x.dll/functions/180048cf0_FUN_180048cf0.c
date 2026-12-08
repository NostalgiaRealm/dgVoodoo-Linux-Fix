/*
 * FUN_180048cf0 at 180048cf0
 * undefined __fastcall FUN_180048cf0(longlong param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * Address ranges: 180048cf0-180048d35
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180048cf0(longlong param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_180047290(param_1);
  FUN_1800473d0(param_1);
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x70))
            (*(longlong **)(param_1 + 0x688),param_2,param_3,param_4);
  FUN_180047380(param_1);
  return;
}

