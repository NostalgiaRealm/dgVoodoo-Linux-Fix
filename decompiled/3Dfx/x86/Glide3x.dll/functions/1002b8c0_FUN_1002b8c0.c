/*
 * FUN_1002b8c0 at 1002b8c0
 * undefined __fastcall FUN_1002b8c0(int param_1)
 * Address ranges: 1002b8c0-1002b9b1
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1002b8c0(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  if (*(char *)(param_1 + 0x16b) != '\0') {
    *(undefined1 *)(param_1 + 0x16a) = 1;
    SignalObjectAndWait(*(HANDLE *)(param_1 + 0xa0),*(HANDLE *)(param_1 + 0x9c),0xffffffff,0);
    CloseHandle(*(HANDLE *)(param_1 + 0x9c));
    CloseHandle(*(HANDLE *)(param_1 + 0xa0));
    iVar2 = 8;
    iVar3 = 0;
    do {
      CloseHandle(*(HANDLE *)(param_1 + 0xb4 + iVar3));
      thunk_FUN_10052d96(*(LPVOID *)(param_1 + 0xb0 + iVar3));
      puVar1 = (undefined4 *)(iVar3 + 0xa4 + param_1);
      *puVar1 = 0;
      puVar1[1] = 0;
      puVar1[2] = 0;
      puVar1[3] = 0;
      *(undefined4 *)(iVar3 + 0xb4 + param_1) = 0;
      iVar2 = iVar2 + -1;
      iVar3 = iVar3 + 0x14;
    } while (iVar2 != 0);
    *(undefined4 *)(param_1 + 0xa0) = 0;
    *(undefined4 *)(param_1 + 0x9c) = 0;
    FreeLibrary(*(HMODULE *)(param_1 + 0x80));
    *(undefined4 *)(param_1 + 0x88) = 0;
    *(undefined4 *)(param_1 + 0x8c) = 0;
    FreeLibrary(*(HMODULE *)(param_1 + 0x84));
    *(undefined4 *)(param_1 + 0x90) = 0;
    *(undefined4 *)(param_1 + 0x84) = 0;
    *(undefined4 *)(param_1 + 0x80) = 0;
    thunk_FUN_10052d96(*(LPVOID *)(param_1 + 0x150));
    *(undefined4 *)(param_1 + 0x144) = 0;
    *(undefined4 *)(param_1 + 0x148) = 0;
    *(undefined4 *)(param_1 + 0x14c) = 0;
    *(undefined4 *)(param_1 + 0x150) = 0;
    *(undefined4 *)(param_1 + 0x154) = 0;
    *(undefined1 *)(param_1 + 0x16b) = 0;
  }
  return;
}

