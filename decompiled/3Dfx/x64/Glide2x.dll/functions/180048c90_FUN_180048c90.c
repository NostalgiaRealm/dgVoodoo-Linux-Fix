/*
 * FUN_180048c90 at 180048c90
 * undefined __fastcall FUN_180048c90(longlong param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6)
 * Address ranges: 180048c90-180048cec
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180048c90(longlong param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5,undefined4 param_6)

{
  FUN_180047290(param_1);
  FUN_1800473d0(param_1);
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x68))
            (*(longlong **)(param_1 + 0x688),param_2,param_3,param_4,param_5,param_6);
  FUN_180047380(param_1);
  return;
}

