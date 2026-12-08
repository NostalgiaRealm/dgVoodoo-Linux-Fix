/*
 * FUN_18004bbf0 at 18004bbf0
 * undefined __fastcall FUN_18004bbf0(longlong param_1)
 * Address ranges: 18004bbf0-18004bc1b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18004bbf0(longlong param_1)

{
  FUN_18004989c(param_1);
  FUN_1800499dc(param_1);
                    /* WARNING: Could not recover jumptable at 0x00018004bc15. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x228))();
  return;
}

