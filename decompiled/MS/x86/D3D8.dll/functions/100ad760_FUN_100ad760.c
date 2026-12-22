/*
 * FUN_100ad760 at 100ad760
 * bool __thiscall FUN_100ad760(void * this, DWORD param_1, LPVOID param_2, DWORD * param_3)
 * Address ranges: 100ad760-100ad7b9
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool __thiscall FUN_100ad760(void *this,DWORD param_1,LPVOID param_2,DWORD *param_3)

{
  HANDLE hFile;
  DWORD nNumberOfBytesToRead;
  BOOL BVar1;
  
  nNumberOfBytesToRead = param_1;
  hFile = *(HANDLE *)((int)this + 4);
  param_1 = 0;
  if ((hFile != (HANDLE)0x0) && (hFile != (HANDLE)0xffffffff)) {
    BVar1 = ReadFile(hFile,param_2,nNumberOfBytesToRead,&param_1,(LPOVERLAPPED)0x0);
    if (BVar1 == 1) {
      if (param_3 != (DWORD *)0x0) {
        *param_3 = param_1;
        return false;
      }
      return param_1 != nNumberOfBytesToRead;
    }
  }
  return true;
}

