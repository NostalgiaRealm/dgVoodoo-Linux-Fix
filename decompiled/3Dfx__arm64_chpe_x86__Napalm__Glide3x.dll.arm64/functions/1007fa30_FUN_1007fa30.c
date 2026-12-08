/*
 * FUN_1007fa30 at 1007fa30
 * undefined FUN_1007fa30(void)
 * Address ranges: 1007fa30-1007faaf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1007fa30(void)

{
  int iVar1;
  
  iVar1 = FUN_100833f0(0xd98);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    FUN_100712c0(iVar1);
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

