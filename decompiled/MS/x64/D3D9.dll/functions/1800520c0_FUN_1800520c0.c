/*
 * FUN_1800520c0 at 1800520c0
 * undefined __fastcall FUN_1800520c0(undefined8 * param_1)
 * Address ranges: 1800520c0-18005212c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800520c0(undefined8 *param_1)

{
  longlong *plVar1;
  
  plVar1 = (longlong *)*param_1;
  FUN_18004cabc(plVar1,*(int *)(param_1 + 1),*(longlong *)((longlong)param_1 + 0xc),
                *(longlong *)((longlong)param_1 + 0x14),*(undefined8 **)((longlong)param_1 + 0x1c),
                *(uint *)((longlong)param_1 + 0x24),*(uint *)(param_1 + 5),'\0');
  if (*(longlong *)((longlong)param_1 + 0x2c) != 0) {
    FUN_1800ea040((LPCRITICAL_SECTION)(plVar1[0x1edc] + 0x1830),*(int *)((longlong)param_1 + 0x3c),
                  (int)*(longlong *)((longlong)param_1 + 0x2c),
                  *(ulonglong *)((longlong)param_1 + 0x34));
  }
  return;
}

