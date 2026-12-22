/*
 * FUN_10006a36 at 10006a36
 * undefined4 __thiscall FUN_10006a36(void * this, uint param_1, undefined4 param_2)
 * Address ranges: 10006a36-10006b20
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall FUN_10006a36(void *this,uint param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  undefined4 extraout_ECX;
  undefined4 uVar6;
  undefined4 *puVar7;
  LPVOID local_20;
  int local_1c;
  int local_10;
  int local_c;
  undefined4 local_8;
  
  local_8 = 0;
  uVar6 = 0;
  if ((int)param_1 < 0) {
    uVar4 = FUN_1000a6c3(this,param_1,0);
    if (uVar4 != *(uint *)((int)this + 8)) {
      iVar1 = *(int *)((int)this + 4);
      iVar5 = uVar4 * 0x10;
      if (((*(uint *)(iVar5 + iVar1) == param_1) && (*(int *)(iVar5 + 4 + iVar1) == 0)) &&
         (puVar7 = (undefined4 *)(iVar1 + 0xc + iVar5), puVar7 != (undefined4 *)0x0)) {
        return *puVar7;
      }
    }
    iVar5 = *(int *)((int)this + 0x14) * 0x1510;
    iVar1 = *(int *)((int)this + 0x10);
    local_10 = iVar1;
    local_c = iVar5;
    FUN_1000695b(&local_20,0x100);
    uVar6 = 0x40;
    if (0xafff < *(int *)(iVar5 + 0x520 + iVar1)) {
      uVar6 = 0x50;
    }
    cVar3 = FUN_1001ed86(uVar6,0,param_1,(int *)&local_20,extraout_ECX,(char)param_2);
    if (cVar3 != '\0') {
      FUN_1004b114(*(void **)((int)this + 0x10),local_20,local_1c - (int)local_20);
      piVar2 = *(int **)(local_c + 0x510 + local_10);
      (**(code **)(*piVar2 + 0x3c))(piVar2,local_20,local_1c - (int)local_20,0,&local_8);
      FUN_1000a3d4(this,&param_1,&local_8);
    }
    thunk_FUN_10061061(local_20);
    uVar6 = local_8;
  }
  return uVar6;
}

