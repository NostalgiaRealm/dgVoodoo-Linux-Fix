/*
 * FUN_18002b9c0 at 18002b9c0
 * undefined __cdecl FUN_18002b9c0(undefined8 * param_1)
 * Address ranges: 18002b9c0-18002ba13
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18002b9c0(undefined8 *param_1)

{
  longlong *plVar1;
  
  plVar1 = (longlong *)*param_1;
  FUN_180020e08(plVar1,*(uint *)(param_1 + 1),*(longlong *)((longlong)param_1 + 0xc),
                *(longlong *)((longlong)param_1 + 0x14));
  if (*(longlong *)((longlong)param_1 + 0x1c) != 0) {
    FUN_180055068((LPCRITICAL_SECTION)(plVar1[0x638] + 0x1830),*(int *)((longlong)param_1 + 0x24),
                  (int)*(longlong *)((longlong)param_1 + 0x1c),param_1[5]);
  }
  return;
}

