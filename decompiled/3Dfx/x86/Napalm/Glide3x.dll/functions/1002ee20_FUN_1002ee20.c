/*
 * FUN_1002ee20 at 1002ee20
 * undefined4 * __thiscall FUN_1002ee20(void * this, LPCSTR param_1)
 * Address ranges: 1002ee20-1002ee54
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __thiscall FUN_1002ee20(void *this,LPCSTR param_1)

{
  HANDLE pvVar1;
  
  *(undefined ***)this = &PTR_FUN_1005976c;
  *(undefined1 *)((int)this + 8) = 1;
  pvVar1 = CreateFileA(param_1,0x80000000,1,(LPSECURITY_ATTRIBUTES)0x0,3,0x80,(HANDLE)0x0);
  *(HANDLE *)((int)this + 4) = pvVar1;
  return this;
}

