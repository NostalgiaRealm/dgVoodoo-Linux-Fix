/*
 * FUN_140010910 at 140010910
 * undefined __fastcall FUN_140010910(longlong param_1)
 * Address ranges: 140010910-14001093d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_140010910(longlong param_1)

{
  if (*(char *)(param_1 + 0x22) != '\0') {
    (**(code **)(**(longlong **)(param_1 + 0x10) + 0x18))();
    *(undefined1 *)(param_1 + 0x22) = 0;
    DAT_14002c2c8 = 0;
  }
  return;
}

