/*
 * FUN_1000f0a6 at 1000f0a6
 * undefined __fastcall FUN_1000f0a6(int param_1)
 * Address ranges: 1000f0a6-1000f0d5
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1000f0a6(int param_1)

{
  if (*(int *)(param_1 + 0xa8) != 0) {
    FUN_10049523(*(void **)(param_1 + 0x40),*(int *)(param_1 + 0xa8),0);
    *(undefined4 *)(param_1 + 0xac) = 0;
  }
  FUN_1000af6f((void *)(param_1 + 0x48),1,1);
  return;
}

