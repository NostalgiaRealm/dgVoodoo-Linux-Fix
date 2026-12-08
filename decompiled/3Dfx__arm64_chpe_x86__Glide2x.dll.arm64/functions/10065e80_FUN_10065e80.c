/*
 * FUN_10065e80 at 10065e80
 * undefined FUN_10065e80(void)
 * Address ranges: 10065e80-10065eef
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_10065e80(void)

{
  int iVar1;
  
  iVar1 = FUN_1007a040(0xd98);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    FUN_10067f90(iVar1);
    *(undefined8 *)(iVar1 + 0xd68) = 0;
    *(undefined8 *)(iVar1 + 0xd88) = 0;
    *(undefined8 *)(iVar1 + 0xd90) = 0;
    *(undefined8 *)(iVar1 + 0xd70) = 0;
    *(undefined8 *)(iVar1 + 0xd78) = 0;
    *(undefined8 *)(iVar1 + 0xd80) = 0;
  }
  return iVar1;
}

