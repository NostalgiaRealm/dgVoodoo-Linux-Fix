/*
 * FUN_10004e30 at 10004e30
 * bool __thiscall FUN_10004e30(void * this, DWORD param_1, LPCVOID param_2, DWORD * param_3)
 * Address ranges: 10004e30-10004e89
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool __thiscall FUN_10004e30(void *this,DWORD param_1,LPCVOID param_2,DWORD *param_3)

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

