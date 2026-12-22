/*
 * FUN_18004a6d4 at 18004a6d4
 * undefined __fastcall FUN_18004a6d4(longlong param_1, undefined4 param_2)
 * Address ranges: 18004a6d4-18004a70c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18004a6d4(longlong param_1,undefined4 param_2)

{
  FUN_180048484(param_1);
  FUN_1800485c0(param_1);
                    /* WARNING: Could not recover jumptable at 0x00018004a706. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x208))(*(longlong **)(param_1 + 0x688),param_2);
  return;
}

