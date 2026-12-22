/*
 * FUN_1001b419 at 1001b419
 * undefined __fastcall FUN_1001b419(int * param_1)
 * Address ranges: 1001b419-1001b444
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1001b419(int *param_1)

{
  if (param_1[0xa5b] == 2) {
    FUN_1001caa8((int *)param_1[0xc57]);
    (**(code **)(*param_1 + 0x150))();
  }
  *(undefined1 *)((int)param_1 + 0x3152) = 1;
  return;
}

