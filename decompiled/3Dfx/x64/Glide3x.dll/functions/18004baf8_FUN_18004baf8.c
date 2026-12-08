/*
 * FUN_18004baf8 at 18004baf8
 * undefined __fastcall FUN_18004baf8(longlong param_1, undefined4 param_2)
 * Address ranges: 18004baf8-18004bb30
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18004baf8(longlong param_1,undefined4 param_2)

{
  FUN_18004989c(param_1);
  FUN_1800499dc(param_1);
                    /* WARNING: Could not recover jumptable at 0x00018004bb2a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x208))(*(longlong **)(param_1 + 0x688),param_2);
  return;
}

