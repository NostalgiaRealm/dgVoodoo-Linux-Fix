/*
 * FUN_18002b758 at 18002b758
 * undefined __cdecl FUN_18002b758(longlong * param_1)
 * Address ranges: 18002b758-18002b777
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18002b758(longlong *param_1)

{
  FUN_1800216a8(*(longlong **)((longlong)param_1 + 0xc),*(uint *)((longlong)param_1 + 0x14),
                *param_1 + (ulonglong)*(uint *)(param_1 + 1) + 0xf & 0xfffffffffffffff0,*param_1);
  return;
}

