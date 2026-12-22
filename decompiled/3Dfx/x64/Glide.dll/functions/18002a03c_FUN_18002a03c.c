/*
 * FUN_18002a03c at 18002a03c
 * undefined __fastcall FUN_18002a03c(longlong * param_1)
 * Address ranges: 18002a03c-18002a090
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18002a03c(longlong *param_1)

{
  longlong *plVar1;
  
  plVar1 = (longlong *)*param_1;
  (**(code **)(*plVar1 + 0x2f8))
            (plVar1,(int)param_1[1],*(undefined8 *)((longlong)param_1 + 0xc),
             *(undefined8 *)((longlong)param_1 + 0x14));
  if (*(longlong *)((longlong)param_1 + 0x1c) != 0) {
    FUN_180052488((LPCRITICAL_SECTION)(plVar1[0x638] + 0x1830),*(int *)((longlong)param_1 + 0x24),
                  (int)*(longlong *)((longlong)param_1 + 0x1c),param_1[5]);
  }
  return;
}

