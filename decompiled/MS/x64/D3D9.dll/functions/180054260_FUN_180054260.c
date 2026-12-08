/*
 * FUN_180054260 at 180054260
 * undefined __fastcall FUN_180054260(undefined8 * param_1)
 * Address ranges: 180054260-1800542eb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180054260(undefined8 *param_1)

{
  longlong *plVar1;
  
  plVar1 = (longlong *)*param_1;
  FUN_18004d968(plVar1,*(int *)(param_1 + 1),*(longlong *)((longlong)param_1 + 0xc),
                *(longlong *)((longlong)param_1 + 0x14),*(longlong *)((longlong)param_1 + 0x1c),0,
                *(undefined4 *)((longlong)param_1 + 0x24),(uint *)param_1[5],*(uint *)(param_1 + 6),
                *(int *)((longlong)param_1 + 0x34),*(char *)(param_1 + 7),'\x01');
  if (*(longlong *)((longlong)param_1 + 0x3c) != 0) {
    FUN_1800ec5bc((LPCRITICAL_SECTION)(plVar1[0x1edc] + 0x1830),*(int *)((longlong)param_1 + 0x4c),
                  (int)*(longlong *)((longlong)param_1 + 0x3c),
                  *(ulonglong *)((longlong)param_1 + 0x44));
  }
  return;
}

