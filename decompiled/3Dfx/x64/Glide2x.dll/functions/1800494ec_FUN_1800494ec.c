/*
 * FUN_1800494ec at 1800494ec
 * undefined __fastcall FUN_1800494ec(longlong param_1, undefined4 param_2)
 * Address ranges: 1800494ec-180049524
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800494ec(longlong param_1,undefined4 param_2)

{
  FUN_180047290(param_1);
  FUN_1800473d0(param_1);
                    /* WARNING: Could not recover jumptable at 0x00018004951e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x208))(*(longlong **)(param_1 + 0x688),param_2);
  return;
}

