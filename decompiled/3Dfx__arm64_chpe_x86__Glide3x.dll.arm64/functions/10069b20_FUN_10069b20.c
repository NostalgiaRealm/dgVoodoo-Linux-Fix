/*
 * FUN_10069b20 at 10069b20
 * undefined FUN_10069b20(void)
 * Address ranges: 10069b20-10069b8f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_10069b20(void)

{
  int iVar1;
  
  iVar1 = FUN_1007dd60(0xd98);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    FUN_1006bc30(iVar1);
    *(undefined8 *)(iVar1 + 0xd68) = 0;
    *(undefined8 *)(iVar1 + 0xd88) = 0;
    *(undefined8 *)(iVar1 + 0xd90) = 0;
    *(undefined8 *)(iVar1 + 0xd70) = 0;
    *(undefined8 *)(iVar1 + 0xd78) = 0;
    *(undefined8 *)(iVar1 + 0xd80) = 0;
  }
  return iVar1;
}

