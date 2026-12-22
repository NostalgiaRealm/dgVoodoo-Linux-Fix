/*
 * FUN_18020be50 at 18020be50
 * undefined FUN_18020be50(void)
 * Address ranges: 18020be50-18020beb3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18020be50(longlong param_1,uint param_2,char param_3)

{
  if (param_3 == '\x01') {
    *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) | 1 << (ulonglong)(param_2 & 0x1f);
  }
  else if (param_3 == '\x02') {
    *(uint *)(param_1 + 0x18) = *(uint *)(param_1 + 0x18) | 1 << (ulonglong)(param_2 & 0x1f);
  }
  else if (param_3 == '\x04') {
    *(uint *)(param_1 + 0x1c) = *(uint *)(param_1 + 0x1c) | 1 << (ulonglong)(param_2 & 0x1f);
  }
  return;
}

