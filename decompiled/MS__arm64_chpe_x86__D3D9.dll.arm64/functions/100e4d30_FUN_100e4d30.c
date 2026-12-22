/*
 * FUN_100e4d30 at 100e4d30
 * undefined FUN_100e4d30(void)
 * Address ranges: 100e4d30-100e4db3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100e4d30(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = 0;
  if (*(uint *)(param_1 + 0x4c) != 0) {
    do {
      iVar2 = *(int *)(*(int *)(param_1 + 0x48) + uVar3 * 4);
      iVar1 = iVar2 * 0x20;
      FUN_10156270(*(undefined4 *)(&DAT_10195f78 + iVar2 * 4));
      *(undefined4 *)(&DAT_10195f78 + iVar2 * 4) = 0;
      *(undefined8 *)((int)&DAT_10195f78 + iVar1 + 4) = 0;
      FUN_10156270(*(undefined4 *)((int)&DAT_10195f80 + iVar1 + 4));
      *(undefined4 *)((int)&DAT_10195f80 + iVar1 + 4) = 0;
      uVar3 = uVar3 + 1;
      (&DAT_10195f88)[iVar2 * 4] = 0;
    } while (uVar3 < *(uint *)(param_1 + 0x4c));
  }
  return;
}

