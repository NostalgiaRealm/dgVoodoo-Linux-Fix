/*
 * FUN_1800b0608 at 1800b0608
 * undefined __fastcall FUN_1800b0608(longlong param_1)
 * Address ranges: 1800b0608-1800b0643
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800b0608(longlong param_1)

{
  if (*(uint *)(param_1 + 0x680c) < *(uint *)(param_1 + 0x6810)) {
    FUN_1800b05c4(param_1,*(int *)(param_1 + 0x6814),*(uint *)(param_1 + 0x680c),
                  *(uint *)(param_1 + 0x6810));
    *(undefined8 *)(param_1 + 0x6810) = 0;
    *(undefined4 *)(param_1 + 0x680c) = 0;
  }
  return;
}

