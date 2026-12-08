/*
 * FUN_100717bd at 100717bd
 * undefined __fastcall FUN_100717bd(int param_1)
 * Address ranges: 100717bd-100717f2
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_100717bd(int param_1)

{
  if (*(char *)(param_1 + 0x1bd) != '\0') {
    FUN_1006be5f((void *)(param_1 + 0x13c),*(int *)(param_1 + 0x20),*(int *)(param_1 + 0x24));
    FUN_1006be5f((void *)(param_1 + 0x178),*(int *)(param_1 + 0x20),*(int *)(param_1 + 0x24));
  }
  FUN_1006e8db(param_1);
  return;
}

