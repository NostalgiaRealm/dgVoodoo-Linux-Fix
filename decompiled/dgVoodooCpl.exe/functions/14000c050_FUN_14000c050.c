/*
 * FUN_14000c050 at 14000c050
 * undefined __fastcall FUN_14000c050(longlong param_1)
 * Address ranges: 14000c050-14000c115
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_14000c050(longlong param_1)

{
  undefined *puVar1;
  
  if (*(HWND *)(param_1 + 0x1b48) != (HWND)0x0) {
    SendMessageW(*(HWND *)(param_1 + 0x1b48),0x402,0,*(LPARAM *)(param_1 + 0x18));
    *(undefined8 *)(param_1 + 0x1b50) = 0;
    *(undefined8 *)(param_1 + 7000) = 0;
    *(undefined8 *)(param_1 + 0x1b48) = 0;
  }
  puVar1 = FUN_1400103a0(1,0);
  if (puVar1[0x20] != '\0') {
    (**(code **)(**(longlong **)(puVar1 + 0x10) + 0x50))();
  }
  puVar1 = FUN_1400103a0(2,0);
  if (puVar1[0x20] != '\0') {
    (**(code **)(**(longlong **)(puVar1 + 0x10) + 0x50))();
  }
  puVar1 = FUN_1400103a0(3,0);
  if (puVar1[0x20] != '\0') {
    (**(code **)(**(longlong **)(puVar1 + 0x10) + 0x50))();
  }
  puVar1 = FUN_1400103a0(6,0);
  if (puVar1[0x20] != '\0') {
    (**(code **)(**(longlong **)(puVar1 + 0x10) + 0x50))();
  }
  FUN_140024c18(*(LPVOID *)(param_1 + 0x1e20));
  return;
}

