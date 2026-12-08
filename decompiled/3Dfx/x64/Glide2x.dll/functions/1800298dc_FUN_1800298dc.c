/*
 * FUN_1800298dc at 1800298dc
 * undefined __fastcall FUN_1800298dc(longlong * param_1)
 * Address ranges: 1800298dc-1800298f9
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800298dc(longlong *param_1)

{
  FUN_18001f8f8(*(longlong **)((longlong)param_1 + 0xc),*(uint *)((longlong)param_1 + 0x14),
                (ulonglong)*(uint *)(param_1 + 1) + 0xf + *param_1 & 0xfffffffffffffff0,*param_1);
  return;
}

