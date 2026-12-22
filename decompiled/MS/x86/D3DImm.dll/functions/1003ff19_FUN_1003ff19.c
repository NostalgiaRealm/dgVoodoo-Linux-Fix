/*
 * FUN_1003ff19 at 1003ff19
 * undefined4 __thiscall FUN_1003ff19(void * this, int param_1, int * param_2)
 * Address ranges: 1003ff19-1003ff74
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall FUN_1003ff19(void *this,int param_1,int *param_2)

{
  BOOL BVar1;
  undefined4 uVar2;
  
  BVar1 = TryEnterCriticalSection(DAT_1006cbd0);
  if (BVar1 == 0) {
    FUN_1003c823();
  }
  uVar2 = 0x80070057;
  if ((param_2 != (int *)0x0) && (uVar2 = 0x88760307, *(int *)((int)this + 0x1520) != 0)) {
    FUN_1004c3f1(*(void **)((int)this + 0x151c),param_1,param_2);
    uVar2 = 0;
  }
  LeaveCriticalSection(DAT_1006cbd0);
  return uVar2;
}

