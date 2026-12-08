/*
 * FUN_10063b80 at 10063b80
 * undefined FUN_10063b80(void)
 * Address ranges: 10063b80-10063bef
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_10063b80(void)

{
  int iVar1;
  
  iVar1 = FUN_100febf0(0x1b210);
  if (iVar1 != 0) {
    FUN_1005e720(iVar1);
    FUN_1005e720(iVar1 + 0xd8e0);
    FUN_100ff690(iVar1,0,0x1b210);
    return iVar1;
  }
  return 0;
}

