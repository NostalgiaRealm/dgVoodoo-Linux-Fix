/*
 * FUN_1000fc9a at 1000fc9a
 * undefined __thiscall FUN_1000fc9a(void * this, uint param_1, uint param_2)
 * Address ranges: 1000fc9a-1000fd4a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1000fc9a(void *this,uint param_1,uint param_2)

{
  int *piVar1;
  uint uVar2;
  longlong lVar3;
  
  *(void **)(*(int *)(*(int *)((int)this + 0xcf24) + 0x1344) + 0x948) = this;
  piVar1 = (int *)(*(int *)(*(int *)((int)this + 0xcf24) + 0x1344) + 0x634);
  *piVar1 = *piVar1 + 1;
  FUN_10052e40(*(void **)(*(int *)((int)this + 0xcf24) + 0x1344),param_1,param_2,0,0);
  lVar3 = FUN_100530f1(*(void **)(*(int *)((int)this + 0xcf24) + 0x1344));
  uVar2 = FUN_10052dc1((void *)(*(int *)(*(int *)((int)this + 0xcf24) + 0x1344) + 4),'\0');
  if (((char)uVar2 == '\0') || (lVar3 == 0)) {
    FUN_100507e8(*(void **)(*(int *)((int)this + 0xcf20) + 0x176c0),param_1,param_2);
  }
  else {
    FUN_10053130(*(void **)(*(int *)((int)this + 0xcf24) + 0x1344),(uint)lVar3,
                 (uint)((ulonglong)lVar3 >> 0x20));
  }
  return;
}

