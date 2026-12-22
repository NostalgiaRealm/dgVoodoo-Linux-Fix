/*
 * FUN_10054d1d at 10054d1d
 * undefined4 __thiscall FUN_10054d1d(void * this, uint param_1, uint param_2, void * param_3, int param_4, int * param_5)
 * Address ranges: 10054d1d-10054e80
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall
FUN_10054d1d(void *this,uint param_1,uint param_2,void *param_3,int param_4,int *param_5)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  int local_64;
  int local_60;
  int local_5c;
  undefined4 local_58;
  undefined4 local_54;
  int local_50;
  int local_4c;
  undefined4 local_48;
  int local_44;
  int local_40;
  int local_3c;
  undefined4 local_38;
  undefined4 local_34;
  uint local_30 [3];
  undefined4 local_24;
  undefined4 local_20 [7];
  
  FUN_10050495(*(void **)((int)this + 0x8e4),*(uint *)(param_4 + 4),0,1,*(int *)((int)this + 0x8e0),
               (int)this,0x800,*(int *)((int)this + 0x938),*(int *)((int)this + 0x93c));
  FUN_10052e40(this,param_1,param_2,0,0x400);
  FUN_1005a9dd(param_3,*(int *)(param_4 + 0x18),*(int *)(param_4 + 8),*(undefined4 *)(param_4 + 0xc)
               ,*(uint *)(param_4 + 0x10),*(uint *)(param_4 + 0x14),
               *(int **)(*(int *)((int)this + 0x8e0) + 0xc),*(uint *)((int)this + 0x938),
               *(undefined4 *)((int)this + 0x93c));
  local_58 = *(undefined4 *)(param_4 + 4);
  local_50 = *(uint *)(param_4 + 8) - *(uint *)(param_4 + 0x10);
  local_4c = (*(int *)(param_4 + 0xc) - *(int *)(param_4 + 0x14)) -
             (uint)(*(uint *)(param_4 + 8) < *(uint *)(param_4 + 0x10));
  local_48 = *(undefined4 *)(param_4 + 0x20);
  local_30[0] = param_1;
  local_60 = param_5[4] - param_5[1];
  local_64 = param_5[3] - *param_5;
  local_5c = param_5[5] - param_5[2];
  local_30[1] = 0;
  local_24 = 0;
  local_38 = *(undefined4 *)(param_4 + 0x1c);
  local_30[2] = param_2;
  puVar3 = local_20;
  for (iVar2 = 6; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  local_54 = 1;
  local_34 = 0;
  local_70 = 0;
  local_6c = 0;
  local_68 = 0;
  local_44 = local_64;
  local_40 = local_60;
  local_3c = local_5c;
  FUN_1005274f((int)this);
  FUN_10052844((int)this);
  (**(code **)(**(int **)((int)this + 0x638) + 0x40))
            (*(int **)((int)this + 0x638),local_30,*param_5,param_5[1],param_5[2],&local_58,
             &local_70);
  uVar1 = FUN_100527fc((int)this);
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}

