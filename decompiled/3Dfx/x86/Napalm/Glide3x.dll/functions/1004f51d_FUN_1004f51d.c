/*
 * FUN_1004f51d at 1004f51d
 * undefined __fastcall FUN_1004f51d(int param_1)
 * Address ranges: 1004f51d-1004f5b0
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1004f51d(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 local_8;
  
  uVar1 = 0;
  local_8 = 0x10;
  iVar2 = 0;
  do {
    for (; uVar1 < *(uint *)(param_1 + 0x14 + iVar2); uVar1 = uVar1 + 1) {
      thunk_FUN_100560e6(*(LPVOID *)(*(int *)(param_1 + 0x10 + iVar2) + uVar1 * 4));
    }
    thunk_FUN_100560e6(*(LPVOID *)(iVar2 + 0x10 + param_1));
    uVar1 = 0;
    *(undefined4 *)(iVar2 + 0x10 + param_1) = 0;
    *(undefined4 *)(param_1 + 0x14 + iVar2) = 0;
    *(undefined4 *)(param_1 + 0x18 + iVar2) = 0;
    thunk_FUN_100560e6(*(LPVOID *)(iVar2 + 0xd0 + param_1));
    *(undefined4 *)(iVar2 + 0xd0 + param_1) = 0;
    *(undefined4 *)(param_1 + 0xd4 + iVar2) = 0;
    *(undefined4 *)(param_1 + 0xd8 + iVar2) = 0;
    thunk_FUN_100560e6(*(LPVOID *)(iVar2 + 400 + param_1));
    *(undefined4 *)(iVar2 + 400 + param_1) = 0;
    *(undefined4 *)(param_1 + 0x194 + iVar2) = 0;
    *(undefined4 *)(param_1 + 0x198 + iVar2) = 0;
    iVar2 = iVar2 + 0xc;
    local_8 = local_8 + -1;
  } while (local_8 != 0);
  return;
}

