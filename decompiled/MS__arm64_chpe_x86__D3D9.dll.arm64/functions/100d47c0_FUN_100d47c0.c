/*
 * FUN_100d47c0 at 100d47c0
 * undefined FUN_100d47c0(void)
 * Address ranges: 100d47c0-100d4827
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100d47c0(int param_1)

{
  if (*(uint *)(param_1 + 0x6690) < *(uint *)(param_1 + 0x6694)) {
    FUN_100d4740(param_1,*(undefined4 *)(param_1 + 0x6698),*(uint *)(param_1 + 0x6690),
                 *(undefined4 *)(param_1 + 0x6694));
    *(uint *)(param_1 + 0x6694) = 0;
    *(undefined4 *)(param_1 + 0x6698) = 0;
    *(undefined4 *)(param_1 + 0x6690) = 0;
  }
  return;
}

