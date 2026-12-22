/*
 * FUN_1012b060 at 1012b060
 * undefined FUN_1012b060(void)
 * Address ranges: 1012b060-1012b0cb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1012b060(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  do {
    iVar1 = *(int *)(param_2 + uVar2 * 0x24 + 0x1c);
    if (iVar1 != 0) {
      FUN_10128978(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10),iVar1);
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 < 0x14);
  FUN_10156200(param_2,0x2d0);
  return;
}

