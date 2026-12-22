/*
 * FUN_1004bd17 at 1004bd17
 * undefined4 __thiscall FUN_1004bd17(void * this, int * param_1, uint * param_2, int param_3, int * param_4, undefined4 * param_5)
 * Address ranges: 1004bd17-1004c527
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall
FUN_1004bd17(void *this,int *param_1,uint *param_2,int param_3,int *param_4,undefined4 *param_5)

{
  char cVar1;
  uint *puVar2;
  uint uVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  undefined4 extraout_ECX;
  float fVar8;
  int iVar9;
  undefined1 local_180 [16];
  uint local_170;
  uint local_168;
  uint local_148 [10];
  undefined1 local_120 [16];
  uint local_110;
  uint local_108;
  int *local_100;
  undefined4 local_e8 [2];
  undefined1 local_e0 [8];
  int *local_d8;
  int local_d4;
  int *local_d0;
  undefined4 local_cc;
  undefined8 local_c8;
  uint local_c0;
  int *local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  int local_a8;
  int local_a4;
  undefined4 *local_a0;
  int iStack_9c;
  uint local_98;
  undefined4 local_94;
  float *local_90;
  uint *local_84;
  uint *local_80;
  uint *local_7c;
  int local_78;
  int *local_74;
  uint local_70;
  float local_6c;
  float local_68;
  int local_64;
  undefined4 local_60;
  uint local_5c [2];
  undefined4 local_54;
  undefined4 local_50;
  int *local_4c;
  uint local_48;
  float local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  char local_2c;
  char local_2b;
  uint local_28;
  undefined4 uStack_24;
  uint uStack_20;
  uint uStack_1c;
  int local_14;
  void *local_10;
  int *local_c;
  
  iVar9 = (int)this + param_1[2] * 0x1700 + 0x6c0;
  local_c = (int *)param_1[param_1[0x35a] + 0x35c];
  local_10 = this;
  FUN_10042d32(*(void **)(iVar9 + 0x161c),&local_14,param_1[0x35e],param_1[0x35a]);
  (**(code **)(*(int *)param_2[1] + 0x28))((int *)param_2[1],local_180);
  (**(code **)(*local_c + 0x28))(local_c,local_120);
  puVar2 = FUN_10048a0a(local_5c,param_1,param_4,local_170,local_168,local_110,local_108,param_3,
                        (int)local_100);
  if (((local_5c[0] == 0) && (local_2c == '\0')) && (local_2b == '\0')) {
    return (uint)puVar2 & 0xffffff00;
  }
  piVar5 = (int *)(*(int *)(iVar9 + 0x1344) + 0x634);
  *piVar5 = *piVar5 + 1;
  if (*param_2 != 0) {
    FUN_1004b912(iVar9,param_2[1],*param_2,param_3);
  }
  if (local_2c != '\0') {
    FUN_100438ca(*(void **)(iVar9 + 0x1344),(uint)local_c,0,0,4);
    uVar3 = FUN_10048c86((int)local_5c,local_110,local_108,local_e8);
    local_28 = 0;
    uStack_24 = 0;
    uStack_20 = 0;
    uStack_1c = 0;
    FUN_100447d7(*(int *)(iVar9 + 0x1344),local_14,&local_28,uVar3,local_e8);
  }
  if (param_2[2] == 0) goto LAB_1004c3f2;
  uVar4 = FUN_10048c0f((int *)local_5c,local_110,local_108);
  if ((char)uVar4 == '\0') {
    if (((uint)((int)local_44 - (int)local_4c) / (uint)param_1[6] <
         (uint)((local_34 - local_3c) * 2)) &&
       ((local_40 - local_48) / (uint)param_1[7] < (uint)((local_30 - local_38) * 2))) {
      iVar7 = 0;
    }
    else {
      iVar7 = 5;
    }
    fVar8 = 1.4013e-45;
    if (param_1[9] == 7) {
      fVar8 = 4.2039e-45;
    }
    cVar1 = FUN_10042498(*(void **)(iVar9 + 0x1628),iVar7 + (int)fVar8,
                         *(uint *)(*(int *)(iVar9 + 0x1340) + 0xc),
                         *(uint *)(*(int *)(iVar9 + 0x1344) + 0x938),
                         *(uint *)(*(int *)(iVar9 + 0x1344) + 0x93c),(int *)(local_148 + 4));
    if (cVar1 == '\0') goto LAB_1004c3f2;
    piVar5 = (int *)FUN_1003f3d2((void *)(*(int *)(iVar9 + 0xc) + 0x38),(int *)&local_28,2,
                                 *(int *)(*(int *)(iVar9 + 0x1340) + 0xc),
                                 *(undefined4 *)(iVar9 + 0x90),*(undefined4 *)(iVar9 + 0x94));
    local_a8 = *piVar5;
    local_a4 = piVar5[1];
    local_a0 = (undefined4 *)piVar5[2];
    iStack_9c = piVar5[3];
    if (local_a0 != (undefined4 *)0x0) {
      FUN_10048d64(local_10,param_1,extraout_ECX,extraout_ECX,local_110,local_108,*param_4,
                   param_4[1],param_4[2],(float *)(iVar9 + 0xa0));
      FUN_10056b30(local_a0,(float *)(iVar9 + 0xa0),0x1040);
      FUN_1003f41c(*(int *)(iVar9 + 0xc) + 0x38);
    }
    FUN_1003f3d2((void *)(*(int *)(iVar9 + 8) + 0x38),(int *)&local_98,2,
                 *(int *)(*(int *)(iVar9 + 0x1340) + 0xc),*(undefined4 *)(iVar9 + 0x90),
                 *(undefined4 *)(iVar9 + 0x94));
    if (local_90 == (float *)0x0) goto LAB_1004c3f2;
    *(void **)(*(int *)(iVar9 + 0x1344) + 0x948) = local_10;
    if ((param_1[9] == 7) &&
       (uVar4 = FUN_100526a4(local_10,(int *)param_1[2],&local_a8,local_148 + 4,&local_98,1,
                             param_2[1],param_2[3],local_170,local_168), (char)uVar4 != '\0')) {
      param_2[1] = *(uint *)(iVar9 + 0x16e4);
      puVar2 = (uint *)FUN_10042d32(*(void **)(iVar9 + 0x1618),(int *)&param_4,
                                    *(int *)(iVar9 + 0x16d8) + 1,0);
      param_2[3] = *puVar2;
    }
    *(undefined4 *)(iVar9 + 0x48) = 1;
    *(int **)(iVar9 + 0x4c) = local_100;
    uVar4 = FUN_1000b6a2((void *)(iVar9 + 0x1640),(int *)&DAT_10058030);
    *(undefined4 *)(iVar9 + 0x2c) = uVar4;
    uVar4 = FUN_1000b751((void *)(iVar9 + 0x1630),(int *)&DAT_10057fcc);
    *(undefined4 *)(iVar9 + 0x38) = uVar4;
    uVar4 = FUN_1000b590((void *)(iVar9 + 0x1660),(uint *)&DAT_10058000);
    *(undefined4 *)(iVar9 + 0x34) = uVar4;
    FUN_1003f41c(*(int *)(iVar9 + 8) + 0x38);
    FUN_100438a0(*(void **)(iVar9 + 0x1344),*(uint *)(iVar9 + 0x10));
    FUN_10043d46(*(int *)(iVar9 + 0x1344),*(int *)(iVar9 + 0x10));
    FUN_10043cdb(*(int *)(iVar9 + 0x1344),1,local_148 + 7);
    FUN_10043e0b(*(int *)(iVar9 + 0x1344),5);
    local_28 = local_98;
    uStack_24 = local_94;
    uStack_20 = 0x200;
    uStack_1c = 0x10;
    FUN_10044176(*(int *)(iVar9 + 0x1344),0,1,(int)&local_28);
    FUN_10043eea(*(int *)(iVar9 + 0x1344),0,local_a8,local_a4);
    if (param_1[9] != 7) {
      local_84 = local_5c;
      local_80 = local_148 + 4;
      local_7c = &local_98;
      local_70 = param_2[1];
      local_6c = (float)param_2[3];
      local_74 = param_1;
      local_64 = 0;
      local_60 = 0;
      local_78 = iVar9;
      local_68 = fVar8;
      FUN_10048eff(local_10,local_5c,(int)param_1,&local_84);
      param_2[1] = local_70;
      param_2[3] = (uint)local_6c;
    }
    uVar4 = FUN_10048c0f((int *)local_5c,local_110,local_108);
    if ((char)uVar4 == '\0') {
      *(undefined4 *)(iVar9 + 0x18) =
           *(undefined4 *)(iVar9 + 0x10f0 + (uint)(byte)(&DAT_10057f48)[local_5c[0]] * 4);
      *(undefined4 *)(iVar9 + 0x14) = *(undefined4 *)(iVar9 + 0x119c);
      *(undefined4 *)(iVar9 + 0x3c) = *(undefined4 *)(iVar9 + 0x11a4);
      uVar3 = FUN_1003e666((void *)(iVar9 + 0x1680),(uint *)(iVar9 + 0x10));
      FUN_100438a0(*(void **)(iVar9 + 0x1344),uVar3);
      FUN_10043dd0(*(int *)(iVar9 + 0x1344),uVar3);
      FUN_100438ca(*(void **)(iVar9 + 0x1344),(uint)local_c,0,0,4);
      FUN_100438ca(*(void **)(iVar9 + 0x1344),param_2[1],0,0,0x80);
      piVar5 = *(int **)(param_1[2] * 0x18 + 0x520 + (int)local_10);
      (**(code **)(*piVar5 + 0x60))(piVar5,1,local_148[6],param_2[3],0);
      FUN_10043f35(*(int *)(iVar9 + 0x1344),1,local_148[4],local_148[5]);
      FUN_10044411(*(int *)(iVar9 + 0x1344),1,&local_14,0,(int *)0x0);
      local_74 = (int *)0x0;
      local_70 = 0;
      local_64 = 0;
      local_60 = 0x3f800000;
      local_28 = 0;
      uStack_24 = 0;
      uStack_20 = local_110;
      uStack_1c = local_108;
      local_6c = (float)((double)(int)local_110 + (double)(&DAT_1005b820)[-((int)local_110 >> 0x1f)]
                        );
      local_68 = (float)((double)(int)local_108 + (double)(&DAT_1005b820)[-((int)local_108 >> 0x1f)]
                        );
      FUN_1004462d(*(uint *)(iVar9 + 0x1344),1,(int)&local_74);
      FUN_100445a2(*(int *)(iVar9 + 0x1344),1,(int)&local_28);
      piVar5 = (int *)0x0;
      iVar7 = 0;
      if (*(char *)((int)&DAT_10057f84 + local_5c[0]) != '\0') {
        (**(code **)(*(int *)param_2[1] + 0x28))((int *)param_2[1],local_e0);
        piVar5 = local_d0;
        iVar7 = (int)local_c8;
      }
      FUN_10049151((int)param_1,(int)local_5c,local_90,(int)piVar5,iVar7);
      FUN_1004485d(*(int *)(iVar9 + 0x1344),4,1,0,0);
      goto LAB_1004c3f2;
    }
  }
  FUN_100438ca(*(void **)(iVar9 + 0x1344),(uint)local_c,0,0,0x400);
  FUN_100438ca(*(void **)(iVar9 + 0x1344),param_2[1],0,0,0x800);
  local_d0 = local_c;
  local_cc = 0;
  local_148[1] = 0;
  local_c8 = 0;
  puVar2 = &local_c0;
  for (iVar7 = 6; iVar7 != 0; iVar7 = iVar7 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  local_148[2] = 0;
  local_148[3] = 0;
  local_148[0] = param_2[1];
  puVar2 = local_148 + 4;
  for (iVar7 = 6; iVar7 != 0; iVar7 = iVar7 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  local_74 = local_4c;
  local_70 = local_48;
  local_68 = local_44;
  local_64 = local_40;
  local_6c = 0.0;
  local_60 = 1;
  FUN_10044798(*(int *)(iVar9 + 0x1344),&local_d0,local_3c,local_38,0,local_148,&local_74);
LAB_1004c3f2:
  if (param_5 != (undefined4 *)0x0) {
    iVar7 = (local_34 - local_3c) * param_1[6];
    iVar6 = (local_30 - local_38) * param_1[7];
    local_b8 = (float)((double)iVar7 + (double)(&DAT_1005b820)[-(iVar7 >> 0x1f)]) /
               (float)((int)local_44 - (int)local_4c);
    local_d8 = local_c;
    local_d4 = local_14;
    local_b4 = (float)((double)iVar6 + (double)(&DAT_1005b820)[-(iVar6 >> 0x1f)]) /
               (float)(int)(local_40 - local_48);
    local_d0 = local_100;
    local_cc = local_54;
    local_c8 = CONCAT44(local_110,local_50);
    local_c0 = local_108;
    local_bc = &local_3c;
    local_b0 = (float)local_3c - (float)(int)local_4c * local_b8;
    local_ac = (float)local_38 - (float)(int)local_48 * local_b4;
    (**(code **)*param_5)(&local_d8);
  }
  uVar3 = FUN_1004384b((void *)(*(int *)(iVar9 + 0x1344) + 4),'\0');
  return CONCAT31((int3)(uVar3 >> 8),1);
}

