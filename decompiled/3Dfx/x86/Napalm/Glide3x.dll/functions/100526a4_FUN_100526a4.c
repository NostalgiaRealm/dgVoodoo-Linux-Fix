/*
 * FUN_100526a4 at 100526a4
 * undefined4 __thiscall FUN_100526a4(void * this, int * param_1, int * param_2, uint * param_3, uint * param_4, undefined4 param_5, uint param_6, int param_7, int param_8, int param_9)
 * Address ranges: 100526a4-10052dc3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Type propagation algorithm not settling */

undefined4 __thiscall
FUN_100526a4(void *this,int *param_1,int *param_2,uint *param_3,uint *param_4,undefined4 param_5,
            uint param_6,int param_7,int param_8,int param_9)

{
  uint *puVar1;
  int *piVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  void *this_00;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined8 uVar12;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  int local_30;
  int local_2c;
  int local_28 [5];
  int local_14 [4];
  
  iVar5 = (int)param_1 * 0x18;
  iVar7 = (int)param_1 * 0x1700 + 0x6c0 + (int)this;
  local_14[2] = iVar5;
  if (*(char *)(iVar7 + 0x16f8) == '\0') {
    iVar5 = FUN_10052150(this,param_1);
    *(undefined1 *)(iVar7 + 0x16f8) = 1;
  }
  if (*(int *)(iVar7 + 0x16e4) != 0) {
    local_58 = 0;
    uStack_54 = 0;
    uStack_50 = 0x43200000;
    uStack_4c = 0x43480000;
    local_48 = 0;
    local_44 = 0x3f800000;
    local_40 = 0;
    uStack_3c = 0;
    uStack_38 = 0xa0;
    uStack_34 = 200;
    FUN_1004462d(*(uint *)(iVar7 + 0x1344),1,(int)&local_58);
    FUN_100445a2(*(int *)(iVar7 + 0x1344),1,(int)&local_40);
    puVar4 = param_3;
    local_14[0] = param_3[4] + param_3[2];
    local_28[0] = param_7;
    local_14[1] = 2;
    FUN_10042d32(*(void **)(iVar7 + 0x1618),local_28 + 1,*(uint *)(iVar7 + 0x16d8),0);
    piVar2 = *(int **)(local_14[2] + 0x520 + (int)this);
    local_28[2] = 1;
    local_28[3] = 1;
    (**(code **)(*piVar2 + 0x5c))(piVar2,1,local_14,local_14 + 1,2,local_28,local_28 + 2,0);
    uVar6 = FUN_1000b6a2((void *)(iVar7 + 0x1640),(int *)&DAT_10058030);
    *(undefined4 *)(iVar7 + 0x2c) = uVar6;
    uVar6 = FUN_1000b751((void *)(iVar7 + 0x1630),(int *)&DAT_10057fcc);
    *(undefined4 *)(iVar7 + 0x38) = uVar6;
    uVar6 = FUN_1000b590((void *)(iVar7 + 0x1660),(uint *)&DAT_10058000);
    *(undefined4 *)(iVar7 + 0x34) = uVar6;
    puVar1 = (uint *)(iVar7 + 0x10);
    *(undefined4 *)(iVar7 + 0x44) = 3;
    *(undefined4 *)(iVar7 + 0x3c) = *(undefined4 *)(iVar7 + 0x11a8);
    *(undefined4 *)(iVar7 + 0x14) = *(undefined4 *)(iVar7 + 0x11a0);
    *(undefined4 *)(iVar7 + 0x18) = *(undefined4 *)(iVar7 + 0x10f8);
    *(undefined4 *)(iVar7 + 0x48) = 1;
    *(undefined4 *)(iVar7 + 0x4c) = 0x1c;
    FUN_100438a0(*(void **)(iVar7 + 0x1344),*puVar1);
    FUN_10043d46(*(int *)(iVar7 + 0x1344),*puVar1);
    iVar5 = FUN_1003e666((void *)(iVar7 + 0x1680),puVar1);
    FUN_10043dd0(*(int *)(iVar7 + 0x1344),iVar5);
    FUN_10043cdb(*(int *)(iVar7 + 0x1344),1,puVar4 + 3);
    FUN_10043e0b(*(int *)(iVar7 + 0x1344),5);
    local_14[0] = *param_2;
    param_2 = (int *)param_2[1];
    FUN_10043eea(*(int *)(iVar7 + 0x1344),0,local_14[0],(int)param_2);
    FUN_10043f35(*(int *)(iVar7 + 0x1344),1,puVar4[4] + *puVar4,
                 puVar4[1] + (uint)CARRY4(puVar4[4],*puVar4));
    FUN_10042d32(*(void **)(iVar7 + 0x161c),local_28 + 4,*(uint *)(iVar7 + 0x16dc),0);
    FUN_10044411(*(int *)(iVar7 + 0x1344),1,local_28 + 4,1,(int *)0x0);
    puVar1 = param_4;
    local_28[0] = 0x80;
    local_28[1] = 0x10;
    local_30 = *param_4 + 0x40;
    local_2c = param_4[1] + (uint)(0xffffffbf < *param_4);
    FUN_10044176(*(int *)(iVar7 + 0x1344),0,1,(int)&local_30);
    fVar9 = (float)((double)param_8 + (double)(&DAT_1005b820)[-(param_8 >> 0x1f)]);
    fVar8 = (float)((double)param_9 + (double)(&DAT_1005b820)[-(param_9 >> 0x1f)]);
    fVar11 = (fVar9 + 0.5) / fVar9;
    uVar3 = puVar1[2];
    *(undefined4 *)(uVar3 + 0x40) = 0xbf800000;
    *(undefined4 *)(uVar3 + 0x44) = 0x3f800000;
    *(float *)(uVar3 + 0x48) = 0.5 / fVar9;
    *(float *)(uVar3 + 0x4c) = 0.5 / fVar8;
    fVar10 = (fVar8 + 0.5) / fVar8;
    *(undefined4 *)(uVar3 + 0x50) = 0x3f800000;
    *(undefined4 *)(uVar3 + 0x54) = 0x3f800000;
    *(float *)(uVar3 + 0x58) = fVar11;
    *(float *)(uVar3 + 0x5c) = 0.5 / fVar8;
    *(undefined4 *)(uVar3 + 0x60) = 0xbf800000;
    *(undefined4 *)(uVar3 + 100) = 0xbf800000;
    *(float *)(uVar3 + 0x68) = 0.5 / fVar9;
    *(float *)(uVar3 + 0x6c) = fVar10;
    *(undefined4 *)(uVar3 + 0x70) = 0x3f800000;
    *(undefined4 *)(uVar3 + 0x74) = 0xbf800000;
    *(float *)(uVar3 + 0x78) = fVar11;
    *(float *)(uVar3 + 0x7c) = fVar10;
    *(undefined4 *)(uVar3 + 0x80) = 0xbf800000;
    *(undefined4 *)(uVar3 + 0x84) = 0x3f800000;
    *(undefined4 *)(uVar3 + 0x88) = 0xc2200000;
    *(undefined4 *)(uVar3 + 0x8c) = 0xc2280000;
    *(undefined4 *)(uVar3 + 0x90) = 0x3f800000;
    *(undefined4 *)(uVar3 + 0x94) = 0x3f800000;
    *(undefined4 *)(uVar3 + 0x98) = 0x43480000;
    *(undefined4 *)(uVar3 + 0x9c) = 0xc2280000;
    *(undefined4 *)(uVar3 + 0xa0) = 0xbf800000;
    *(undefined4 *)(uVar3 + 0xa4) = 0xbf800000;
    *(undefined4 *)(uVar3 + 0xa8) = 0xc2200000;
    *(undefined4 *)(uVar3 + 0xac) = 0x43720000;
    *(undefined4 *)(uVar3 + 0xb0) = 0x3f800000;
    *(undefined4 *)(uVar3 + 0xb4) = 0xbf800000;
    *(undefined4 *)(uVar3 + 0xb8) = 0x43480000;
    *(undefined4 *)(uVar3 + 0xbc) = 0x43720000;
    FUN_100438ca(*(void **)(iVar7 + 0x1344),*(uint *)(iVar7 + 0x16e0),0,0,4);
    FUN_100438ca(*(void **)(iVar7 + 0x1344),*(uint *)(iVar7 + 0x16e4),0,0,4);
    FUN_100438ca(*(void **)(iVar7 + 0x1344),param_6,0,0,0x80);
    FUN_1004485d(*(int *)(iVar7 + 0x1344),4,1,0,0);
    FUN_10042d32(*(void **)(iVar7 + 0x161c),&param_7,*(uint *)(iVar7 + 0x16dc),1);
    FUN_10044411(*(int *)(iVar7 + 0x1344),1,&param_7,1,(int *)0x0);
    FUN_1004485d(*(int *)(iVar7 + 0x1344),4,1,0,0);
    puVar1 = (uint *)(iVar7 + 0x80);
    FUN_100438a0(*(void **)(iVar7 + 0x1344),*puVar1);
    FUN_10043d8d(*(int *)(iVar7 + 0x1344),*puVar1);
    *(undefined4 *)(iVar7 + 0x84) = *(undefined4 *)(iVar7 + 0x10e4);
    this_00 = (void *)(iVar7 + 0x169c);
    iVar5 = FUN_10051748(this_00,puVar1);
    FUN_10043dd0(*(int *)(iVar7 + 0x1344),iVar5);
    FUN_10044074(*(int *)(iVar7 + 0x1344),0,param_3[4] * 2 + *param_3,
                 param_3[1] + (uint)CARRY4(param_3[4] * 2,*param_3));
    uVar12 = (**(code **)(**(int **)(iVar7 + 0x16e8) + 0x2c))(*(int **)(iVar7 + 0x16e8));
    FUN_100440c8(*(int *)(iVar7 + 0x1344),1,(int)uVar12,(int)((ulonglong)uVar12 >> 0x20));
    uVar12 = (**(code **)(**(int **)(iVar7 + 0x16f4) + 0x2c))(*(int **)(iVar7 + 0x16f4));
    FUN_100440c8(*(int *)(iVar7 + 0x1344),2,(int)uVar12,(int)((ulonglong)uVar12 >> 0x20));
    uVar12 = (**(code **)(**(int **)(iVar7 + 0x16ec) + 0x2c))(*(int **)(iVar7 + 0x16ec));
    FUN_1004411f(*(int *)(iVar7 + 0x1344),3,(int)uVar12,(int)((ulonglong)uVar12 >> 0x20));
    FUN_100438ca(*(void **)(iVar7 + 0x1344),*(uint *)(iVar7 + 0x16e0),0,0,0x40);
    FUN_100438ca(*(void **)(iVar7 + 0x1344),*(uint *)(iVar7 + 0x16f4),0,1,0x40);
    FUN_100438ca(*(void **)(iVar7 + 0x1344),*(uint *)(iVar7 + 0x16ec),0,1,0x40);
    FUN_100448d4(*(int *)(iVar7 + 0x1344),0x28,0x19,1);
    *(undefined4 *)(iVar7 + 0x84) = *(undefined4 *)(iVar7 + 0x10e8);
    iVar5 = FUN_10051748(this_00,puVar1);
    FUN_10043dd0(*(int *)(iVar7 + 0x1344),iVar5);
    FUN_100448d4(*(int *)(iVar7 + 0x1344),1,0x19,1);
    *(undefined4 *)(iVar7 + 0x84) = *(undefined4 *)(iVar7 + 0x10ec);
    iVar5 = FUN_10051748(this_00,puVar1);
    FUN_10043dd0(*(int *)(iVar7 + 0x1344),iVar5);
    FUN_100448d4(*(int *)(iVar7 + 0x1344),0x28,0x19,1);
    FUN_1004b962(iVar7,*(uint *)(iVar7 + 0x16f0),*(uint *)(iVar7 + 0x16ec));
    local_58 = 0;
    uStack_54 = 0;
    uStack_50 = 0x43a00000;
    uStack_4c = 0x43480000;
    local_48 = 0;
    local_44 = 0x3f800000;
    local_40 = 0;
    uStack_3c = 0;
    uStack_38 = 0x140;
    uStack_34 = 200;
    FUN_1004462d(*(uint *)(iVar7 + 0x1344),1,(int)&local_58);
    FUN_100445a2(*(int *)(iVar7 + 0x1344),1,(int)&local_40);
    *(undefined4 *)(iVar7 + 0x18) = *(undefined4 *)(iVar7 + 0x1198);
    iVar5 = FUN_1003e666((void *)(iVar7 + 0x1680),(uint *)(iVar7 + 0x10));
    FUN_10043dd0(*(int *)(iVar7 + 0x1344),iVar5);
    FUN_100438ca(*(void **)(iVar7 + 0x1344),*(uint *)(iVar7 + 0x16e0),0,0,0x80);
    FUN_100438ca(*(void **)(iVar7 + 0x1344),*(uint *)(iVar7 + 0x16e4),0,0,4);
    FUN_10042d32(*(void **)(iVar7 + 0x161c),(int *)&param_1,*(uint *)(iVar7 + 0x16dc),1);
    FUN_10044411(*(int *)(iVar7 + 0x1344),1,(int *)&param_1,1,(int *)0x0);
    FUN_10043eea(*(int *)(iVar7 + 0x1344),0,local_14[0],(int)param_2);
    FUN_10043f35(*(int *)(iVar7 + 0x1344),1,param_3[4] + *param_3,
                 param_3[1] + (uint)CARRY4(param_3[4],*param_3));
    uVar12 = (**(code **)(**(int **)(iVar7 + 0x16e8) + 0x2c))(*(int **)(iVar7 + 0x16e8));
    FUN_10043f87(*(int *)(iVar7 + 0x1344),2,(int)uVar12,(int)((ulonglong)uVar12 >> 0x20));
    uVar12 = (**(code **)(**(int **)(iVar7 + 0x16f0) + 0x2c))(*(int **)(iVar7 + 0x16f0));
    FUN_10043f87(*(int *)(iVar7 + 0x1344),3,(int)uVar12,(int)((ulonglong)uVar12 >> 0x20));
    iVar5 = FUN_1004485d(*(int *)(iVar7 + 0x1344),4,1,4,0);
  }
  return CONCAT31((int3)((uint)iVar5 >> 8),1);
}

