/*
 * FUN_1004a43c at 1004a43c
 * undefined __thiscall FUN_1004a43c(void * this, uint * param_1)
 * Address ranges: 1004a43c-1004a473
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1004a43c(void *this,uint *param_1)

{
  *(int *)((int)this + 0x34) = *(int *)((int)this + 0x34) - param_1[2];
  FUN_10039e13(*(void **)((int)this + 0x24),*param_1,'\x01');
  (**(code **)(*(int *)*param_1 + 8))((int *)*param_1);
  thunk_FUN_10050076((LPVOID)param_1[4]);
  thunk_FUN_10050076((LPVOID)param_1[5]);
  return;
}

