/*
 * FUN_10076b70 at 10076b70
 * undefined FUN_10076b70(void)
 * Address ranges: 10076b70-10076bef
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_10076b70(void)

{
  int iVar1;
  
  iVar1 = FUN_1007a4b0(0xd98);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    FUN_10068400(iVar1);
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

