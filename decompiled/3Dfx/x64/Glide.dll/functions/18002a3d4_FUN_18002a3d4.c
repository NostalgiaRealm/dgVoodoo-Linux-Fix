/*
 * FUN_18002a3d4 at 18002a3d4
 * undefined __fastcall FUN_18002a3d4(longlong * param_1)
 * Address ranges: 18002a3d4-18002a427
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18002a3d4(longlong *param_1)

{
  longlong *plVar1;
  
  plVar1 = (longlong *)*param_1;
  (**(code **)(*plVar1 + 0x300))(plVar1,(int)param_1[1],*(undefined8 *)((longlong)param_1 + 0xc),0);
  if (*(longlong *)((longlong)param_1 + 0x14) != 0) {
    FUN_180052488((LPCRITICAL_SECTION)(plVar1[0x638] + 0x1830),*(int *)((longlong)param_1 + 0x24),
                  (int)*(longlong *)((longlong)param_1 + 0x14),
                  *(ulonglong *)((longlong)param_1 + 0x1c));
  }
  return;
}

