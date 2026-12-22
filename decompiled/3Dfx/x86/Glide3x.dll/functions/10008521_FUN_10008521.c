/*
 * FUN_10008521 at 10008521
 * undefined __fastcall FUN_10008521(int * param_1)
 * Address ranges: 10008521-10008553
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10008521(int *param_1)

{
  if ((param_1[0xa7a] == 1) || (param_1[0xa7a] == 2)) {
    FUN_100102c5((int *)param_1[0xcb7]);
    (**(code **)(*param_1 + 0x170))();
  }
  *(undefined1 *)((int)param_1 + 0x32d2) = 1;
  return;
}

