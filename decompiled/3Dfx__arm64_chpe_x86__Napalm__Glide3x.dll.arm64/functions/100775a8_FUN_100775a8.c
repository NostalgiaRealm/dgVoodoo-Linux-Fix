/*
 * FUN_100775a8 at 100775a8
 * undefined FUN_100775a8(void)
 * Address ranges: 100775a8-1007761b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100775a8(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  do {
    iVar1 = *(int *)(param_2 + 0x1c + uVar2 * 0x24);
    if (iVar1 != 0) {
      FUN_1006fcf0(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10),iVar1);
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 < 0x14);
  FUN_10083490(param_2,0x2d0);
  return;
}

