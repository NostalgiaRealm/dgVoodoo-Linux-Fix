/*
 * FUN_100663fb at 100663fb
 * int * __thiscall FUN_100663fb(void * this, uint param_1)
 * Address ranges: 100663fb-100664c2
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int * __thiscall FUN_100663fb(void *this,uint param_1)

{
  int iVar1;
  uint uVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  undefined4 *local_1c;
  int local_18;
  int *local_c [2];
  
  uVar2 = param_1;
  piVar6 = (int *)0x0;
  local_c[0] = (int *)0x0;
  if ((int)param_1 < 0) {
    uVar4 = FUN_10007dd8(this,param_1,0);
    if (uVar4 != *(uint *)((int)this + 8)) {
      iVar1 = *(int *)((int)this + 4);
      iVar5 = uVar4 * 0x10;
      if (((*(uint *)(iVar5 + iVar1) == uVar2) && (*(int *)(iVar5 + 4 + iVar1) == 0)) &&
         (puVar7 = (undefined4 *)(iVar1 + 0xc + iVar5), puVar7 != (undefined4 *)0x0)) {
        return (int *)*puVar7;
      }
    }
    iVar1 = *(int *)((int)this + 0x14);
    iVar5 = *(int *)((int)this + 0x10);
    FUN_1002d791(&local_1c,0x100);
    cVar3 = FUN_10076764((0xbfff < *(int *)(iVar1 * 0x1700 + 0x6c0 + iVar5)) + 0x50,1,param_1,
                         (int *)&local_1c);
    if (cVar3 != '\0') {
      FUN_100a073d(*(void **)((int)this + 0x10),local_1c,local_18 - (int)local_1c);
      local_c[0] = FUN_100a3c89(local_18 - (int)local_1c,local_1c);
      FUN_100614d3(this,&param_1,local_c);
    }
    piVar6 = local_c[0];
    thunk_FUN_100ad7ec(local_1c);
  }
  return piVar6;
}

