/*
 * FUN_100b0498 at 100b0498
 * undefined FUN_100b0498(void)
 * Address ranges: 100b0498-100b04ff
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_100b0498(int param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = *(uint *)(*(int *)(param_1 + 0xe0) + 0x1cf14);
  iVar2 = *(int *)(param_1 + 0x1c);
  if (*(uint *)(&DAT_1014be20 + iVar2 * 4) < uVar1) {
    if (uVar1 == 0x10) {
      iVar2 = 0x17;
    }
    else if (uVar1 == 0x18) {
      iVar2 = 0x18;
    }
    else if (uVar1 == 0x20) {
      iVar2 = 0x1b;
    }
  }
  return iVar2;
}

