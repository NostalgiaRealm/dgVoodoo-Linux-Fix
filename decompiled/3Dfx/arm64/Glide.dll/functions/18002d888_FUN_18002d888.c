/*
 * FUN_18002d888 at 18002d888
 * undefined __cdecl FUN_18002d888(undefined8 * param_1)
 * Address ranges: 18002d888-18002d8e3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18002d888(undefined8 *param_1)

{
  longlong *plVar1;
  
  plVar1 = (longlong *)*param_1;
  (**(code **)(*plVar1 + 0x2f8))
            (plVar1,*(undefined4 *)(param_1 + 1),*(undefined8 *)((longlong)param_1 + 0xc),
             *(undefined8 *)((longlong)param_1 + 0x14));
  if (*(longlong *)((longlong)param_1 + 0x1c) != 0) {
    FUN_180055ed8((LPCRITICAL_SECTION)(plVar1[0x638] + 0x1830),*(int *)((longlong)param_1 + 0x24),
                  (int)*(longlong *)((longlong)param_1 + 0x1c),param_1[5]);
  }
  return;
}

