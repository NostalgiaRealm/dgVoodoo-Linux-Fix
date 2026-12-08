/*
 * FUN_180018a84 at 180018a84
 * undefined8 __fastcall FUN_180018a84(longlong param_1)
 * Address ranges: 180018a84-180018ad1
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_180018a84(longlong param_1)

{
  if ((*(int *)(param_1 + 0xa4) != 3) &&
     ((*(char *)(*(longlong *)(param_1 + 0x80) + 0x6819) == '\0' || (*(int *)(param_1 + 0xa4) != 0))
     )) {
    if (*(longlong *)(param_1 + 0x28) != 0) {
      *(uint *)(param_1 + 0x48) = *(uint *)(param_1 + 0x48) | 1;
    }
    FUN_1800081ac(*(longlong *)(param_1 + 0x80),*(longlong *)(param_1 + 0x88));
  }
  *(undefined1 *)(param_1 + 0xbe) = 0;
  return 0;
}

