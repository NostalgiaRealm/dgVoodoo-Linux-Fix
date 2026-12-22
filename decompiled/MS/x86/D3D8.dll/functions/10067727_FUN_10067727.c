/*
 * FUN_10067727 at 10067727
 * undefined __thiscall FUN_10067727(void * this, uint param_1, uint param_2)
 * Address ranges: 10067727-100677d7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10067727(void *this,uint param_1,uint param_2)

{
  int *piVar1;
  uint uVar2;
  longlong lVar3;
  
  *(void **)(*(int *)(*(int *)((int)this + 0x1cf24) + 0x1344) + 0x948) = this;
  piVar1 = (int *)(*(int *)(*(int *)((int)this + 0x1cf24) + 0x1344) + 0x634);
  *piVar1 = *piVar1 + 1;
  FUN_1009970b(*(void **)(*(int *)((int)this + 0x1cf24) + 0x1344),param_1,param_2,0,0);
  lVar3 = FUN_100999dd(*(int *)(*(int *)((int)this + 0x1cf24) + 0x1344));
  uVar2 = FUN_1009968c((void *)(*(int *)(*(int *)((int)this + 0x1cf24) + 0x1344) + 4),'\0');
  if (((char)uVar2 == '\0') || (lVar3 == 0)) {
    FUN_1009ff8e(*(void **)(*(int *)((int)this + 0x1cf20) + 0x176c0),param_1,param_2);
  }
  else {
    FUN_10099a07(*(void **)(*(int *)((int)this + 0x1cf24) + 0x1344),(uint)lVar3,
                 (uint)((ulonglong)lVar3 >> 0x20));
  }
  return;
}

