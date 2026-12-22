/*
 * FUN_1004a42a at 1004a42a
 * undefined __fastcall FUN_1004a42a(int param_1)
 * Address ranges: 1004a42a-1004a45e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1004a42a(int param_1)

{
  HMODULE hInstance;
  
  if (*(short *)(param_1 + 4) != 0) {
    hInstance = GetModuleHandleW((LPCWSTR)0x0);
    UnregisterClassW((LPCWSTR)(uint)*(ushort *)(param_1 + 4),hInstance);
    if (*(int *)(param_1 + 8) != 0) {
      FreeLibrary(*(HMODULE *)(param_1 + 8));
      *(undefined4 *)(param_1 + 8) = 0;
    }
  }
  return;
}

