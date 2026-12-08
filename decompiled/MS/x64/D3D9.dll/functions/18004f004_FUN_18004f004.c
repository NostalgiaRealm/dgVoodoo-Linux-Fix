/*
 * FUN_18004f004 at 18004f004
 * undefined __fastcall FUN_18004f004(undefined8 * param_1)
 * Address ranges: 18004f004-18004f069
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18004f004(undefined8 *param_1)

{
  longlong *plVar1;
  
  plVar1 = (longlong *)*param_1;
  FUN_18004bdc0(plVar1,*(int *)(param_1 + 1),*(longlong *)((longlong)param_1 + 0xc),
                *(undefined8 **)((longlong)param_1 + 0x14),*(uint *)((longlong)param_1 + 0x1c),
                *(uint *)(param_1 + 4),*(undefined1 *)((longlong)param_1 + 0x24));
  if (param_1[5] != 0) {
    FUN_1800ec5bc((LPCRITICAL_SECTION)(plVar1[0x1edc] + 0x1830),*(int *)(param_1 + 7),
                  (int)param_1[5],param_1[6]);
  }
  return;
}

