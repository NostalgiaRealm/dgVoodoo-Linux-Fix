/*
 * FUN_100155c3 at 100155c3
 * undefined4 __fastcall FUN_100155c3(int param_1)
 * Address ranges: 100155c3-100155fa
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __fastcall FUN_100155c3(int param_1)

{
  if ((*(int *)(param_1 + 0x74) != 3) &&
     ((*(char *)((int)*(void **)(param_1 + 0x5c) + 0x669d) == '\0' ||
      (*(int *)(param_1 + 0x74) != 0)))) {
    if (*(int *)(param_1 + 0x20) != 0) {
      *(uint *)(param_1 + 0x34) = *(uint *)(param_1 + 0x34) | 1;
    }
    FUN_100072b4(*(void **)(param_1 + 0x5c),*(int *)(param_1 + 0x60));
  }
  *(undefined1 *)(param_1 + 0x8e) = 0;
  return 0;
}

