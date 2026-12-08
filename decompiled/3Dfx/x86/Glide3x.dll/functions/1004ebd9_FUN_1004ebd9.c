/*
 * FUN_1004ebd9 at 1004ebd9
 * undefined4 __thiscall FUN_1004ebd9(void * this, int * param_1, int * param_2, uint * param_3, uint * param_4, undefined4 param_5, uint param_6, int param_7, int param_8, int param_9)
 * Address ranges: 1004ebd9-1004f2da
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Type propagation algorithm not settling */

undefined4 __thiscall
FUN_1004ebd9(void *this,int *param_1,int *param_2,uint *param_3,uint *param_4,undefined4 param_5,
            uint param_6,int param_7,int param_8,int param_9)

{
  uint *puVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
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
  
  piVar7 = param_1;
  iVar4 = (int)param_1 * 0x18;
  piVar6 = (int *)((int)param_1 * 0x1700 + 0x6c0 + (int)this);
  param_1 = piVar6;
  local_14[2] = iVar4;
  if ((char)piVar6[0x5be] == '\0') {
    iVar4 = FUN_1004e671(this,piVar7);
    *(undefined1 *)(piVar6 + 0x5be) = 1;
  }
  if (piVar6[0x5b9] != 0) {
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
    FUN_10040c47(piVar6[0x4d1],1,(int)&local_58);
    FUN_10040bbc(piVar6[0x4d1],1,(int)&local_40);
    puVar3 = param_3;
    local_14[0] = param_3[4] + param_3[2];
    local_28[0] = param_7;
    local_14[1] = 2;
    FUN_1003f2c8((void *)piVar6[0x586],local_28 + 1,piVar6[0x5b6],0);
    piVar7 = *(int **)(local_14[2] + 0x520 + (int)this);
    local_28[2] = 1;
    local_28[3] = 1;
    (**(code **)(*piVar7 + 0x5c))(piVar7,1,local_14,local_14 + 1,2,local_28,local_28 + 2,0);
    iVar4 = FUN_1000ae8b(piVar6 + 0x590,(int *)&DAT_10054da0);
    piVar6[0xb] = iVar4;
    iVar4 = FUN_1000af3a(piVar6 + 0x58c,(int *)&DAT_10054d3c);
    piVar6[0xe] = iVar4;
    iVar4 = FUN_1000ad79(piVar6 + 0x598,(uint *)&DAT_10054d70);
    piVar6[0xd] = iVar4;
    puVar1 = (uint *)(piVar6 + 4);
    piVar6[0xf] = piVar6[0x46a];
    piVar6[5] = piVar6[0x468];
    piVar6[6] = piVar6[0x43e];
    piVar6[0x13] = 0x1c;
    piVar6[0x11] = 3;
    piVar6[0x12] = 1;
    FUN_1003fe5a((void *)piVar6[0x4d1],*puVar1);
    FUN_100402fe(piVar6[0x4d1],*puVar1);
    iVar4 = piVar6[0x4d1];
    iVar5 = FUN_1003aba0(piVar6 + 0x5a0,puVar1);
    FUN_10040388(iVar4,iVar5);
    piVar7 = param_1;
    FUN_10040282(param_1[0x4d1],1,puVar3 + 3);
    FUN_100403c3(piVar7[0x4d1],5);
    FUN_100404a2(piVar7[0x4d1],0,*param_2,param_2[1]);
    piVar7 = param_1;
    FUN_100404ed(param_1[0x4d1],1,puVar3[4] + *puVar3,puVar3[1] + (uint)CARRY4(puVar3[4],*puVar3));
    FUN_1003f2c8((void *)piVar7[0x587],local_28 + 4,piVar7[0x5b7],0);
    FUN_10040a2b(piVar7[0x4d1],1,local_28 + 4,1,(int *)0x0);
    puVar1 = param_4;
    local_28[0] = 0x80;
    local_28[1] = 0x10;
    local_30 = *param_4 + 0x40;
    local_2c = param_4[1] + (uint)(0xffffffbf < *param_4);
    FUN_1004072e(piVar7[0x4d1],0,1,(int)&local_30);
    fVar9 = (float)((double)param_8 + (double)(&DAT_10058390)[-(param_8 >> 0x1f)]);
    fVar8 = (float)((double)param_9 + (double)(&DAT_10058390)[-(param_9 >> 0x1f)]);
    fVar11 = (fVar9 + 0.5) / fVar9;
    uVar2 = puVar1[2];
    fVar10 = (fVar8 + 0.5) / fVar8;
    *(undefined4 *)(uVar2 + 0x40) = 0xbf800000;
    *(undefined4 *)(uVar2 + 0x44) = 0x3f800000;
    *(float *)(uVar2 + 0x48) = 0.5 / fVar9;
    *(float *)(uVar2 + 0x4c) = 0.5 / fVar8;
    *(undefined4 *)(uVar2 + 0x50) = 0x3f800000;
    *(undefined4 *)(uVar2 + 0x54) = 0x3f800000;
    *(float *)(uVar2 + 0x58) = fVar11;
    *(float *)(uVar2 + 0x5c) = 0.5 / fVar8;
    *(undefined4 *)(uVar2 + 0x60) = 0xbf800000;
    *(undefined4 *)(uVar2 + 100) = 0xbf800000;
    *(float *)(uVar2 + 0x68) = 0.5 / fVar9;
    *(float *)(uVar2 + 0x6c) = fVar10;
    *(undefined4 *)(uVar2 + 0x70) = 0x3f800000;
    *(undefined4 *)(uVar2 + 0x74) = 0xbf800000;
    *(float *)(uVar2 + 0x78) = fVar11;
    *(float *)(uVar2 + 0x7c) = fVar10;
    *(undefined4 *)(uVar2 + 0x80) = 0xbf800000;
    *(undefined4 *)(uVar2 + 0x84) = 0x3f800000;
    *(undefined4 *)(uVar2 + 0x88) = 0xc2200000;
    *(undefined4 *)(uVar2 + 0x8c) = 0xc2280000;
    *(undefined4 *)(uVar2 + 0x90) = 0x3f800000;
    *(undefined4 *)(uVar2 + 0x94) = 0x3f800000;
    *(undefined4 *)(uVar2 + 0x98) = 0x43480000;
    *(undefined4 *)(uVar2 + 0x9c) = 0xc2280000;
    *(undefined4 *)(uVar2 + 0xa0) = 0xbf800000;
    *(undefined4 *)(uVar2 + 0xa4) = 0xbf800000;
    *(undefined4 *)(uVar2 + 0xa8) = 0xc2200000;
    *(undefined4 *)(uVar2 + 0xac) = 0x43720000;
    *(undefined4 *)(uVar2 + 0xb0) = 0x3f800000;
    *(undefined4 *)(uVar2 + 0xb4) = 0xbf800000;
    *(undefined4 *)(uVar2 + 0xb8) = 0x43480000;
    *(undefined4 *)(uVar2 + 0xbc) = 0x43720000;
    FUN_1003fe84((void *)piVar7[0x4d1],piVar7[0x5b8],0,0,4);
    FUN_1003fe84((void *)piVar7[0x4d1],piVar7[0x5b9],0,0,4);
    FUN_1003fe84((void *)piVar7[0x4d1],param_6,0,0,0x80);
    FUN_10040e72(piVar7[0x4d1],4,1,0,0);
    FUN_1003f2c8((void *)piVar7[0x587],&param_7,piVar7[0x5b7],1);
    FUN_10040a2b(piVar7[0x4d1],1,&param_7,1,(int *)0x0);
    FUN_10040e72(piVar7[0x4d1],4,1,0,0);
    puVar1 = (uint *)(piVar7 + 0x20);
    FUN_1003fe5a((void *)piVar7[0x4d1],*puVar1);
    FUN_10040345(piVar7[0x4d1],*puVar1);
    piVar7[0x21] = piVar7[0x439];
    piVar7 = piVar7 + 0x5a7;
    iVar4 = FUN_1004dc56(piVar7,puVar1);
    piVar6 = param_1;
    FUN_10040388(param_1[0x4d1],iVar4);
    FUN_1004062c(piVar6[0x4d1],0,param_3[4] * 2 + *param_3,
                 param_3[1] + (uint)CARRY4(param_3[4] * 2,*param_3));
    iVar4 = piVar6[0x4d1];
    uVar12 = (**(code **)(*(int *)piVar6[0x5ba] + 0x2c))((int *)piVar6[0x5ba]);
    FUN_10040680(iVar4,1,(int)uVar12,(int)((ulonglong)uVar12 >> 0x20));
    iVar4 = param_1[0x4d1];
    uVar12 = (**(code **)(*(int *)param_1[0x5bd] + 0x2c))((int *)param_1[0x5bd]);
    FUN_10040680(iVar4,2,(int)uVar12,(int)((ulonglong)uVar12 >> 0x20));
    iVar4 = param_1[0x4d1];
    uVar12 = (**(code **)(*(int *)param_1[0x5bb] + 0x2c))((int *)param_1[0x5bb]);
    FUN_100406d7(iVar4,3,(int)uVar12,(int)((ulonglong)uVar12 >> 0x20));
    piVar6 = param_1;
    FUN_1003fe84((void *)param_1[0x4d1],param_1[0x5b8],0,0,0x40);
    FUN_1003fe84((void *)piVar6[0x4d1],piVar6[0x5bd],0,1,0x40);
    FUN_1003fe84((void *)piVar6[0x4d1],piVar6[0x5bb],0,1,0x40);
    FUN_10040ee9(piVar6[0x4d1],0x28,0x19,1);
    piVar6[0x21] = piVar6[0x43a];
    iVar4 = FUN_1004dc56(piVar7,puVar1);
    FUN_10040388(piVar6[0x4d1],iVar4);
    FUN_10040ee9(piVar6[0x4d1],1,0x19,1);
    piVar6[0x21] = piVar6[0x43b];
    iVar4 = FUN_1004dc56(piVar7,puVar1);
    FUN_10040388(piVar6[0x4d1],iVar4);
    FUN_10040ee9(piVar6[0x4d1],0x28,0x19,1);
    FUN_10047e4c((int)piVar6,piVar6[0x5bc],piVar6[0x5bb]);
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
    FUN_10040c47(piVar6[0x4d1],1,(int)&local_58);
    FUN_10040bbc(piVar6[0x4d1],1,(int)&local_40);
    iVar4 = piVar6[0x4d1];
    piVar6[6] = piVar6[0x466];
    iVar5 = FUN_1003aba0(piVar6 + 0x5a0,(uint *)(piVar6 + 4));
    FUN_10040388(iVar4,iVar5);
    FUN_1003fe84((void *)piVar6[0x4d1],piVar6[0x5b8],0,0,0x80);
    FUN_1003fe84((void *)piVar6[0x4d1],piVar6[0x5b9],0,0,4);
    FUN_1003f2c8((void *)piVar6[0x587],(int *)&param_1,piVar6[0x5b7],1);
    FUN_10040a2b(piVar6[0x4d1],1,(int *)&param_1,1,(int *)0x0);
    FUN_100404a2(piVar6[0x4d1],0,*param_2,param_2[1]);
    FUN_100404ed(piVar6[0x4d1],1,param_3[4] + *param_3,
                 param_3[1] + (uint)CARRY4(param_3[4],*param_3));
    iVar4 = piVar6[0x4d1];
    uVar12 = (**(code **)(*(int *)piVar6[0x5ba] + 0x2c))((int *)piVar6[0x5ba]);
    FUN_1004053f(iVar4,2,(int)uVar12,(int)((ulonglong)uVar12 >> 0x20));
    iVar4 = piVar6[0x4d1];
    uVar12 = (**(code **)(*(int *)piVar6[0x5bc] + 0x2c))((int *)piVar6[0x5bc]);
    FUN_1004053f(iVar4,3,(int)uVar12,(int)((ulonglong)uVar12 >> 0x20));
    iVar4 = FUN_10040e72(piVar6[0x4d1],4,1,4,0);
  }
  return CONCAT31((int3)((uint)iVar4 >> 8),1);
}

