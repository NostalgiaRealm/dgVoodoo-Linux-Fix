/*
 * FUN_10016aa9 at 10016aa9
 * longlong __thiscall FUN_10016aa9(void * this, int param_1, undefined4 * param_2, uint param_3, byte param_4)
 * Address ranges: 10016aa9-10016b28
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

longlong __thiscall
FUN_10016aa9(void *this,int param_1,undefined4 *param_2,uint param_3,byte param_4)

{
  int iVar1;
  uint uVar2;
  longlong lVar3;
  
  lVar3 = FUN_10016a34(this,param_1,param_2,param_3,param_4);
  if (lVar3 == 0) {
    iVar1 = *(int *)(*(int *)((int)this + 0x3188) + 0x1344);
    uVar2 = *(uint *)(iVar1 + 0x944);
    if ((uVar2 <= *(uint *)(iVar1 + 0x93c)) &&
       ((uVar2 < *(uint *)(iVar1 + 0x93c) || (*(uint *)(iVar1 + 0x940) < *(uint *)(iVar1 + 0x938))))
       ) {
      FUN_10037e66(*(void **)(*(int *)((int)this + 0x3188) + 0x1340),*(uint *)(iVar1 + 0x940),uVar2)
      ;
      lVar3 = FUN_10016a34(this,param_1,param_2,param_3,param_4);
    }
  }
  return lVar3;
}

