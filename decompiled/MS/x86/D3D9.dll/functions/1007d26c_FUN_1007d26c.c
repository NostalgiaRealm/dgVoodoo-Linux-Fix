/*
 * FUN_1007d26c at 1007d26c
 * undefined __thiscall FUN_1007d26c(void * this, uint param_1, uint param_2)
 * Address ranges: 1007d26c-1007d31c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1007d26c(void *this,uint param_1,uint param_2)

{
  int *piVar1;
  uint uVar2;
  longlong lVar3;
  
  *(void **)(*(int *)(*(int *)((int)this + 0x1cf24) + 0x1344) + 0x948) = this;
  piVar1 = (int *)(*(int *)(*(int *)((int)this + 0x1cf24) + 0x1344) + 0x634);
  *piVar1 = *piVar1 + 1;
  FUN_100bbb53(*(void **)(*(int *)((int)this + 0x1cf24) + 0x1344),param_1,param_2,0,0);
  lVar3 = FUN_100bbe25(*(int *)(*(int *)((int)this + 0x1cf24) + 0x1344));
  uVar2 = FUN_100bbad4((void *)(*(int *)(*(int *)((int)this + 0x1cf24) + 0x1344) + 4),'\0');
  if (((char)uVar2 == '\0') || (lVar3 == 0)) {
    FUN_100c23cd(*(void **)(*(int *)((int)this + 0x1cf20) + 0x176c0),param_1,param_2);
  }
  else {
    FUN_100bbe4f(*(void **)(*(int *)((int)this + 0x1cf24) + 0x1344),(uint)lVar3,
                 (uint)((ulonglong)lVar3 >> 0x20));
  }
  return;
}

