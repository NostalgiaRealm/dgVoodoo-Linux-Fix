/*
 * FUN_14000cd98 at 14000cd98
 * undefined __cdecl FUN_14000cd98(longlong param_1)
 * Address ranges: 14000cd98-14000cd9b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_14000cd98(longlong param_1)

{
  undefined8 *puVar1;
  
  if (*(HWND *)(param_1 + 0x1b48) != (HWND)0x0) {
    SendMessageW(*(HWND *)(param_1 + 0x1b48),0x402,0,*(LPARAM *)(param_1 + 0x18));
    *(undefined8 *)(param_1 + 7000) = 0;
    *(undefined8 *)(param_1 + 0x1b48) = 0;
    *(undefined8 *)(param_1 + 0x1b50) = 0;
  }
  puVar1 = FUN_140012058(1,0);
  if (*(char *)(puVar1 + 4) != '\0') {
    (**(code **)(*(longlong *)puVar1[2] + 0x50))();
  }
  puVar1 = FUN_140012058(2,0);
  if (*(char *)(puVar1 + 4) != '\0') {
    (**(code **)(*(longlong *)puVar1[2] + 0x50))();
  }
  puVar1 = FUN_140012058(3,0);
  if (*(char *)(puVar1 + 4) != '\0') {
    (**(code **)(*(longlong *)puVar1[2] + 0x50))();
  }
  puVar1 = FUN_140012058(6,0);
  if (*(char *)(puVar1 + 4) != '\0') {
    (**(code **)(*(longlong *)puVar1[2] + 0x50))();
  }
  FUN_140024c28(*(LPVOID *)(param_1 + 0x1e20));
  return;
}

