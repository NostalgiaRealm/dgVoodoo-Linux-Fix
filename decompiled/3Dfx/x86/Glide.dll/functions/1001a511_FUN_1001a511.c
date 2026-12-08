/*
 * FUN_1001a511 at 1001a511
 * undefined __thiscall FUN_1001a511(void * this, LPWSTR param_1, int param_2)
 * Address ranges: 1001a511-1001a52c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1001a511(void *this,LPWSTR param_1,int param_2)

{
  GetWindowTextW(*(HWND *)(*(int *)((int)this + 8) + 0x94),param_1,param_2);
  return;
}

