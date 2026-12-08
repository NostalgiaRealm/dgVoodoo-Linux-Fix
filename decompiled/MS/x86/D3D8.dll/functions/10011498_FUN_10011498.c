/*
 * FUN_10011498 at 10011498
 * undefined4 __fastcall FUN_10011498(int param_1)
 * Address ranges: 10011498-100114d1
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __fastcall FUN_10011498(int param_1)

{
  if ((*(int *)(param_1 + 0x74) != 3) &&
     ((*(char *)((int)*(void **)(param_1 + 0x5c) + 0x58bd) == '\0' ||
      (*(int *)(param_1 + 0x74) != 0)))) {
    if (*(int *)(param_1 + 0x20) != 0) {
      *(uint *)(param_1 + 0x34) = *(uint *)(param_1 + 0x34) | 1;
    }
    FUN_10006998(*(void **)(param_1 + 0x5c),*(int *)(param_1 + 0x60));
  }
  *(undefined1 *)(param_1 + 0x92) = 0;
  return 0;
}

