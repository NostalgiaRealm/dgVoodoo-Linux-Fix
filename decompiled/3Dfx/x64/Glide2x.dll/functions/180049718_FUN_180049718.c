/*
 * FUN_180049718 at 180049718
 * undefined __fastcall FUN_180049718(longlong param_1, undefined8 param_2, undefined8 param_3, undefined4 param_4)
 * Address ranges: 180049718-18004975b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180049718(longlong param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4)

{
  FUN_180047290(param_1);
  FUN_1800473d0(param_1);
                    /* WARNING: Could not recover jumptable at 0x000180049755. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x250))
            (*(longlong **)(param_1 + 0x688),param_2,param_3,param_4);
  return;
}

