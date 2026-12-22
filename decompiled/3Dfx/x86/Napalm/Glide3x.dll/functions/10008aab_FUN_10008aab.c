/*
 * FUN_10008aab at 10008aab
 * undefined __fastcall FUN_10008aab(int * param_1)
 * Address ranges: 10008aab-10008add
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10008aab(int *param_1)

{
  if ((param_1[0xac9] == 1) || (param_1[0xac9] == 2)) {
    FUN_10011606((int *)param_1[0xd97]);
    (**(code **)(*param_1 + 0x198))();
  }
  *(undefined1 *)((int)param_1 + 0x3652) = 1;
  return;
}

