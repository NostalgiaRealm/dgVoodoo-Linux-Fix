/*
 * FUN_1004b114 at 1004b114
 * undefined __thiscall FUN_1004b114(void * this, undefined4 param_1, undefined4 param_2)
 * Address ranges: 1004b114-1004b159
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1004b114(void *this,undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  LPCSTR lpOutputString;
  int *local_8;
  
  if (*(code **)((int)this + 0x2b4) != (code *)0x0) {
    local_8 = (int *)0x0;
    iVar1 = (**(code **)((int)this + 0x2b4))(param_1,param_2,2,0,&local_8);
    if (-1 < iVar1) {
      lpOutputString = (LPCSTR)(**(code **)(*local_8 + 0xc))(local_8);
      OutputDebugStringA(lpOutputString);
      (**(code **)(*local_8 + 8))(local_8);
    }
  }
  return;
}

