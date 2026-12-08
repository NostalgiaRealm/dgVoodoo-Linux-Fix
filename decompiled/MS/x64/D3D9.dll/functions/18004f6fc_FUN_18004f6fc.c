/*
 * FUN_18004f6fc at 18004f6fc
 * undefined __fastcall FUN_18004f6fc(undefined8 * param_1)
 * Address ranges: 18004f6fc-18004f77f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18004f6fc(undefined8 *param_1)

{
  longlong *plVar1;
  
  plVar1 = (longlong *)*param_1;
  FUN_18004be30(plVar1,*(int *)(param_1 + 1),*(longlong *)((longlong)param_1 + 0xc),
                *(longlong *)((longlong)param_1 + 0x14),*(uint *)((longlong)param_1 + 0x1c),
                *(undefined4 *)(param_1 + 4),*(uint **)((longlong)param_1 + 0x24),
                *(uint *)((longlong)param_1 + 0x2c),*(int *)(param_1 + 6),
                *(char *)((longlong)param_1 + 0x34),*(undefined1 *)(param_1 + 7));
  if (*(longlong *)((longlong)param_1 + 0x3c) != 0) {
    FUN_1800ec5bc((LPCRITICAL_SECTION)(plVar1[0x1edc] + 0x1830),*(int *)((longlong)param_1 + 0x4c),
                  (int)*(longlong *)((longlong)param_1 + 0x3c),
                  *(ulonglong *)((longlong)param_1 + 0x44));
  }
  return;
}

