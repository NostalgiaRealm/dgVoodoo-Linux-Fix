/*
 * FUN_10072222 at 10072222
 * undefined __fastcall FUN_10072222(int param_1)
 * Address ranges: 10072222-10072251
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10072222(int param_1)

{
  if (*(int *)(param_1 + 0xe0) != 0) {
    FUN_10097332(*(void **)(param_1 + 0x40),*(int *)(param_1 + 0xe0),0);
    *(undefined4 *)(param_1 + 0xe4) = 0;
  }
  FUN_1006c7c0((void *)(param_1 + 0x48),1,1);
  return;
}

