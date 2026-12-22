/*
 * FUN_1004e126 at 1004e126
 * undefined4 __stdcall FUN_1004e126(int param_1, uint param_2, int param_3)
 * Address ranges: 1004e126-1004e16c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1004e126(int param_1,uint param_2,int param_3)

{
  void *this;
  BOOL BVar1;
  
  this = *(void **)(param_1 + 4);
  BVar1 = TryEnterCriticalSection(DAT_1006cbd0);
  if (BVar1 == 0) {
    FUN_1003c823();
  }
  FUN_10007ede(this,param_2,param_3 != 0);
  LeaveCriticalSection(DAT_1006cbd0);
  return 0;
}

