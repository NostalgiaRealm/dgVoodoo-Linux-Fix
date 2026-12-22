/*
 * FUN_10012fb6 at 10012fb6
 * undefined __thiscall FUN_10012fb6(void * this, float * param_1, float * param_2, int param_3, uint param_4, int * param_5, uint param_6, uint param_7, uint param_8, undefined4 param_9, undefined4 param_10, undefined4 param_11, undefined4 param_12, uint param_13, uint param_14, uint param_15, uint param_16, uint param_17, uint param_18, uint param_19, uint param_20)
 * Address ranges: 10012fb6-100133aa
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall
FUN_10012fb6(void *this,float *param_1,float *param_2,int param_3,uint param_4,int *param_5,
            uint param_6,uint param_7,uint param_8,undefined4 param_9,undefined4 param_10,
            undefined4 param_11,undefined4 param_12,uint param_13,uint param_14,uint param_15,
            uint param_16,uint param_17,uint param_18,uint param_19,uint param_20)

{
  byte *pbVar1;
  int iVar2;
  uint uVar3;
  char cVar4;
  undefined4 *puVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  undefined4 extraout_ECX;
  uint uVar9;
  bool bVar10;
  undefined1 local_8c [56];
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  int local_44;
  int local_40;
  undefined4 local_3c;
  undefined4 local_38;
  int local_34;
  int local_30;
  uint local_2c;
  int local_28;
  undefined1 local_24 [4];
  undefined4 local_20;
  uint local_1c;
  int local_14;
  void *local_10;
  int local_c;
  int local_8;
  
  local_c = (param_5 != (int *)0x0) + 1;
  iVar8 = *(int *)(*(int *)((int)this + 0x138) + 0x3688);
  iVar2 = *(int *)(iVar8 + 0x1344);
  local_10 = this;
  cVar4 = FUN_10042498(*(void **)(*(int *)((int)this + 0x138) + 0x368c),local_c,
                       *(uint *)(*(int *)(iVar8 + 0x1340) + 0xc),*(uint *)(iVar2 + 0x938),
                       *(uint *)(iVar2 + 0x93c),(int *)&local_2c);
  if (cVar4 != '\0') {
    iVar8 = *(int *)(*(int *)((int)this + 0x138) + 0x3688);
    local_8 = iVar8;
    puVar5 = FUN_1003dfbb((void *)(iVar8 + 0x1670),(byte *)&PTR_s_POSITION_1005f6f0,
                          (undefined4 *)0x1);
    FUN_1000a6f6(*(void **)((int)this + 0x138),5,puVar5,
                 *(undefined4 *)((int)this + (param_20 & 0xff) * 8 + 0x994),param_3);
    *(undefined4 *)(*(int *)((int)this + 0x138) + 0x36f8) = param_9;
    *(undefined4 *)(*(int *)((int)this + 0x138) + 0x36fc) = param_10;
    *(undefined4 *)(*(int *)((int)this + 0x138) + 0x3718) = param_11;
    *(undefined4 *)(*(int *)((int)this + 0x138) + 0x371c) = param_12;
    *(undefined4 *)(*(int *)((int)this + 0x138) + 0x3720) = 0;
    piVar6 = FUN_10042d32(*(void **)(iVar8 + 0x161c),&param_3,param_15,0);
    puVar5 = (undefined4 *)(iVar8 + 0x1344);
    local_34 = *piVar6;
    if (param_6 != 0) {
      FUN_100438ca((void *)*puVar5,param_6,0,0,4);
    }
    if (param_7 != 0) {
      piVar6 = FUN_10042d32(*(void **)(iVar8 + 0x161c),(int *)&param_6,param_16,0);
      local_30 = *piVar6;
      FUN_100438ca((void *)*puVar5,param_7,0,0,4);
    }
    if (param_8 != 0) {
      piVar6 = FUN_10042d32(*(void **)(iVar8 + 0x1620),(int *)&param_6,param_17,0);
      uVar3 = param_8;
      uVar9 = 0;
      local_14 = *piVar6;
      iVar8 = local_8;
      if (param_19 != 0) {
        do {
          FUN_100438ca((void *)*puVar5,uVar3,uVar9,0,0x10);
          uVar9 = uVar9 + 1;
          this = local_10;
          iVar8 = local_8;
        } while (uVar9 < param_19);
      }
    }
    FUN_10044411(*(int *)(iVar8 + 0x1344),(param_7 != 0) + 1,&local_34,0,
                 (int *)(-(uint)(param_8 != 0) & (uint)&local_14));
    local_3c = local_20;
    local_38 = *(undefined4 *)(*(int *)((int)this + 0x138) + 0x36b4);
    FUN_10043cdb(*(int *)(*(int *)(*(int *)((int)this + 0x138) + 0x3688) + 0x1344),2,&local_3c);
    iVar2 = *(int *)((int)this + 0x138);
    param_8 = *(int *)(iVar2 + 0x3684) * 0x18;
    param_7 = *(uint *)(iVar2 + 0x3680);
    piVar6 = FUN_10042d32(*(void **)(*(int *)(iVar2 + 0x3688) + 0x1618),(int *)&param_6,param_13,0);
    local_44 = *piVar6;
    FUN_100438ca(*(void **)(iVar8 + 0x1344),param_4,0,0,0x80);
    piVar6 = param_5;
    if (param_5 != (int *)0x0) {
      piVar7 = FUN_10042d32(*(void **)(*(int *)(*(int *)((int)this + 0x138) + 0x3688) + 0x1618),
                            (int *)&param_6,param_14,0);
      local_40 = *piVar7;
      FUN_100438ca(*(void **)(iVar8 + 0x1344),(uint)piVar6,param_18,0,0x80);
    }
    piVar7 = *(int **)(param_8 + 0x520 + param_7);
    (**(code **)(*piVar7 + 0x5c))(piVar7,1,local_24,&local_c,local_c,&local_44,&DAT_10059210,0);
    FUN_10043f35(*(int *)(*(int *)(*(int *)((int)this + 0x138) + 0x3688) + 0x1344),2,local_2c,
                 local_28);
    FUN_10043f35(*(int *)(*(int *)(*(int *)((int)this + 0x138) + 0x3688) + 0x1344),7,local_2c,
                 local_28);
    if ((piVar6 != (int *)0x0) &&
       (iVar8 = (**(code **)(*piVar6 + 0x28))(piVar6,local_8c), (*(byte *)(iVar8 + 0x30) & 2) != 0))
    {
      bVar10 = CARRY4(local_1c,local_2c);
      local_2c = local_1c + local_2c;
      local_28 = local_28 + (uint)bVar10;
      FUN_10043f35(*(int *)(*(int *)(*(int *)((int)this + 0x138) + 0x3688) + 0x1344),0x11,local_2c,
                   local_28);
    }
    FUN_1000b0d9(*(void **)((int)this + 0x138),
                 *(char *)((int)*(void **)((int)this + 0x138) + 0x3734));
    pbVar1 = (byte *)(*(int *)((int)this + 0x138) + 0x44b4);
    *pbVar1 = *pbVar1 | *(byte *)(*(int *)((int)this + 0x138) + 0x3650);
    FUN_1000a9f0(*(void **)((int)this + 0x138),
                 *(byte *)((int)*(void **)((int)this + 0x138) + 0x3734),'\0');
    param_8 = 0;
    iVar8 = FUN_10012f19(this,extraout_ECX,&param_8);
    if (param_8 != 0) {
      FUN_10010ac6(this,param_1,param_2,(float *)(iVar8 * 0x10 + param_8),(char)param_20);
      FUN_1003f41c(*(int *)((int)this + 0x9a0) + 0x38);
    }
    iVar2 = *(int *)((int)this + 0x9a0);
    local_48 = 0x10;
    local_54 = *(undefined4 *)(iVar2 + 0x68);
    local_50 = *(undefined4 *)(iVar2 + 0x6c);
    local_4c = *(undefined4 *)(iVar2 + 0x28);
    FUN_10044176(*(int *)(*(int *)(*(int *)((int)this + 0x138) + 0x3688) + 0x1344),0,1,
                 (int)&local_54);
    FUN_1004485d(*(int *)(*(int *)(*(int *)((int)this + 0x138) + 0x3688) + 0x1344),4,1,iVar8,0);
  }
  return;
}

