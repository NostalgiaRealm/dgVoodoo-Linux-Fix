/*
 * FUN_180028d88 at 180028d88
 * undefined __fastcall FUN_180028d88(undefined8 * param_1, undefined8 param_2, undefined8 param_3, undefined8 param_4)
 * Address ranges: 180028d88-180028dd8
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180028d88(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  
  plVar1 = (longlong *)*param_1;
  FUN_18001ebb8(plVar1,*(uint *)(param_1 + 1),*(float **)((longlong)param_1 + 0xc),
                CONCAT71((int7)((ulonglong)param_4 >> 8),*(undefined1 *)((longlong)param_1 + 0x14)))
  ;
  if (param_1[3] != 0) {
    FUN_180051fd4((LPCRITICAL_SECTION)(plVar1[0x638] + 0x1830),*(int *)(param_1 + 4),(int)param_1[3]
                  ,*(ulonglong *)((longlong)param_1 + 0x24));
  }
  return;
}

