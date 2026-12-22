/*
 * FUN_1001b080 at 1001b080
 * undefined __fastcall FUN_1001b080(int * param_1)
 * Address ranges: 1001b080-1001b0ab
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1001b080(int *param_1)

{
  if (param_1[0xa5b] == 2) {
    FUN_1001c70f((int *)param_1[0xc57]);
    (**(code **)(*param_1 + 0x150))();
  }
  *(undefined1 *)((int)param_1 + 0x3152) = 1;
  return;
}

