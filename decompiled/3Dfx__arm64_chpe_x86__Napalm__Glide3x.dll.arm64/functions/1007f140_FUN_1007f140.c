/*
 * FUN_1007f140 at 1007f140
 * undefined FUN_1007f140(void)
 * Address ranges: 1007f140-1007f1ab
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1007f140(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  do {
    iVar1 = *(int *)(param_2 + uVar2 * 0x24 + 0x1c);
    if (iVar1 != 0) {
      FUN_100773f0(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10),iVar1);
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 < 0x14);
  FUN_1008d1f0(param_2,0x2d0);
  return;
}

