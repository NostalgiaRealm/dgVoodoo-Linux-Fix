/*
 * FUN_100d9d88 at 100d9d88
 * undefined FUN_100d9d88(void)
 * Address ranges: 100d9d88-100d9dfb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100d9d88(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  do {
    iVar1 = *(int *)(param_2 + 0x1c + uVar2 * 0x24);
    if (iVar1 != 0) {
      FUN_100d7460(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10),iVar1);
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 < 0x14);
  FUN_100fec90(param_2,0x2d0);
  return;
}

