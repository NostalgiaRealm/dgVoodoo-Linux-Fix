/*
 * FUN_10062e30 at 10062e30
 * undefined FUN_10062e30(void)
 * Address ranges: 10062e30-10062e67
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_10062e30(int param_1,uint param_2)

{
  byte bVar1;
  byte *pbVar2;
  
  pbVar2 = (byte *)(((int)param_2 >> 3) + param_1 + 0x20);
  bVar1 = *pbVar2;
  *pbVar2 = bVar1 & ((byte)(1 << (ulonglong)(param_2 & 7)) ^ 0xff);
  return (bVar1 >> (ulonglong)(param_2 & 7) & 1) != 0;
}

