/*
 * FUN_10090b78 at 10090b78
 * undefined FUN_10090b78(void)
 * Address ranges: 10090b78-10090be3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10090b78(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  do {
    iVar1 = *(int *)(param_2 + uVar2 * 0x24 + 0x1c);
    if (iVar1 != 0) {
      FUN_10074ce0(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10),iVar1);
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 < 0x14);
  FUN_1009ecc0(param_2,0x2d0);
  return;
}

