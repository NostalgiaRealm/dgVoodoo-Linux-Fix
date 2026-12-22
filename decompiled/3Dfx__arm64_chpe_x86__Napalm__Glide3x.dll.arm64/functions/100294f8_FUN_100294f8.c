/*
 * FUN_100294f8 at 100294f8
 * undefined FUN_100294f8(void)
 * Address ranges: 100294f8-1002954f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100294f8(int param_1)

{
  (*(code *)PTR_FUN_100b21e8)(param_1 + 0x34,0,0,0,0);
  *(byte *)(param_1 + 0x4a) = *(byte *)(param_1 + 0x4a) & 0xfe;
  *(undefined8 *)(param_1 + 0x8c) = 0;
  *(undefined8 *)(param_1 + 0x84) = 0;
  *(undefined8 *)(param_1 + 0x9c) = 0;
  *(undefined8 *)(param_1 + 0x94) = 0;
  return;
}

