/*
 * FUN_1007a3a0 at 1007a3a0
 * undefined FUN_1007a3a0(void)
 * Address ranges: 1007a3a0-1007a41f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1007a3a0(void)

{
  int iVar1;
  
  iVar1 = FUN_1007dd60(0xd98);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    FUN_1006bc30(iVar1);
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

