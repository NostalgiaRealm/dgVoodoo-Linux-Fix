/*
 * FUN_180048438 at 180048438
 * undefined __fastcall FUN_180048438(longlong param_1, undefined8 param_2, undefined8 param_3, undefined8 param_4)
 * Address ranges: 180048438-180048473
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180048438(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  FUN_180046200(param_1);
                    /* WARNING: Could not recover jumptable at 0x00018004846d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x230))
            (*(longlong **)(param_1 + 0x688),param_2,param_3,param_4);
  return;
}

