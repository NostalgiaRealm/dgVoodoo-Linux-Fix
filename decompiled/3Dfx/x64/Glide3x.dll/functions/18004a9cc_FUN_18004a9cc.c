/*
 * FUN_18004a9cc at 18004a9cc
 * undefined __fastcall FUN_18004a9cc(longlong param_1, undefined4 param_2, undefined8 param_3)
 * Address ranges: 18004a9cc-18004aa0c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18004a9cc(longlong param_1,undefined4 param_2,undefined8 param_3)

{
  FUN_1800485c0(param_1);
                    /* WARNING: Could not recover jumptable at 0x00018004aa06. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x268))
            (*(longlong **)(param_1 + 0x688),param_2,param_3);
  return;
}

