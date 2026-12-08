/*
 * FUN_10079510 at 10079510
 * undefined FUN_10079510(void)
 * Address ranges: 10079510-1007959b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10079510(undefined8 param_1,undefined4 param_2,int param_3)

{
  if ((*(uint *)(param_3 + 0x20) & 1) != 0) {
    FUN_100efd88(*(undefined4 *)(param_3 + 0x18),param_2,0,0,0xbc0,*(uint *)(param_3 + 0x1c) & 1);
  }
  if ((*(uint *)(param_3 + 0x20) >> 2 & 1) != 0) {
    FUN_100efd88(*(undefined4 *)(param_3 + 0x18),param_2,2,0,0x8000,
                 *(uint *)(param_3 + 0x1c) >> 2 & 1);
  }
  return;
}

