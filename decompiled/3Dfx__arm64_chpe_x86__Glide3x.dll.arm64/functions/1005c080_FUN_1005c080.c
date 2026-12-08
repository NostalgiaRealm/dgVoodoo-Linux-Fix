/*
 * FUN_1005c080 at 1005c080
 * undefined FUN_1005c080(void)
 * Address ranges: 1005c080-1005c0bb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_1005c080(int param_1,uint param_2)

{
  byte bVar1;
  byte *pbVar2;
  
  pbVar2 = (byte *)(((int)param_2 >> 3) + param_1 + 0x20);
  bVar1 = *pbVar2;
  *pbVar2 = bVar1 & ((byte)(1 << (ulonglong)(param_2 & 7)) ^ 0xff);
  return (bVar1 >> (ulonglong)(param_2 & 7) & 1) != 0;
}

