/*
 * FUN_18004a408 at 18004a408
 * undefined __fastcall FUN_18004a408(longlong param_1)
 * Address ranges: 18004a408-18004a433
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18004a408(longlong param_1)

{
  FUN_180048484(param_1);
  FUN_1800485c0(param_1);
                    /* WARNING: Could not recover jumptable at 0x00018004a42d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x1d0))();
  return;
}

