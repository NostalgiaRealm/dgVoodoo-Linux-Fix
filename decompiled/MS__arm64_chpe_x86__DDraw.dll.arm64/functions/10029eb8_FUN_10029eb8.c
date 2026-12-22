/*
 * FUN_10029eb8 at 10029eb8
 * undefined FUN_10029eb8(void)
 * Address ranges: 10029eb8-10029f1f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_10029eb8(int param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = *(uint *)(*(int *)(param_1 + 0xe0) + 0xcf14);
  iVar2 = *(int *)(param_1 + 0x1c);
  if (*(uint *)(&DAT_100c1620 + iVar2 * 4) < uVar1) {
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

