/*
 * FUN_180048b58 at 180048b58
 * undefined __fastcall FUN_180048b58(longlong param_1, undefined8 param_2, undefined8 param_3, undefined4 param_4, undefined8 param_5)
 * Address ranges: 180048b58-180048bb0
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180048b58(longlong param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4,
                  undefined8 param_5)

{
  FUN_180047290(param_1);
  FUN_1800473d0(param_1);
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x180))
            (*(longlong **)(param_1 + 0x688),param_2,param_3,param_4,param_5);
  FUN_180047380(param_1);
  return;
}

