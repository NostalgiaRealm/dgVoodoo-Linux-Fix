/*
 * FUN_1004dec8 at 1004dec8
 * undefined4 __stdcall FUN_1004dec8(int param_1, uint param_2)
 * Address ranges: 1004dec8-1004df35
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1004dec8(int param_1,uint param_2)

{
  void *this;
  BOOL BVar1;
  undefined4 uVar2;
  
  this = *(void **)(param_1 + 4);
  BVar1 = TryEnterCriticalSection(DAT_1006cbd0);
  if (BVar1 == 0) {
    FUN_1003c703();
  }
  uVar2 = 0x88760835;
  if ((((*(char *)((int)this + 0x224) == '\0') && (uVar2 = 0x88760834, param_2 != 0)) &&
      (param_2 <= *(uint *)((int)this + 0x218))) &&
     (*(int *)(*(int *)((int)this + 0x214) + -4 + param_2 * 4) != 0)) {
    FUN_1003dcaa(this,param_2 - 1);
    uVar2 = 0;
  }
  LeaveCriticalSection(DAT_1006cbd0);
  return uVar2;
}

