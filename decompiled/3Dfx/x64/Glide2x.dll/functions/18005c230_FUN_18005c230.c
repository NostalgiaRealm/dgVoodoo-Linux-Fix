/*
 * FUN_18005c230 at 18005c230
 * bool __fastcall FUN_18005c230(longlong param_1, DWORD param_2, LPCVOID param_3, DWORD * param_4)
 * Address ranges: 18005c230-18005c2b2
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_18005c230(longlong param_1,DWORD param_2,LPCVOID param_3,DWORD *param_4)

{
  BOOL BVar1;
  DWORD local_res8 [2];
  
  local_res8[0] = 0;
  if ((longlong)*(HANDLE *)(param_1 + 8) - 1U < 0xfffffffffffffffe) {
    BVar1 = WriteFile(*(HANDLE *)(param_1 + 8),param_3,param_2,local_res8,(LPOVERLAPPED)0x0);
    if (BVar1 == 1) {
      if (param_4 != (DWORD *)0x0) {
        *param_4 = local_res8[0];
        return false;
      }
      return local_res8[0] != param_2;
    }
  }
  return true;
}

