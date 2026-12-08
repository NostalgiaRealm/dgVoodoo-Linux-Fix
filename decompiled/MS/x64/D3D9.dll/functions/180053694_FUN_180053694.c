/*
 * FUN_180053694 at 180053694
 * undefined __fastcall FUN_180053694(longlong * param_1)
 * Address ranges: 180053694-1800536f4
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180053694(longlong *param_1)

{
  FUN_18004d968(*(longlong **)((longlong)param_1 + 0xc),*(int *)((longlong)param_1 + 0x14),
                param_1[3],param_1[4],*param_1,*(uint *)(param_1 + 5),
                *(undefined4 *)((longlong)param_1 + 0x2c),
                (uint *)(*param_1 + 0xf + (ulonglong)*(uint *)(param_1 + 1) & 0xfffffffffffffff0),
                *(uint *)(param_1 + 6),0,*(char *)((longlong)param_1 + 0x34),'\0');
  return;
}

