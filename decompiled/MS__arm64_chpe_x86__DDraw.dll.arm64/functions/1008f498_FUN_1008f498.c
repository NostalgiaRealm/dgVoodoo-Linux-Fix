/*
 * FUN_1008f498 at 1008f498
 * undefined FUN_1008f498(void)
 * Address ranges: 1008f498-1008f4d3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1008f498(int param_1,uint param_2)

{
  byte *pbVar1;
  
  if (param_2 != 0) {
    pbVar1 = (byte *)((param_2 & 0xff) + *(int *)(param_1 + 0x30));
    *pbVar1 = *pbVar1 & ((byte)((1 << (ulonglong)(param_2 >> 0x14 & 7)) + 0xff <<
                               (ulonglong)(param_2 >> 0x12 & 3)) ^ 0xff);
  }
  return;
}

