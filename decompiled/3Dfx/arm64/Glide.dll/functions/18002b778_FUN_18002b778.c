/*
 * FUN_18002b778 at 18002b778
 * undefined __cdecl FUN_18002b778(undefined8 * param_1)
 * Address ranges: 18002b778-18002b7cb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18002b778(undefined8 *param_1)

{
  longlong *plVar1;
  
  plVar1 = (longlong *)*param_1;
  FUN_1800216a8(plVar1,*(uint *)(param_1 + 1),*(longlong *)((longlong)param_1 + 0xc),
                *(longlong *)((longlong)param_1 + 0x14));
  if (*(longlong *)((longlong)param_1 + 0x1c) != 0) {
    FUN_180055768((LPCRITICAL_SECTION)(plVar1[0x638] + 0x1830),*(int *)((longlong)param_1 + 0x24),
                  (int)*(longlong *)((longlong)param_1 + 0x1c),param_1[5]);
  }
  return;
}

