/*
 * FUN_18004fcac at 18004fcac
 * undefined __fastcall FUN_18004fcac(undefined8 * param_1)
 * Address ranges: 18004fcac-18004fd0a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18004fcac(undefined8 *param_1)

{
  longlong *plVar1;
  
  plVar1 = (longlong *)*param_1;
  FUN_18004bee0(plVar1,*(int *)(param_1 + 1),*(longlong *)((longlong)param_1 + 0xc),
                *(undefined8 **)((longlong)param_1 + 0x14),*(uint *)((longlong)param_1 + 0x1c),
                *(undefined1 *)(param_1 + 4));
  if (*(longlong *)((longlong)param_1 + 0x24) != 0) {
    FUN_1800ec5bc((LPCRITICAL_SECTION)(plVar1[0x1edc] + 0x1830),*(int *)((longlong)param_1 + 0x34),
                  (int)*(longlong *)((longlong)param_1 + 0x24),
                  *(ulonglong *)((longlong)param_1 + 0x2c));
  }
  return;
}

