/*
 * FUN_1006e278 at 1006e278
 * undefined FUN_1006e278(void)
 * Address ranges: 1006e278-1006e2eb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1006e278(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  do {
    iVar1 = *(int *)(param_2 + 0x1c + uVar2 * 0x24);
    if (iVar1 != 0) {
      FUN_100669c0(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10),iVar1);
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 < 0x14);
  FUN_1007a0e0(param_2,0x2d0);
  return;
}

