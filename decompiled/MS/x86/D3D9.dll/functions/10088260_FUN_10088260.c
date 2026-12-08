/*
 * FUN_10088260 at 10088260
 * undefined __fastcall FUN_10088260(int param_1)
 * Address ranges: 10088260-1008828f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10088260(int param_1)

{
  if (*(int *)(param_1 + 0xe0) != 0) {
    FUN_100b8f3f(*(void **)(param_1 + 0x40),*(int *)(param_1 + 0xe0),0);
    *(undefined4 *)(param_1 + 0xe4) = 0;
  }
  FUN_10081e39((void *)(param_1 + 0x48),1,1);
  return;
}

