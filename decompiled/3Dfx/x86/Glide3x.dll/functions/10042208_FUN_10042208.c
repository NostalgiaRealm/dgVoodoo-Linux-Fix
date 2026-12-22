/*
 * FUN_10042208 at 10042208
 * undefined4 __thiscall FUN_10042208(void * this, uint param_1, uint param_2, void * param_3, int param_4, int * param_5)
 * Address ranges: 10042208-1004234e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall
FUN_10042208(void *this,uint param_1,uint param_2,void *param_3,int param_4,int *param_5)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  void *pvVar9;
  undefined4 uVar10;
  int iVar11;
  undefined4 *puVar12;
  uint local_78 [3];
  undefined4 local_6c;
  undefined4 local_68 [6];
  uint local_50 [3];
  int local_44;
  undefined4 local_40;
  int local_3c;
  int local_38;
  int local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18;
  int local_14;
  int local_10;
  void *local_c;
  
  uVar1 = *(uint *)(param_4 + 4);
  local_c = this;
  FUN_1003cc4f(*(void **)((int)this + 0x8e4),uVar1,0,1,*(int *)((int)this + 0x8e0),(int)this,0x800,
               *(int *)((int)this + 0x938),*(int *)((int)this + 0x93c));
  FUN_1004057f(this,param_1,param_2,0,0x400);
  iVar2 = *(int *)(param_4 + 0xc);
  uVar3 = *(uint *)(param_4 + 8);
  FUN_1004d5d8(param_3,*(int *)(param_4 + 0x18),uVar3,iVar2,*(uint *)(param_4 + 0x10),
               *(uint *)(param_4 + 0x14),*(int **)(*(int *)((int)local_c + 0x8e0) + 0xc),
               *(uint *)((int)local_c + 0x938),*(undefined4 *)((int)local_c + 0x93c));
  local_78[1] = 0;
  local_40 = *(undefined4 *)(param_4 + 0x20);
  local_50[2] = uVar3 - *(uint *)(param_4 + 0x10);
  local_44 = (iVar2 - *(int *)(param_4 + 0x14)) - (uint)(uVar3 < *(uint *)(param_4 + 0x10));
  iVar2 = param_5[3];
  iVar4 = *param_5;
  iVar5 = param_5[4];
  iVar6 = param_5[5];
  iVar7 = param_5[1];
  iVar8 = param_5[2];
  local_30 = *(undefined4 *)(param_4 + 0x1c);
  local_78[0] = param_1;
  local_78[2] = param_2;
  local_6c = 0;
  puVar12 = local_68;
  local_50[0] = uVar1;
  local_3c = iVar2 - iVar4;
  for (iVar11 = 6; pvVar9 = local_c, iVar11 != 0; iVar11 = iVar11 + -1) {
    *puVar12 = 0;
    puVar12 = puVar12 + 1;
  }
  local_50[1] = 1;
  local_2c = 0;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  local_38 = iVar5 - iVar7;
  local_34 = iVar6 - iVar8;
  local_18 = iVar2 - iVar4;
  local_14 = iVar5 - iVar7;
  local_10 = iVar6 - iVar8;
  FUN_1003fe8e((int)local_c);
  FUN_1003ff83((int)pvVar9);
  (**(code **)(**(int **)((int)pvVar9 + 0x638) + 0x40))
            (*(int **)((int)pvVar9 + 0x638),local_78,*param_5,param_5[1],param_5[2],local_50,
             &local_24);
  uVar10 = FUN_1003ff3b((int)pvVar9);
  return CONCAT31((int3)((uint)uVar10 >> 8),1);
}

