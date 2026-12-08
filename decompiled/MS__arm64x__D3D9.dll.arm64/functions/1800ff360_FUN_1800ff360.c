/*
 * FUN_1800ff360 at 1800ff360
 * undefined FUN_1800ff360(void)
 * Address ranges: 1800ff360-1800ff9ef
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Type propagation algorithm not settling */

undefined8
FUN_1800ff360(longlong param_1,ulonglong param_2,undefined8 *param_3,longlong *param_4,
             longlong *param_5,undefined8 param_6,undefined8 param_7,longlong param_8,uint param_9,
             uint param_10)

{
  longlong *plVar1;
  undefined8 uVar2;
  longlong lVar3;
  longlong lVar4;
  undefined8 uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  undefined4 local_c0 [2];
  undefined8 local_b8;
  longlong local_b0;
  undefined1 auStack_a8 [8];
  undefined8 local_a0;
  undefined8 uStack_98;
  longlong local_90 [3];
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 local_70;
  undefined4 local_6c;
  
  lVar4 = param_1 + (param_2 & 0xffffffff) * 0x1b00;
  if (*(char *)(lVar4 + 0x23e0) == '\0') {
    FUN_1800fee60();
    *(undefined1 *)(lVar4 + 0x23e0) = 1;
  }
  if (*(longlong *)(lVar4 + 0x23b8) != 0) {
    local_90[2] = 0;
    local_70 = 0;
    local_a0 = 0;
    uStack_98 = 0xc8000000a0;
    local_78 = 0x43200000;
    uStack_74 = 0x43480000;
    local_6c = 0x3f800000;
    FUN_1800ea4e0(*(undefined8 *)(lVar4 + 0x1e48),1,local_90 + 2);
    FUN_1800ea410(*(undefined8 *)(lVar4 + 0x1e48),1,&local_a0);
    local_b0 = param_4[1] + (ulonglong)*(uint *)(param_4 + 3);
    local_c0[0] = 2;
    local_90[0] = param_8;
    FUN_1800e7d78(*(undefined8 *)(lVar4 + 0x2270),local_90 + 1,*(undefined4 *)(lVar4 + 0x23a8),0);
    local_b8 = 0x100000001;
    plVar1 = *(longlong **)(param_1 + (param_2 & 0xffffffff) * 0x20 + 0x6d0);
    (**(code **)(*plVar1 + 0xb8))(plVar1,1,&local_b0,local_c0,2,local_90,&local_b8,0);
    uVar2 = FUN_18008e740(lVar4 + 0x22b8,&DAT_180232fa0);
    *(undefined8 *)(lVar4 + 0x950) = uVar2;
    uVar2 = FUN_1800421e0(lVar4 + 0x22a0,&DAT_180232f30);
    *(undefined8 *)(lVar4 + 0x968) = uVar2;
    uVar2 = FUN_180041f00(lVar4 + 0x22e8,&DAT_180232f68);
    *(undefined8 *)(lVar4 + 0x960) = uVar2;
    *(undefined8 *)(lVar4 + 0x97c) = 0x100000003;
    *(undefined8 *)(lVar4 + 0x970) = *(undefined8 *)(lVar4 + 0x1bb0);
    *(undefined8 *)(lVar4 + 0x920) = *(undefined8 *)(lVar4 + 0x1ba0);
    *(undefined8 *)(lVar4 + 0x928) = *(undefined8 *)(lVar4 + 0x1a50);
    *(undefined4 *)(lVar4 + 0x984) = 0x1c;
    FUN_1800e8b40(*(undefined8 *)(lVar4 + 0x1e48),*(undefined8 *)(lVar4 + 0x918));
    FUN_1800e99b0(*(undefined8 *)(lVar4 + 0x1e48),*(undefined8 *)(lVar4 + 0x918));
    uVar2 = FUN_1800ee048(lVar4 + 0x2318,lVar4 + 0x918);
    FUN_1800e9a98(*(undefined8 *)(lVar4 + 0x1e48),uVar2);
    FUN_1800e98f8(*(undefined8 *)(lVar4 + 0x1e48),1,param_4 + 2);
    FUN_1800e9ae8(*(undefined8 *)(lVar4 + 0x1e48),5);
    FUN_1800e9c90(*(undefined8 *)(lVar4 + 0x1e48),0,*param_3);
    FUN_1800e9cf0(*(undefined8 *)(lVar4 + 0x1e48),1,*param_4 + (ulonglong)*(uint *)(param_4 + 3));
    FUN_1800e7d78(*(undefined8 *)(lVar4 + 0x2278),auStack_a8,*(undefined4 *)(lVar4 + 0x23ac),0);
    FUN_1800ea1f8(*(undefined8 *)(lVar4 + 0x1e48),1,auStack_a8,1,0);
    local_90[0] = *param_5 + 0x40;
    local_90[1] = 0x1000000080;
    FUN_1800e9f98(*(undefined8 *)(lVar4 + 0x1e48),0,1,local_90);
    fVar7 = (float)param_9;
    fVar9 = (float)param_10;
    lVar3 = param_5[1];
    fVar8 = (fVar7 + 0.5) / fVar7;
    fVar6 = (fVar9 + 0.5) / fVar9;
    *(undefined4 *)(lVar3 + 0x40) = 0xbf800000;
    *(undefined4 *)(lVar3 + 0x44) = 0x3f800000;
    *(float *)(lVar3 + 0x48) = 0.5 / fVar7;
    *(float *)(lVar3 + 0x4c) = 0.5 / fVar9;
    *(undefined4 *)(lVar3 + 0x50) = 0x3f800000;
    *(undefined4 *)(lVar3 + 0x54) = 0x3f800000;
    *(float *)(lVar3 + 0x58) = fVar8;
    *(float *)(lVar3 + 0x5c) = 0.5 / fVar9;
    *(undefined4 *)(lVar3 + 0x60) = 0xbf800000;
    *(undefined4 *)(lVar3 + 100) = 0xbf800000;
    *(float *)(lVar3 + 0x68) = 0.5 / fVar7;
    *(float *)(lVar3 + 0x6c) = fVar6;
    *(undefined4 *)(lVar3 + 0x70) = 0x3f800000;
    *(undefined4 *)(lVar3 + 0x74) = 0xbf800000;
    *(float *)(lVar3 + 0x78) = fVar8;
    *(float *)(lVar3 + 0x7c) = fVar6;
    *(undefined4 *)(lVar3 + 0x80) = 0xbf800000;
    *(undefined4 *)(lVar3 + 0x84) = 0x3f800000;
    *(undefined4 *)(lVar3 + 0x88) = 0xc2200000;
    *(undefined4 *)(lVar3 + 0x8c) = 0xc2280000;
    *(undefined4 *)(lVar3 + 0x90) = 0x3f800000;
    *(undefined4 *)(lVar3 + 0x94) = 0x3f800000;
    *(undefined4 *)(lVar3 + 0x98) = 0x43480000;
    *(undefined4 *)(lVar3 + 0x9c) = 0xc2280000;
    *(undefined4 *)(lVar3 + 0xa0) = 0xbf800000;
    *(undefined4 *)(lVar3 + 0xa4) = 0xbf800000;
    *(undefined4 *)(lVar3 + 0xa8) = 0xc2200000;
    *(undefined4 *)(lVar3 + 0xac) = 0x43720000;
    *(undefined4 *)(lVar3 + 0xb0) = 0x3f800000;
    *(undefined4 *)(lVar3 + 0xb4) = 0xbf800000;
    *(undefined4 *)(lVar3 + 0xb8) = 0x43480000;
    *(undefined4 *)(lVar3 + 0xbc) = 0x43720000;
    FUN_1800e8de8(*(undefined8 *)(lVar4 + 0x1e48),*(undefined8 *)(lVar4 + 0x23b0),0,0,4);
    FUN_1800e8de8(*(undefined8 *)(lVar4 + 0x1e48),*(undefined8 *)(lVar4 + 0x23b8),0,0,4);
    FUN_1800e8de8(*(undefined8 *)(lVar4 + 0x1e48),param_7,0,0,0x80);
    FUN_1800ea8a0(*(undefined8 *)(lVar4 + 0x1e48),4,1,0,0);
    FUN_1800e7d78(*(undefined8 *)(lVar4 + 0x2278),&local_b0,*(undefined4 *)(lVar4 + 0x23ac),1);
    FUN_1800ea1f8(*(undefined8 *)(lVar4 + 0x1e48),1,&local_b0,1,0);
    FUN_1800ea8a0(*(undefined8 *)(lVar4 + 0x1e48),4,1,0,0);
    FUN_1800e8b40(*(undefined8 *)(lVar4 + 0x1e48),*(undefined8 *)(lVar4 + 0x9b8));
    FUN_1800e9a28(*(undefined8 *)(lVar4 + 0x1e48),*(undefined8 *)(lVar4 + 0x9b8));
    *(undefined8 *)(lVar4 + 0x9c0) = *(undefined8 *)(lVar4 + 0x1a28);
    uVar2 = FUN_1800fd8c8(lVar4 + 0x2348,lVar4 + 0x9b8);
    FUN_1800e9a98(*(undefined8 *)(lVar4 + 0x1e48),uVar2);
    FUN_1800e9e78(*(undefined8 *)(lVar4 + 0x1e48),0,
                  *param_4 + (ulonglong)(uint)((int)param_4[3] << 1));
    uVar2 = (**(code **)(**(longlong **)(lVar4 + 0x23c0) + 0x58))();
    FUN_1800e9ed8(*(undefined8 *)(lVar4 + 0x1e48),1,uVar2);
    uVar2 = (**(code **)(**(longlong **)(lVar4 + 0x23d8) + 0x58))();
    FUN_1800e9ed8(*(undefined8 *)(lVar4 + 0x1e48),2,uVar2);
    uVar2 = (**(code **)(**(longlong **)(lVar4 + 0x23c8) + 0x58))();
    FUN_1800e9f38(*(undefined8 *)(lVar4 + 0x1e48),3,uVar2);
    FUN_1800e8de8(*(undefined8 *)(lVar4 + 0x1e48),*(undefined8 *)(lVar4 + 0x23b0),0,0,0x40);
    FUN_1800e8de8(*(undefined8 *)(lVar4 + 0x1e48),*(undefined8 *)(lVar4 + 0x23d8),0,1,0x40);
    FUN_1800e8de8(*(undefined8 *)(lVar4 + 0x1e48),*(undefined8 *)(lVar4 + 0x23c8),0,1,0x40);
    FUN_1800ea988(*(undefined8 *)(lVar4 + 0x1e48),0x28,0x19,1);
    *(undefined8 *)(lVar4 + 0x9c0) = *(undefined8 *)(lVar4 + 0x1a30);
    uVar2 = FUN_1800fd8c8(lVar4 + 0x2348,lVar4 + 0x9b8);
    FUN_1800e9a98(*(undefined8 *)(lVar4 + 0x1e48),uVar2);
    FUN_1800ea988(*(undefined8 *)(lVar4 + 0x1e48),1,0x19,1);
    *(undefined8 *)(lVar4 + 0x9c0) = *(undefined8 *)(lVar4 + 0x1a38);
    uVar2 = FUN_1800fd8c8(lVar4 + 0x2348,lVar4 + 0x9b8);
    FUN_1800e9a98(*(undefined8 *)(lVar4 + 0x1e48),uVar2);
    FUN_1800ea988(*(undefined8 *)(lVar4 + 0x1e48),0x28,0x19,1);
    uVar5 = *(undefined8 *)(lVar4 + 0x23c8);
    uVar2 = *(undefined8 *)(lVar4 + 0x23d0);
    FUN_1800e8de8(*(undefined8 *)(lVar4 + 0x1e48),uVar5,0,1,0x800);
    FUN_1800e8de8(*(undefined8 *)(lVar4 + 0x1e48),uVar2,0,1,0x400);
    FUN_1800ea650(*(undefined8 *)(lVar4 + 0x1e48),uVar2,uVar5);
    local_6c = 0x3f800000;
    local_90[2] = 0;
    local_78 = 0x43a00000;
    uStack_74 = 0x43480000;
    local_70 = 0;
    local_90[0] = 0;
    local_90[1] = 0xc800000140;
    FUN_1800ea4e0(*(undefined8 *)(lVar4 + 0x1e48),1,local_90 + 2);
    FUN_1800ea410(*(undefined8 *)(lVar4 + 0x1e48),1,local_90);
    *(undefined8 *)(lVar4 + 0x928) = *(undefined8 *)(lVar4 + 0x1b90);
    uVar2 = FUN_1800ee048(lVar4 + 0x2318,lVar4 + 0x918);
    FUN_1800e9a98(*(undefined8 *)(lVar4 + 0x1e48),uVar2);
    FUN_1800e8de8(*(undefined8 *)(lVar4 + 0x1e48),*(undefined8 *)(lVar4 + 0x23b0),0,0,0x80);
    FUN_1800e8de8(*(undefined8 *)(lVar4 + 0x1e48),*(undefined8 *)(lVar4 + 0x23b8),0,0,4);
    FUN_1800e7d78(*(undefined8 *)(lVar4 + 0x2278),auStack_a8,*(undefined4 *)(lVar4 + 0x23ac),1);
    FUN_1800ea1f8(*(undefined8 *)(lVar4 + 0x1e48),1,auStack_a8,1,0);
    FUN_1800e9c90(*(undefined8 *)(lVar4 + 0x1e48),0,*param_3);
    FUN_1800e9cf0(*(undefined8 *)(lVar4 + 0x1e48),1,*param_4 + (ulonglong)*(uint *)(param_4 + 3));
    uVar2 = (**(code **)(**(longlong **)(lVar4 + 0x23c0) + 0x58))();
    FUN_1800e9d58(*(undefined8 *)(lVar4 + 0x1e48),2,uVar2);
    uVar2 = (**(code **)(**(longlong **)(lVar4 + 0x23d0) + 0x58))();
    FUN_1800e9d58(*(undefined8 *)(lVar4 + 0x1e48),3,uVar2);
    FUN_1800ea8a0(*(undefined8 *)(lVar4 + 0x1e48),4,1,4,0);
  }
  return 1;
}

