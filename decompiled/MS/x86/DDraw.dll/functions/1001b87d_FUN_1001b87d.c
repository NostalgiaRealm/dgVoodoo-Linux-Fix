/*
 * FUN_1001b87d at 1001b87d
 * undefined __fastcall FUN_1001b87d(int param_1)
 * Address ranges: 1001b87d-1001b8ac
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1001b87d(int param_1)

{
  if (*(int *)(param_1 + 0xe0) != 0) {
    FUN_10049523(*(void **)(param_1 + 0x40),*(int *)(param_1 + 0xe0),0);
    *(undefined4 *)(param_1 + 0xe4) = 0;
  }
  FUN_1001553b((void *)(param_1 + 0x48),1,1);
  return;
}

