/*
 * FUN_180048804 at 180048804
 * undefined __fastcall FUN_180048804(longlong param_1, undefined4 param_2, undefined8 param_3, undefined8 param_4)
 * Address ranges: 180048804-180048845
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180048804(longlong param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4)

{
  FUN_180046578(param_1);
  FUN_1800466b4(param_1);
                    /* WARNING: Could not recover jumptable at 0x00018004883f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x210))
            (*(longlong **)(param_1 + 0x688),param_2,param_3,param_4);
  return;
}

