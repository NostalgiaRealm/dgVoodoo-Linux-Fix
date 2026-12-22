/*
 * FUN_1000e876 at 1000e876
 * undefined __thiscall FUN_1000e876(void * this, LPWSTR param_1, int param_2)
 * Address ranges: 1000e876-1000e891
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1000e876(void *this,LPWSTR param_1,int param_2)

{
  GetWindowTextW(*(HWND *)(*(int *)((int)this + 8) + 0x94),param_1,param_2);
  return;
}

