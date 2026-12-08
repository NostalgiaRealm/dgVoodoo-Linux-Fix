/*
 * FUN_1007bed2 at 1007bed2
 * undefined __fastcall FUN_1007bed2(int param_1)
 * Address ranges: 1007bed2-1007bf01
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1007bed2(int param_1)

{
  if (*(int *)(param_1 + 0xa8) != 0) {
    FUN_100b8f3f(*(void **)(param_1 + 0x40),*(int *)(param_1 + 0xa8),0);
    *(undefined4 *)(param_1 + 0xac) = 0;
  }
  FUN_10077bc8((void *)(param_1 + 0x48),1,1);
  return;
}

