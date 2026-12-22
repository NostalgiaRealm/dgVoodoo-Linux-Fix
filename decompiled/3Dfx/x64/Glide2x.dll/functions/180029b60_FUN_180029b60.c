/*
 * FUN_180029b60 at 180029b60
 * undefined __fastcall FUN_180029b60(longlong * param_1)
 * Address ranges: 180029b60-180029b85
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180029b60(longlong *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x000180029b7f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(longlong **)((longlong)param_1 + 0xc) + 0x2f8))
            (*(longlong **)((longlong)param_1 + 0xc),*(undefined4 *)((longlong)param_1 + 0x14),
             (ulonglong)*(uint *)(param_1 + 1) + 0xf + *param_1 & 0xfffffffffffffff0);
  return;
}

