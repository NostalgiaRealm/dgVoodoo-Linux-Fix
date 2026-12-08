/*
 * FUN_1000851f at 1000851f
 * undefined __fastcall FUN_1000851f(int * param_1)
 * Address ranges: 1000851f-10008551
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1000851f(int *param_1)

{
  if ((param_1[0xa7a] == 1) || (param_1[0xa7a] == 2)) {
    FUN_10010350((int *)param_1[0xcb7]);
    (**(code **)(*param_1 + 0x170))();
  }
  *(undefined1 *)((int)param_1 + 0x32d2) = 1;
  return;
}

