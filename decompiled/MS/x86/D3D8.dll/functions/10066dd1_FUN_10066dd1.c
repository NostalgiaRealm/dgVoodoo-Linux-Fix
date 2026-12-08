/*
 * FUN_10066dd1 at 10066dd1
 * undefined __thiscall FUN_10066dd1(void * this, uint param_1, uint param_2)
 * Address ranges: 10066dd1-10066e81
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10066dd1(void *this,uint param_1,uint param_2)

{
  int *piVar1;
  uint uVar2;
  longlong lVar3;
  
  *(void **)(*(int *)(*(int *)((int)this + 0x1cf04) + 0x1344) + 0x948) = this;
  piVar1 = (int *)(*(int *)(*(int *)((int)this + 0x1cf04) + 0x1344) + 0x634);
  *piVar1 = *piVar1 + 1;
  FUN_10098bb3(*(void **)(*(int *)((int)this + 0x1cf04) + 0x1344),param_1,param_2,0,0);
  lVar3 = FUN_10098e8d(*(int *)(*(int *)((int)this + 0x1cf04) + 0x1344));
  uVar2 = FUN_10098b34((void *)(*(int *)(*(int *)((int)this + 0x1cf04) + 0x1344) + 4),'\0');
  if (((char)uVar2 == '\0') || (lVar3 == 0)) {
    FUN_1009f467(*(void **)(*(int *)((int)this + 0x1cf00) + 0x176c0),param_1,param_2);
  }
  else {
    FUN_10098eb7(*(void **)(*(int *)((int)this + 0x1cf04) + 0x1344),(uint)lVar3,
                 (uint)((ulonglong)lVar3 >> 0x20));
  }
  return;
}

