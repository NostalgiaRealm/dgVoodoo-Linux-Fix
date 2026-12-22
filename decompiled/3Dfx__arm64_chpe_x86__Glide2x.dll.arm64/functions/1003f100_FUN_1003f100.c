/*
 * FUN_1003f100 at 1003f100
 * undefined FUN_1003f100(void)
 * Address ranges: 1003f100-1003f16b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1003f100(int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  *(undefined4 *)(iVar1 + 0x2b8c) = *(undefined4 *)(iVar1 + 0x2b5c);
  *(undefined4 *)(iVar1 + 0x2b88) = *(undefined4 *)(iVar1 + 0x2b58);
  *(undefined4 *)(iVar1 + 0x2b90) = *(undefined4 *)(iVar1 + 0x2b60);
  *(undefined4 *)(iVar1 + 0x2bb0) = *(undefined4 *)(iVar1 + 0x2b80);
  return;
}

