/*
 * FUN_100d06c0 at 100d06c0
 * undefined FUN_100d06c0(void)
 * Address ranges: 100d06c0-100d0773
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100d06c0(int param_1)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  if (*(uint *)(param_1 + 0x4c) != 0) {
    do {
      iVar1 = *(int *)(*(int *)(param_1 + 0x48) + uVar2 * 4);
      FUN_10132740(*(undefined4 *)(&DAT_10171f78 + iVar1 * 4));
      (&DAT_10171f78)[iVar1 * 4] = 0;
      (&DAT_10171f80)[iVar1 * 8] = 0;
      FUN_10132740(*(undefined4 *)(&DAT_10171f84 + iVar1 * 4));
      (&DAT_10171f84)[iVar1 * 4] = 0;
      (&DAT_10171f8c)[iVar1 * 8] = 0;
      uVar2 = uVar2 + 1;
    } while (uVar2 < *(uint *)(param_1 + 0x4c));
  }
  return;
}

