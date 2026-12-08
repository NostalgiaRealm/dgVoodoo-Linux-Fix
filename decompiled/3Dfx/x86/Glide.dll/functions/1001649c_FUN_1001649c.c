/*
 * FUN_1001649c at 1001649c
 * longlong __thiscall FUN_1001649c(void * this, int param_1, undefined4 * param_2, uint param_3, byte param_4)
 * Address ranges: 1001649c-10016525
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

longlong __thiscall
FUN_1001649c(void *this,int param_1,undefined4 *param_2,uint param_3,byte param_4)

{
  int iVar1;
  longlong lVar2;
  
  lVar2 = FUN_10016427(this,param_1,param_2,param_3,param_4);
  if (lVar2 == 0) {
    iVar1 = *(int *)(*(int *)((int)this + 0x3188) + 0x1344);
    lVar2 = 0;
    if ((*(uint *)(iVar1 + 0x944) <= *(uint *)(iVar1 + 0x93c)) &&
       ((*(uint *)(iVar1 + 0x944) < *(uint *)(iVar1 + 0x93c) ||
        (lVar2 = 0, *(uint *)(iVar1 + 0x940) < *(uint *)(iVar1 + 0x938))))) {
      FUN_100377e0(*(void **)(*(int *)((int)this + 0x3188) + 0x1340),*(uint *)(iVar1 + 0x940),
                   *(uint *)(iVar1 + 0x944));
      lVar2 = FUN_10016427(this,param_1,param_2,param_3,param_4);
    }
  }
  return lVar2;
}

