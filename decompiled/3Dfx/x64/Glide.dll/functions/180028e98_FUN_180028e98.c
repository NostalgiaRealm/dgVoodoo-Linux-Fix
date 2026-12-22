/*
 * FUN_180028e98 at 180028e98
 * undefined __fastcall FUN_180028e98(undefined8 * param_1)
 * Address ranges: 180028e98-180028ee8
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180028e98(undefined8 *param_1)

{
  longlong *plVar1;
  
  plVar1 = (longlong *)*param_1;
  FUN_18001ef48(plVar1,*(uint *)(param_1 + 1),*(longlong *)((longlong)param_1 + 0xc),
                *(longlong *)((longlong)param_1 + 0x14));
  if (*(longlong *)((longlong)param_1 + 0x1c) != 0) {
    FUN_180052488((LPCRITICAL_SECTION)(plVar1[0x638] + 0x1830),*(int *)((longlong)param_1 + 0x24),
                  (int)*(longlong *)((longlong)param_1 + 0x1c),param_1[5]);
  }
  return;
}

