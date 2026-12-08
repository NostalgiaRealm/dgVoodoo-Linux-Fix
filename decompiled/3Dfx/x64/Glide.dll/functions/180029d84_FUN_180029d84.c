/*
 * FUN_180029d84 at 180029d84
 * undefined __fastcall FUN_180029d84(longlong * param_1)
 * Address ranges: 180029d84-180029da1
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180029d84(longlong *param_1)

{
  FUN_18001fda0(*(longlong **)((longlong)param_1 + 0xc),*(uint *)((longlong)param_1 + 0x14),
                (ulonglong)*(uint *)(param_1 + 1) + 0xf + *param_1 & 0xfffffffffffffff0,*param_1);
  return;
}

