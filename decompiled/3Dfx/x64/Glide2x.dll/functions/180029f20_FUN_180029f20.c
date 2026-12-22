/*
 * FUN_180029f20 at 180029f20
 * undefined __fastcall FUN_180029f20(longlong * param_1)
 * Address ranges: 180029f20-180029f73
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180029f20(longlong *param_1)

{
  longlong *plVar1;
  
  plVar1 = (longlong *)*param_1;
  (**(code **)(*plVar1 + 0x300))(plVar1,(int)param_1[1],*(undefined8 *)((longlong)param_1 + 0xc),0);
  if (*(longlong *)((longlong)param_1 + 0x14) != 0) {
    FUN_180051fd4((LPCRITICAL_SECTION)(plVar1[0x638] + 0x1830),*(int *)((longlong)param_1 + 0x24),
                  (int)*(longlong *)((longlong)param_1 + 0x14),
                  *(ulonglong *)((longlong)param_1 + 0x1c));
  }
  return;
}

