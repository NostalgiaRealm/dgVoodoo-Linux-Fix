/*
 * FUN_100182a0 at 100182a0
 * undefined FUN_100182a0(void)
 * Address ranges: 100182a0-1001836b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100182a0(int param_1)

{
  FUN_10017888(param_1);
  FUN_10015f70(param_1,1);
  *(undefined4 *)(param_1 + 0x2c34) = *(undefined4 *)(param_1 + 0x2c04);
  *(undefined4 *)(param_1 + 0x2c38) = *(undefined4 *)(param_1 + 0x2c08);
  *(undefined8 *)(param_1 + 0x2c40) = *(undefined8 *)(param_1 + 0x2c10);
  *(undefined4 *)(param_1 + 0x2c48) = *(undefined4 *)(param_1 + 0x2c18);
  *(undefined4 *)(param_1 + 0x2c4c) = *(undefined4 *)(param_1 + 0x2c1c);
  FUN_10015cf8(param_1);
  (*(code *)PTR_FUN_100aa090)(*(int *)(param_1 + 0x3300) + 0x4a0);
  return;
}

