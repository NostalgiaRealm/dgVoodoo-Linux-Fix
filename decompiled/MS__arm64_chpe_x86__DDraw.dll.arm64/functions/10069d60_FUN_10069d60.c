/*
 * FUN_10069d60 at 10069d60
 * undefined FUN_10069d60(void)
 * Address ranges: 10069d60-10069dcf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_10069d60(void)

{
  int iVar1;
  
  iVar1 = FUN_10091510(0xd98);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    FUN_1006bed0(iVar1);
    *(undefined8 *)(iVar1 + 0xd68) = 0;
    *(undefined8 *)(iVar1 + 0xd88) = 0;
    *(undefined8 *)(iVar1 + 0xd90) = 0;
    *(undefined8 *)(iVar1 + 0xd70) = 0;
    *(undefined8 *)(iVar1 + 0xd78) = 0;
    *(undefined8 *)(iVar1 + 0xd80) = 0;
  }
  return iVar1;
}

