/*
 * FUN_180185c50 at 180185c50
 * undefined FUN_180185c50(void)
 * Address ranges: 180185c50-180185cb3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180185c50(undefined8 param_1,undefined8 param_2,longlong param_3)

{
  if ((*(uint *)(param_3 + 0x28) & 1) != 0) {
    FUN_18020bbd0(*(undefined4 *)(param_3 + 0x20),param_2,0,0,0xc20,*(uint *)(param_3 + 0x24) & 1);
  }
  if ((*(uint *)(param_3 + 0x28) >> 2 & 1) != 0) {
    FUN_18020bbd0(*(undefined4 *)(param_3 + 0x20),param_2,2,0,0x8000,
                  *(uint *)(param_3 + 0x24) >> 2 & 1);
  }
  return;
}

