/*
 * FUN_18004b82c at 18004b82c
 * undefined __fastcall FUN_18004b82c(longlong param_1)
 * Address ranges: 18004b82c-18004b857
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18004b82c(longlong param_1)

{
  FUN_18004989c(param_1);
  FUN_1800499dc(param_1);
                    /* WARNING: Could not recover jumptable at 0x00018004b851. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x1d0))();
  return;
}

