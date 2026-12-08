/*
 * FUN_100f4ed0 at 100f4ed0
 * undefined FUN_100f4ed0(void)
 * Address ranges: 100f4ed0-100f4f4f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_100f4ed0(void)

{
  int iVar1;
  
  iVar1 = FUN_100febf0(0xd98);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    FUN_100da410(iVar1);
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

