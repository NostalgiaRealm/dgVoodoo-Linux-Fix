/*
 * FUN_18004a878 at 18004a878
 * undefined __fastcall FUN_18004a878(longlong param_1, undefined8 param_2, undefined4 param_3, undefined8 param_4)
 * Address ranges: 18004a878-18004a8bb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18004a878(longlong param_1,undefined8 param_2,undefined4 param_3,undefined8 param_4)

{
  FUN_180048484(param_1);
  FUN_1800485c0(param_1);
                    /* WARNING: Could not recover jumptable at 0x00018004a8b5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x240))
            (*(longlong **)(param_1 + 0x688),param_2,param_3,param_4);
  return;
}

