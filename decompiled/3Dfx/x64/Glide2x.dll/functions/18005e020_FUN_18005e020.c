/*
 * FUN_18005e020 at 18005e020
 * undefined __fastcall FUN_18005e020(longlong param_1)
 * Address ranges: 18005e020-18005e160
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18005e020(longlong param_1)

{
  undefined8 *puVar1;
  longlong lVar2;
  longlong lVar3;
  
  if (*(char *)(param_1 + 0x243) != '\0') {
    *(undefined1 *)(param_1 + 0x242) = 1;
    SignalObjectAndWait(*(HANDLE *)(param_1 + 0xc0),*(HANDLE *)(param_1 + 0xb8),0xffffffff,0);
    CloseHandle(*(HANDLE *)(param_1 + 0xb8));
    CloseHandle(*(HANDLE *)(param_1 + 0xc0));
    lVar2 = 0;
    do {
      CloseHandle(*(HANDLE *)(param_1 + 0xe8 + lVar2 * 0x28));
      FUN_18005d7d0(*(LPVOID *)(param_1 + 0xe0 + lVar2 * 0x28));
      puVar1 = (undefined8 *)(param_1 + 200 + lVar2 * 0x28);
      *puVar1 = 0;
      puVar1[1] = 0;
      lVar3 = lVar2 + 1;
      puVar1 = (undefined8 *)(param_1 + 0xd8 + lVar2 * 0x28);
      *puVar1 = 0;
      puVar1[1] = 0;
      *(undefined8 *)(param_1 + 0xe8 + lVar2 * 0x28) = 0;
      lVar2 = lVar3;
    } while (lVar3 != 8);
    *(undefined8 *)(param_1 + 0xc0) = 0;
    *(undefined8 *)(param_1 + 0xb8) = 0;
    FreeLibrary(*(HMODULE *)(param_1 + 0x80));
    *(undefined8 *)(param_1 + 0x90) = 0;
    *(undefined8 *)(param_1 + 0x98) = 0;
    FreeLibrary(*(HMODULE *)(param_1 + 0x88));
    *(undefined8 *)(param_1 + 0xa0) = 0;
    *(undefined8 *)(param_1 + 0x88) = 0;
    *(undefined8 *)(param_1 + 0x80) = 0;
    FUN_18005d7d0(*(LPVOID *)(param_1 + 0x220));
    *(undefined8 *)(param_1 + 0x208) = 0;
    *(undefined8 *)(param_1 + 0x210) = 0;
    *(undefined8 *)(param_1 + 0x218) = 0;
    *(undefined8 *)(param_1 + 0x220) = 0;
    *(undefined8 *)(param_1 + 0x228) = 0;
    *(undefined1 *)(param_1 + 0x243) = 0;
  }
  return;
}

