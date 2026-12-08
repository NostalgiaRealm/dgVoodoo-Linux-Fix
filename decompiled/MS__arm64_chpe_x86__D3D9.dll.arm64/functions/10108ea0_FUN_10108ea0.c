/*
 * FUN_10108ea0 at 10108ea0
 * undefined FUN_10108ea0(void)
 * Address ranges: 10108ea0-10108f0f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_10108ea0(void)

{
  int iVar1;
  
  iVar1 = FUN_10132630(0xd98);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    FUN_1010cfc0(iVar1);
    *(undefined8 *)(iVar1 + 0xd68) = 0;
    *(undefined8 *)(iVar1 + 0xd88) = 0;
    *(undefined8 *)(iVar1 + 0xd90) = 0;
    *(undefined8 *)(iVar1 + 0xd70) = 0;
    *(undefined8 *)(iVar1 + 0xd78) = 0;
    *(undefined8 *)(iVar1 + 0xd80) = 0;
  }
  return iVar1;
}

