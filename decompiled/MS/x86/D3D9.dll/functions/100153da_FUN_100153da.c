/*
 * FUN_100153da at 100153da
 * undefined4 __fastcall FUN_100153da(int param_1)
 * Address ranges: 100153da-10015413
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __fastcall FUN_100153da(int param_1)

{
  if ((*(int *)(param_1 + 0x74) != 3) &&
     ((*(char *)((int)*(void **)(param_1 + 0x5c) + 0x669d) == '\0' ||
      (*(int *)(param_1 + 0x74) != 0)))) {
    if (*(int *)(param_1 + 0x20) != 0) {
      *(uint *)(param_1 + 0x34) = *(uint *)(param_1 + 0x34) | 1;
    }
    FUN_10007365(*(void **)(param_1 + 0x5c),*(int *)(param_1 + 0x60));
  }
  *(undefined1 *)(param_1 + 0x8e) = 0;
  return 0;
}

