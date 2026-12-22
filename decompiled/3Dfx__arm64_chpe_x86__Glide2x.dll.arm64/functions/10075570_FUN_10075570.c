/*
 * FUN_10075570 at 10075570
 * undefined FUN_10075570(void)
 * Address ranges: 10075570-100755ab
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10075570(int param_1,uint param_2)

{
  byte *pbVar1;
  
  if (param_2 != 0) {
    pbVar1 = (byte *)((param_2 & 0xff) + *(int *)(param_1 + 0x30));
    *pbVar1 = *pbVar1 & ((byte)((1 << (ulonglong)(param_2 >> 0x14 & 7)) + 0xff <<
                               (ulonglong)(param_2 >> 0x12 & 3)) ^ 0xff);
  }
  return;
}

