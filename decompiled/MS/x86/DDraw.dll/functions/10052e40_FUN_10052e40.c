/*
 * FUN_10052e40 at 10052e40
 * undefined __thiscall FUN_10052e40(void * this, uint param_1, uint param_2, undefined4 param_3, uint param_4)
 * Address ranges: 10052e40-10052eb7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10052e40(void *this,uint param_1,uint param_2,undefined4 param_3,uint param_4)

{
  bool bVar1;
  uint uVar2;
  
  if ((*(int *)((int)this + 0x8e0) != 0) && (param_1 != 0)) {
    uVar2 = FUN_10050495(*(void **)((int)this + 0x8e4),param_1,param_2,param_3,
                         *(int *)((int)this + 0x8e0),(int)this,param_4,*(int *)((int)this + 0x938),
                         *(int *)((int)this + 0x93c));
    if (*(int *)(*(int *)((int)this + 0x8e0) + 0x20) != 3) {
      bVar1 = FUN_10050146(uVar2,param_4,(byte)param_3);
      if (bVar1) {
        FUN_100526a1(this,param_1,param_2,uVar2,param_4);
      }
    }
  }
  return;
}

