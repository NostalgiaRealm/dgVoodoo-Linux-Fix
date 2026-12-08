/*
 * FUN_10060290 at 10060290
 * undefined __fastcall FUN_10060290(int param_1)
 * Address ranges: 10060290-100603a3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10060290(int param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;
  
  if (*(char *)(param_1 + 0x16b) != '\0') {
    *(undefined1 *)(param_1 + 0x16a) = 1;
    SignalObjectAndWait(*(HANDLE *)(param_1 + 0xa0),*(HANDLE *)(param_1 + 0x9c),0xffffffff,0);
    CloseHandle(*(HANDLE *)(param_1 + 0x9c));
    CloseHandle(*(HANDLE *)(param_1 + 0xa0));
    uVar2 = 0;
    do {
      CloseHandle(*(HANDLE *)(param_1 + 0xb4 + uVar2 * 0x14));
      thunk_FUN_10060ef1(*(LPVOID *)(param_1 + 0xb0 + uVar2 * 0x14));
      uVar3 = uVar2 + 1;
      puVar1 = (undefined4 *)(param_1 + 0xa4 + uVar2 * 0x14);
      *puVar1 = 0;
      puVar1[1] = 0;
      puVar1[2] = 0;
      puVar1[3] = 0;
      *(undefined4 *)(param_1 + 0xb4 + uVar2 * 0x14) = 0;
      uVar2 = uVar3;
    } while (uVar3 < 8);
    *(undefined4 *)(param_1 + 0xa0) = 0;
    *(undefined4 *)(param_1 + 0x9c) = 0;
    FreeLibrary(*(HMODULE *)(param_1 + 0x80));
    *(undefined4 *)(param_1 + 0x88) = 0;
    *(undefined4 *)(param_1 + 0x8c) = 0;
    FreeLibrary(*(HMODULE *)(param_1 + 0x84));
    *(undefined4 *)(param_1 + 0x90) = 0;
    *(undefined4 *)(param_1 + 0x84) = 0;
    *(undefined4 *)(param_1 + 0x80) = 0;
    thunk_FUN_10060ef1(*(LPVOID *)(param_1 + 0x150));
    *(undefined4 *)(param_1 + 0x144) = 0;
    *(undefined4 *)(param_1 + 0x148) = 0;
    *(undefined4 *)(param_1 + 0x14c) = 0;
    *(undefined4 *)(param_1 + 0x150) = 0;
    *(undefined4 *)(param_1 + 0x154) = 0;
    *(undefined1 *)(param_1 + 0x16b) = 0;
  }
  return;
}

