/*
 * FUN_1004de45 at 1004de45
 * undefined4 __stdcall FUN_1004de45(int param_1, int * param_2)
 * Address ranges: 1004de45-1004de84
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1004de45(int param_1,int *param_2)

{
  void *this;
  BOOL BVar1;
  undefined4 uVar2;
  
  this = *(void **)(param_1 + 4);
  BVar1 = TryEnterCriticalSection(DAT_1006cbd0);
  if (BVar1 == 0) {
    FUN_1003c823();
  }
  uVar2 = FUN_10006d0e(this,param_2);
  LeaveCriticalSection(DAT_1006cbd0);
  return uVar2;
}

