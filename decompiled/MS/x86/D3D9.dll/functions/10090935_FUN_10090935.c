/*
 * FUN_10090935 at 10090935
 * undefined __fastcall FUN_10090935(int param_1)
 * Address ranges: 10090935-1009098c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10090935(int param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = param_1 + 0x60;
  if (param_1 == 0) {
    iVar1 = 0;
  }
  for (uVar2 = 0; uVar2 < *(uint *)(param_1 + 0x68); uVar2 = uVar2 + 1) {
    (**(code **)(**(int **)(*(int *)(param_1 + 100) + uVar2 * 4) + 4))(iVar1);
  }
  for (uVar2 = 0; uVar2 < *(uint *)(param_1 + 0x4c); uVar2 = uVar2 + 1) {
    iVar1 = *(int *)(*(int *)(param_1 + 0x48) + uVar2 * 4);
    FUN_1000fd76(&DAT_100e0ee0 + iVar1 * 8);
    FUN_1000fd76(&DAT_100e0eec + iVar1 * 8);
  }
  FUN_100039d1(param_1);
  return;
}

