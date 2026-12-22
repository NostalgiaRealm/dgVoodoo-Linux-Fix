/*
 * FUN_1001a6f5 at 1001a6f5
 * undefined __thiscall FUN_1001a6f5(void * this, LPWSTR param_1, int param_2)
 * Address ranges: 1001a6f5-1001a710
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1001a6f5(void *this,LPWSTR param_1,int param_2)

{
  GetWindowTextW(*(HWND *)(*(int *)((int)this + 8) + 0x94),param_1,param_2);
  return;
}

