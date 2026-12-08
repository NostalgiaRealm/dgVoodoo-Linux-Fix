/*
 * FUN_10014d66 at 10014d66
 * undefined __thiscall FUN_10014d66(void * this, LPCVOID param_1)
 * Address ranges: 10014d66-10014d99
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10014d66(void *this,LPCVOID param_1)

{
  CloseHandle(*(HANDLE *)((int)this + 0x4c));
  *(undefined4 *)((int)this + 0x54) = 0;
  *(undefined4 *)((int)this + 0x4c) = 0;
  UnmapViewOfFile(param_1);
  UnmapViewOfFile(*(LPCVOID *)((int)this + 0x50));
  return;
}

