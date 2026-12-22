/*
 * FUN_100128e0 at 100128e0
 * undefined FUN_100128e0(void)
 * Address ranges: 100128e0-1001290f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_100128e0(int param_1,int param_2,int param_3)

{
  uint uVar1;
  
  uVar1 = param_2 + param_3 * 0x10;
  return (*(byte *)((uVar1 >> 3 & 3) + param_1 + ((uVar1 >> 5) + 2) * 4) >> (ulonglong)(uVar1 & 7) &
         1) != 0;
}

