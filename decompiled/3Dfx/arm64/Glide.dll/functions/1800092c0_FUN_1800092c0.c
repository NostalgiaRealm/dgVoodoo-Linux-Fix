/*
 * FUN_1800092c0 at 1800092c0
 * bool __cdecl FUN_1800092c0(longlong param_1, DWORD param_2, LPCVOID param_3, DWORD * param_4)
 * Address ranges: 1800092c0-18000935b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_1800092c0(longlong param_1,DWORD param_2,LPCVOID param_3,DWORD *param_4)

{
  BOOL BVar1;
  DWORD local_20 [4];
  
  local_20[0] = 0;
  if (((longlong)*(HANDLE *)(param_1 + 8) - 1U < 0xfffffffffffffffe) &&
     (BVar1 = WriteFile(*(HANDLE *)(param_1 + 8),param_3,param_2,local_20,(LPOVERLAPPED)0x0),
     BVar1 == 1)) {
    if (param_4 == (DWORD *)0x0) {
      return local_20[0] != param_2;
    }
    *param_4 = local_20[0];
    return false;
  }
  return true;
}

