/*
 * FUN_1007cdc9 at 1007cdc9
 * undefined __thiscall FUN_1007cdc9(void * this, uint param_1, uint param_2)
 * Address ranges: 1007cdc9-1007ce79
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1007cdc9(void *this,uint param_1,uint param_2)

{
  int *piVar1;
  uint uVar2;
  longlong lVar3;
  
  *(void **)(*(int *)(*(int *)((int)this + 0x1cf04) + 0x1344) + 0x948) = this;
  piVar1 = (int *)(*(int *)(*(int *)((int)this + 0x1cf04) + 0x1344) + 0x634);
  *piVar1 = *piVar1 + 1;
  FUN_100bb271(*(void **)(*(int *)((int)this + 0x1cf04) + 0x1344),param_1,param_2,0,0);
  lVar3 = FUN_100bb54b(*(int *)(*(int *)((int)this + 0x1cf04) + 0x1344));
  uVar2 = FUN_100bb1f2((void *)(*(int *)(*(int *)((int)this + 0x1cf04) + 0x1344) + 4),'\0');
  if (((char)uVar2 == '\0') || (lVar3 == 0)) {
    FUN_100c1b15(*(void **)(*(int *)((int)this + 0x1cf00) + 0x176c0),param_1,param_2);
  }
  else {
    FUN_100bb575(*(void **)(*(int *)((int)this + 0x1cf04) + 0x1344),(uint)lVar3,
                 (uint)((ulonglong)lVar3 >> 0x20));
  }
  return;
}

