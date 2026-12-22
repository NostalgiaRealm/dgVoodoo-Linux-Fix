/*
 * FUN_18004a33c at 18004a33c
 * undefined __fastcall FUN_18004a33c(longlong param_1, undefined8 param_2, undefined8 param_3, undefined4 param_4)
 * Address ranges: 18004a33c-18004a37f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18004a33c(longlong param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4)

{
  FUN_180048484(param_1);
  FUN_1800485c0(param_1);
                    /* WARNING: Could not recover jumptable at 0x00018004a379. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x1b8))
            (*(longlong **)(param_1 + 0x688),param_2,param_3,param_4);
  return;
}

