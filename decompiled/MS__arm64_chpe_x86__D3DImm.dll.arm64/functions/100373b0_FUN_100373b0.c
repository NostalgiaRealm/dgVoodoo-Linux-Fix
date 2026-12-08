/*
 * FUN_100373b0 at 100373b0
 * undefined FUN_100373b0(void)
 * Address ranges: 100373b0-10037417
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_100373b0(void)

{
  int iVar1;
  
  iVar1 = FUN_10081d30(0x3990);
  if (iVar1 != 0) {
    FUN_10031e20(iVar1);
    FUN_10031e20(iVar1 + 0x1cb0);
    FUN_10081f90(iVar1,0,0x3990);
    return iVar1;
  }
  return 0;
}

