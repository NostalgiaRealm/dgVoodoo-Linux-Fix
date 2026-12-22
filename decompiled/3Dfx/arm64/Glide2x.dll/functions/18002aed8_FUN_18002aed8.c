/*
 * FUN_18002aed8 at 18002aed8
 * undefined __cdecl FUN_18002aed8(longlong * param_1)
 * Address ranges: 18002aed8-18002aef7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18002aed8(longlong *param_1)

{
  FUN_180020e28(*(longlong **)((longlong)param_1 + 0xc),*(uint *)((longlong)param_1 + 0x14),
                *param_1 + (ulonglong)*(uint *)(param_1 + 1) + 0xf & 0xfffffffffffffff0,*param_1);
  return;
}

