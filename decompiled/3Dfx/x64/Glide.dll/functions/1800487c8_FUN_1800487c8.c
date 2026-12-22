/*
 * FUN_1800487c8 at 1800487c8
 * undefined __fastcall FUN_1800487c8(longlong param_1, undefined4 param_2)
 * Address ranges: 1800487c8-180048800
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800487c8(longlong param_1,undefined4 param_2)

{
  FUN_180046578(param_1);
  FUN_1800466b4(param_1);
                    /* WARNING: Could not recover jumptable at 0x0001800487fa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x208))(*(longlong **)(param_1 + 0x688),param_2);
  return;
}

