/*
 * FUN_100880bb at 100880bb
 * undefined __fastcall FUN_100880bb(int param_1)
 * Address ranges: 100880bb-100880ea
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_100880bb(int param_1)

{
  if (*(int *)(param_1 + 0xe0) != 0) {
    FUN_100b97f6(*(void **)(param_1 + 0x40),*(int *)(param_1 + 0xe0),0);
    *(undefined4 *)(param_1 + 0xe4) = 0;
  }
  FUN_10082301((void *)(param_1 + 0x48),1,1);
  return;
}

