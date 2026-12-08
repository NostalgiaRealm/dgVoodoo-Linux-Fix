/*
 * FUN_1001a188 at 1001a188
 * undefined __thiscall FUN_1001a188(void * this, LPWSTR param_1, int param_2)
 * Address ranges: 1001a188-1001a1a3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1001a188(void *this,LPWSTR param_1,int param_2)

{
  GetWindowTextW(*(HWND *)(*(int *)((int)this + 8) + 0x94),param_1,param_2);
  return;
}

