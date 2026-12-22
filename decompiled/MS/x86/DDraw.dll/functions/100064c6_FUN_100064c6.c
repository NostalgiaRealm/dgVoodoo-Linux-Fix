/*
 * FUN_100064c6 at 100064c6
 * undefined __fastcall FUN_100064c6(int param_1)
 * Address ranges: 100064c6-100064ea
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_100064c6(int param_1)

{
  HANDLE hObject;
  
  hObject = *(HANDLE *)(param_1 + 0xc4);
  if ((hObject != (HANDLE)0xffffffff) && (hObject != (HANDLE)0x0)) {
    CloseHandle(hObject);
  }
  *(undefined4 *)(param_1 + 0xc4) = 0xffffffff;
  return;
}

