/*
 * FUN_10076700 at 10076700
 * undefined FUN_10076700(void)
 * Address ranges: 10076700-1007677f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_10076700(void)

{
  int iVar1;
  
  iVar1 = FUN_1007a040(0xd98);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    FUN_10067f90(iVar1);
    *(undefined8 *)(iVar1 + 0xd68) = 0;
    *(undefined4 *)(iVar1 + 0xd78) = 0xffffffff;
    *(undefined8 *)(iVar1 + 0xd84) = 0xffffffffffffffff;
    *(undefined4 *)(iVar1 + 0xd94) = 0xffffffff;
    *(undefined8 *)(iVar1 + 0xd70) = 0;
    *(undefined8 *)(iVar1 + 0xd7c) = 0;
    *(undefined8 *)(iVar1 + 0xd8c) = 0;
  }
  return iVar1;
}

