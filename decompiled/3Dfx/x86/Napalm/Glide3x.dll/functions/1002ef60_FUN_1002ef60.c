/*
 * FUN_1002ef60 at 1002ef60
 * bool __thiscall FUN_1002ef60(void * this, DWORD param_1, LPCVOID param_2, DWORD * param_3)
 * Address ranges: 1002ef60-1002efb9
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool __thiscall FUN_1002ef60(void *this,DWORD param_1,LPCVOID param_2,DWORD *param_3)

{
  HANDLE hFile;
  DWORD nNumberOfBytesToWrite;
  BOOL BVar1;
  
  nNumberOfBytesToWrite = param_1;
  hFile = *(HANDLE *)((int)this + 4);
  param_1 = 0;
  if ((hFile != (HANDLE)0x0) && (hFile != (HANDLE)0xffffffff)) {
    BVar1 = WriteFile(hFile,param_2,nNumberOfBytesToWrite,&param_1,(LPOVERLAPPED)0x0);
    if (BVar1 == 1) {
      if (param_3 != (DWORD *)0x0) {
        *param_3 = param_1;
        return false;
      }
      return param_1 != nNumberOfBytesToWrite;
    }
  }
  return true;
}

