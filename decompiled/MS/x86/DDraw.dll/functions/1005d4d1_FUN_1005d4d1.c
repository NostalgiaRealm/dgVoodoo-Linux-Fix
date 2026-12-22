/*
 * FUN_1005d4d1 at 1005d4d1
 * undefined __fastcall FUN_1005d4d1(int param_1)
 * Address ranges: 1005d4d1-1005d573
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1005d4d1(int param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  piVar1 = (int *)(param_1 + 4);
  for (uVar3 = 0; uVar3 < *(uint *)(param_1 + 8); uVar3 = uVar3 + 1) {
    (**(code **)(*piVar1 + 8 + uVar3 * 0xc))();
    FreeLibrary(*(HMODULE *)(*piVar1 + uVar3 * 0xc));
  }
  thunk_FUN_10061061((LPVOID)*piVar1);
  uVar3 = 0;
  *piVar1 = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  iVar2 = DAT_10069048;
  if (*(int *)(param_1 + 0xe0) != 0) {
    do {
      uVar4 = uVar3 + 1;
      *(undefined4 *)(uVar3 * DAT_10069044 + *(int *)(param_1 + 0xbc) + iVar2) =
           *(undefined4 *)(*(int *)(param_1 + 0xdc) + 4 + uVar3 * 0x10);
      uVar3 = uVar4;
    } while (uVar4 < *(uint *)(param_1 + 0xe0));
  }
  FUN_1004a42a(param_1 + 0x48);
  VirtualFree(*(LPVOID *)(param_1 + 0x78),0,0x8000);
  return;
}

