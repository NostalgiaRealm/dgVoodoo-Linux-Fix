/*
 * FUN_1000fe94 at 1000fe94
 * undefined __thiscall FUN_1000fe94(void * this, uint param_1, uint param_2)
 * Address ranges: 1000fe94-1000ff44
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1000fe94(void *this,uint param_1,uint param_2)

{
  int *piVar1;
  uint uVar2;
  longlong lVar3;
  
  *(void **)(*(int *)(*(int *)((int)this + 0xcf04) + 0x1344) + 0x948) = this;
  piVar1 = (int *)(*(int *)(*(int *)((int)this + 0xcf04) + 0x1344) + 0x634);
  *piVar1 = *piVar1 + 1;
  FUN_10052d91(*(void **)(*(int *)((int)this + 0xcf04) + 0x1344),param_1,param_2,0,0);
  lVar3 = FUN_1005304a(*(void **)(*(int *)((int)this + 0xcf04) + 0x1344));
  uVar2 = FUN_10052d12((void *)(*(int *)(*(int *)((int)this + 0xcf04) + 0x1344) + 4),'\0');
  if (((char)uVar2 == '\0') || (lVar3 == 0)) {
    FUN_100506c8(*(void **)(*(int *)((int)this + 0xcf00) + 0x176c0),param_1,param_2);
  }
  else {
    FUN_10053089(*(void **)(*(int *)((int)this + 0xcf04) + 0x1344),(uint)lVar3,
                 (uint)((ulonglong)lVar3 >> 0x20));
  }
  return;
}

