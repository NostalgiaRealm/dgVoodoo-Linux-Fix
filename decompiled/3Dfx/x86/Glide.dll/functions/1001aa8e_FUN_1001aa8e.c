/*
 * FUN_1001aa8e at 1001aa8e
 * undefined __thiscall FUN_1001aa8e(void * this, LPWSTR param_1, int param_2)
 * Address ranges: 1001aa8e-1001aaa9
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1001aa8e(void *this,LPWSTR param_1,int param_2)

{
  GetWindowTextW(*(HWND *)(*(int *)((int)this + 8) + 0x94),param_1,param_2);
  return;
}

