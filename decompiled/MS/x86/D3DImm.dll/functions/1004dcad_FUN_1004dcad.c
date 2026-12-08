/*
 * FUN_1004dcad at 1004dcad
 * undefined4 __stdcall FUN_1004dcad(int param_1, int * param_2)
 * Address ranges: 1004dcad-1004dcec
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1004dcad(int param_1,int *param_2)

{
  void *this;
  BOOL BVar1;
  undefined4 uVar2;
  
  this = *(void **)(param_1 + 4);
  BVar1 = TryEnterCriticalSection(DAT_1006cbd0);
  if (BVar1 == 0) {
    FUN_1003c703();
  }
  uVar2 = FUN_10006d16(this,param_2);
  LeaveCriticalSection(DAT_1006cbd0);
  return uVar2;
}

