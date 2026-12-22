/*
 * FUN_10028778 at 10028778
 * undefined FUN_10028778(void)
 * Address ranges: 10028778-100287cf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10028778(int param_1)

{
  (*(code *)PTR_FUN_100aa1e8)(param_1 + 0x34,0,0,0,0);
  *(byte *)(param_1 + 0x4a) = *(byte *)(param_1 + 0x4a) & 0xfe;
  *(undefined8 *)(param_1 + 0x8c) = 0;
  *(undefined8 *)(param_1 + 0x84) = 0;
  *(undefined8 *)(param_1 + 0x9c) = 0;
  *(undefined8 *)(param_1 + 0x94) = 0;
  return;
}

