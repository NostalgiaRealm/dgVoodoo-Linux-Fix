/*
 * FUN_180048928 at 180048928
 * undefined __fastcall FUN_180048928(longlong param_1, undefined8 param_2, undefined8 param_3, undefined8 param_4)
 * Address ranges: 180048928-18004896b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180048928(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  FUN_180046578(param_1);
  FUN_1800466b4(param_1);
                    /* WARNING: Could not recover jumptable at 0x000180048965. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x238))
            (*(longlong **)(param_1 + 0x688),param_2,param_3,param_4);
  return;
}

