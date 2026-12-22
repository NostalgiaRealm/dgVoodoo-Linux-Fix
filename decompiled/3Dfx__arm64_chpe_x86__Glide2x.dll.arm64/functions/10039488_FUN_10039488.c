/*
 * FUN_10039488 at 10039488
 * undefined FUN_10039488(void)
 * Address ranges: 10039488-100394df
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10039488(int param_1)

{
  (*(code *)PTR_FUN_100a61e4)(param_1 + 0x34,0,0,0,0);
  *(byte *)(param_1 + 0x4a) = *(byte *)(param_1 + 0x4a) & 0xfe;
  *(undefined8 *)(param_1 + 0x8c) = 0;
  *(undefined8 *)(param_1 + 0x84) = 0;
  *(undefined8 *)(param_1 + 0x9c) = 0;
  *(undefined8 *)(param_1 + 0x94) = 0;
  return;
}

