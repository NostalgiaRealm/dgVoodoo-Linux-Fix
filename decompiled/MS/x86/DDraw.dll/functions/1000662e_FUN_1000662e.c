/*
 * FUN_1000662e at 1000662e
 * undefined __fastcall FUN_1000662e(int param_1)
 * Address ranges: 1000662e-10006652
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1000662e(int param_1)

{
  HANDLE hObject;
  
  hObject = *(HANDLE *)(param_1 + 0xc4);
  if ((hObject != (HANDLE)0xffffffff) && (hObject != (HANDLE)0x0)) {
    CloseHandle(hObject);
  }
  *(undefined4 *)(param_1 + 0xc4) = 0xffffffff;
  return;
}

