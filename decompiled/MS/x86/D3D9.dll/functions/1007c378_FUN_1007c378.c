/*
 * FUN_1007c378 at 1007c378
 * undefined __fastcall FUN_1007c378(int param_1)
 * Address ranges: 1007c378-1007c3a7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1007c378(int param_1)

{
  if (*(int *)(param_1 + 0xa8) != 0) {
    FUN_100b97f6(*(void **)(param_1 + 0x40),*(int *)(param_1 + 0xa8),0);
    *(undefined4 *)(param_1 + 0xac) = 0;
  }
  FUN_100780b7((void *)(param_1 + 0x48),1,1);
  return;
}

