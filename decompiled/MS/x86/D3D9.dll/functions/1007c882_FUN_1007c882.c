/*
 * FUN_1007c882 at 1007c882
 * int * __thiscall FUN_1007c882(void * this, uint param_1, int * param_2)
 * Address ranges: 1007c882-1007c956
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int * __thiscall FUN_1007c882(void *this,uint param_1,int *param_2)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  undefined4 extraout_ECX;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 *local_18;
  int local_14;
  int *local_8;
  
  piVar5 = (int *)0x0;
  local_8 = (int *)0x0;
  if ((int)param_1 < 0) {
    uVar3 = FUN_10008918(this,param_1,0);
    if (uVar3 != *(uint *)((int)this + 8)) {
      iVar1 = *(int *)((int)this + 4);
      iVar4 = uVar3 * 0x10;
      if (((*(uint *)(iVar4 + iVar1) == param_1) && (*(int *)(iVar4 + 4 + iVar1) == 0)) &&
         (puVar6 = (undefined4 *)(iVar1 + 0xc + iVar4), puVar6 != (undefined4 *)0x0)) {
        return (int *)*puVar6;
      }
    }
    iVar1 = *(int *)((int)this + 0x14);
    iVar4 = *(int *)((int)this + 0x10);
    FUN_10036a6e(&local_18,0x100);
    cVar2 = FUN_1008c844((0xbfff < *(int *)(iVar1 * 0x1700 + 0x6c0 + iVar4)) + 0x50,1,param_1,
                         (int *)&local_18,extraout_ECX,(char)param_2);
    piVar5 = local_8;
    if (cVar2 != '\0') {
      FUN_100c3949(*(void **)((int)this + 0x10),local_18,local_14 - (int)local_18);
      param_2 = FUN_100c6ead(local_14 - (int)local_18,local_18);
      FUN_1007780a(this,&param_1,&param_2);
      piVar5 = param_2;
    }
    thunk_FUN_100d0aac(local_18);
  }
  return piVar5;
}

