/*
 * FUN_100e9990 at 100e9990
 * undefined FUN_100e9990(void)
 * Address ranges: 100e9990-100e99e3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100e9990(int param_1)

{
  if (*(uint *)(param_1 + 0x6690) < *(uint *)(param_1 + 0x6694)) {
    FUN_100e9910(param_1,*(undefined4 *)(param_1 + 0x6698),*(uint *)(param_1 + 0x6690),
                 *(uint *)(param_1 + 0x6694));
    *(undefined4 *)(param_1 + 0x6698) = 0;
    *(undefined4 *)(param_1 + 0x6690) = 0;
    *(undefined4 *)(param_1 + 0x6694) = 0;
  }
  return;
}

