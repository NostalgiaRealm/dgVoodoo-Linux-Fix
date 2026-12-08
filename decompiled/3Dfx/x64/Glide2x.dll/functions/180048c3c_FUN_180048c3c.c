/*
 * FUN_180048c3c at 180048c3c
 * undefined __fastcall FUN_180048c3c(longlong param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * Address ranges: 180048c3c-180048c8d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180048c3c(longlong param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5)

{
  FUN_180047290(param_1);
  FUN_1800473d0(param_1);
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x60))
            (*(longlong **)(param_1 + 0x688),param_2,param_3,param_4,param_5);
  FUN_180047380(param_1);
  return;
}

