/*
 * FUN_180217630 at 180217630
 * undefined FUN_180217630(void)
 * Address ranges: 180217630-180217d0b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Type propagation algorithm not settling */

undefined8
FUN_180217630(longlong param_1,ulonglong param_2,undefined8 *param_3,longlong *param_4,
             longlong *param_5,undefined8 param_6,undefined8 param_7,longlong param_8,uint param_9,
             uint param_10)

{
  undefined *puVar1;
  undefined8 uVar2;
  longlong lVar3;
  code *extraout_x11;
  code *extraout_x11_00;
  code *extraout_x11_01;
  code *extraout_x11_02;
  code *extraout_x11_03;
  code *extraout_x11_04;
  undefined8 uVar4;
  undefined8 uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  undefined8 local_c0;
  longlong local_b8 [2];
  undefined4 local_a8 [2];
  undefined8 local_a0;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined8 local_88;
  longlong local_80;
  undefined8 *local_78;
  undefined1 auStack_70 [8];
  undefined8 local_68;
  undefined8 uStack_60;
  
  param_1 = param_1 + (param_2 & 0xffffffff) * 0x1b00;
  local_c0 = param_7;
  local_78 = param_3;
  if (*(char *)(param_1 + 0x23e0) == '\0') {
    FUN_180217100();
    *(undefined1 *)(param_1 + 0x23e0) = 1;
  }
  if (*(longlong *)(param_1 + 0x23b8) != 0) {
    local_a0 = 0;
    local_90 = 0;
    local_68 = 0;
    uStack_60 = 0xc8000000a0;
    local_98 = 0x43200000;
    uStack_94 = 0x43480000;
    local_8c = 0x3f800000;
    FUN_180201da0(*(undefined8 *)(param_1 + 0x1e48),1,&local_a0);
    FUN_180201cc0(*(undefined8 *)(param_1 + 0x1e48),1,&local_68);
    local_80 = param_4[1] + (ulonglong)*(uint *)(param_4 + 3);
    local_a8[0] = 2;
    local_b8[0] = param_8;
    FUN_1802056f0(*(undefined8 *)(param_1 + 0x2270),local_b8 + 1,*(undefined4 *)(param_1 + 0x23a8),0
                 );
    puVar1 = __hybrid_os_arm64x_dispatch_icall;
    local_88 = 0x100000001;
    uVar2 = (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
    (*extraout_x11)(uVar2,1,&local_80,local_a8,2,local_b8,&local_88,0);
    uVar2 = FUN_1801a4558(param_1 + 0x22b8,&DAT_180232e50);
    *(undefined8 *)(param_1 + 0x950) = uVar2;
    uVar2 = FUN_180151eb0(param_1 + 0x22a0,&DAT_180232de8);
    *(undefined8 *)(param_1 + 0x968) = uVar2;
    uVar2 = FUN_180151bc0(param_1 + 0x22e8,&DAT_180232e20);
    *(undefined4 *)(param_1 + 0x97c) = 3;
    *(undefined8 *)(param_1 + 0x960) = uVar2;
    *(undefined8 *)(param_1 + 0x970) = *(undefined8 *)(param_1 + 0x1bb0);
    *(undefined8 *)(param_1 + 0x920) = *(undefined8 *)(param_1 + 0x1ba0);
    *(undefined8 *)(param_1 + 0x928) = *(undefined8 *)(param_1 + 0x1a50);
    *(undefined8 *)(param_1 + 0x980) = 0x1c00000001;
    FUN_180200380(*(undefined8 *)(param_1 + 0x1e48),*(undefined8 *)(param_1 + 0x918));
    FUN_180201038(*(undefined8 *)(param_1 + 0x1e48),*(undefined8 *)(param_1 + 0x918));
    uVar2 = FUN_1801fda18(param_1 + 0x2318,param_1 + 0x918);
    FUN_180201150(*(undefined8 *)(param_1 + 0x1e48),uVar2);
    FUN_180200f68(*(undefined8 *)(param_1 + 0x1e48),1,param_4 + 2);
    FUN_1802011b8(*(undefined8 *)(param_1 + 0x1e48),5);
    uVar4 = *local_78;
    FUN_1802013d8(*(undefined8 *)(param_1 + 0x1e48),0,uVar4);
    FUN_180201450(*(undefined8 *)(param_1 + 0x1e48),1,*param_4 + (ulonglong)*(uint *)(param_4 + 3));
    FUN_1802056f0(*(undefined8 *)(param_1 + 0x2278),auStack_70,*(undefined4 *)(param_1 + 0x23ac),0);
    FUN_180201a60(*(undefined8 *)(param_1 + 0x1e48),1,auStack_70,1,0);
    local_b8[0] = *param_5 + 0x40;
    local_b8[1] = 0x1000000080;
    FUN_1802017a0(*(undefined8 *)(param_1 + 0x1e48),0,1,local_b8);
    fVar7 = (float)param_9;
    fVar6 = (float)param_10;
    lVar3 = param_5[1];
    fVar8 = (fVar7 + 0.5) / fVar7;
    fVar9 = (fVar6 + 0.5) / fVar6;
    *(undefined4 *)(lVar3 + 0x40) = 0xbf800000;
    *(undefined4 *)(lVar3 + 0x44) = 0x3f800000;
    *(float *)(lVar3 + 0x48) = 0.5 / fVar7;
    *(float *)(lVar3 + 0x4c) = 0.5 / fVar6;
    *(undefined4 *)(lVar3 + 0x50) = 0x3f800000;
    *(undefined4 *)(lVar3 + 0x54) = 0x3f800000;
    *(float *)(lVar3 + 0x58) = fVar8;
    *(float *)(lVar3 + 0x5c) = 0.5 / fVar6;
    *(undefined4 *)(lVar3 + 0x60) = 0xbf800000;
    *(undefined4 *)(lVar3 + 100) = 0xbf800000;
    *(float *)(lVar3 + 0x68) = 0.5 / fVar7;
    *(float *)(lVar3 + 0x6c) = fVar9;
    *(undefined4 *)(lVar3 + 0x70) = 0x3f800000;
    *(undefined4 *)(lVar3 + 0x74) = 0xbf800000;
    *(float *)(lVar3 + 0x78) = fVar8;
    *(float *)(lVar3 + 0x7c) = fVar9;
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
    FUN_180200648(*(undefined8 *)(param_1 + 0x1e48),*(undefined8 *)(param_1 + 0x23b0),0,0,4);
    FUN_180200648(*(undefined8 *)(param_1 + 0x1e48),*(undefined8 *)(param_1 + 0x23b8),0,0,4);
    FUN_180200648(*(undefined8 *)(param_1 + 0x1e48),local_c0,0,0,0x80);
    FUN_180202208(*(undefined8 *)(param_1 + 0x1e48),4,1,0,0);
    FUN_1802056f0(*(undefined8 *)(param_1 + 0x2278),&local_c0,*(undefined4 *)(param_1 + 0x23ac),1);
    FUN_180201a60(*(undefined8 *)(param_1 + 0x1e48),1,&local_c0,1,0);
    FUN_180202208(*(undefined8 *)(param_1 + 0x1e48),4,1,0,0);
    FUN_180200380(*(undefined8 *)(param_1 + 0x1e48),*(undefined8 *)(param_1 + 0x9b8));
    FUN_1802010c8(*(undefined8 *)(param_1 + 0x1e48),*(undefined8 *)(param_1 + 0x9b8));
    *(undefined8 *)(param_1 + 0x9c0) = *(undefined8 *)(param_1 + 0x1a28);
    uVar2 = FUN_1802157c8(param_1 + 0x2348,param_1 + 0x9b8);
    FUN_180201150(*(undefined8 *)(param_1 + 0x1e48),uVar2);
    FUN_180201638(*(undefined8 *)(param_1 + 0x1e48),0,
                  *param_4 + (ulonglong)(uint)((int)param_4[3] << 1));
    (*(code *)puVar1)(0x18021e000);
    uVar2 = (*extraout_x11_00)();
    FUN_1802016b0(*(undefined8 *)(param_1 + 0x1e48),1,uVar2);
    (*(code *)puVar1)(0x18021e000);
    uVar2 = (*extraout_x11_01)();
    FUN_1802016b0(*(undefined8 *)(param_1 + 0x1e48),2,uVar2);
    (*(code *)puVar1)(0x18021e000);
    uVar2 = (*extraout_x11_02)();
    FUN_180201728(*(undefined8 *)(param_1 + 0x1e48),3,uVar2);
    FUN_180200648(*(undefined8 *)(param_1 + 0x1e48),*(undefined8 *)(param_1 + 0x23b0),0,0,0x40);
    FUN_180200648(*(undefined8 *)(param_1 + 0x1e48),*(undefined8 *)(param_1 + 0x23d8),0,1,0x40);
    FUN_180200648(*(undefined8 *)(param_1 + 0x1e48),*(undefined8 *)(param_1 + 0x23c8),0,1,0x40);
    FUN_180202320(*(undefined8 *)(param_1 + 0x1e48),0x28,0x19,1);
    *(undefined8 *)(param_1 + 0x9c0) = *(undefined8 *)(param_1 + 0x1a30);
    uVar2 = FUN_1802157c8(param_1 + 0x2348,param_1 + 0x9b8);
    FUN_180201150(*(undefined8 *)(param_1 + 0x1e48),uVar2);
    FUN_180202320(*(undefined8 *)(param_1 + 0x1e48),1,0x19,1);
    *(undefined8 *)(param_1 + 0x9c0) = *(undefined8 *)(param_1 + 0x1a38);
    uVar2 = FUN_1802157c8(param_1 + 0x2348,param_1 + 0x9b8);
    FUN_180201150(*(undefined8 *)(param_1 + 0x1e48),uVar2);
    FUN_180202320(*(undefined8 *)(param_1 + 0x1e48),0x28,0x19,1);
    uVar2 = *(undefined8 *)(param_1 + 0x23c8);
    uVar5 = *(undefined8 *)(param_1 + 0x23d0);
    FUN_180200648(*(undefined8 *)(param_1 + 0x1e48),uVar2,0,1,0x800);
    FUN_180200648(*(undefined8 *)(param_1 + 0x1e48),uVar5,0,1,0x400);
    FUN_180201f40(*(undefined8 *)(param_1 + 0x1e48),uVar5,uVar2);
    local_8c = 0x3f800000;
    local_a0 = 0;
    local_98 = 0x43a00000;
    uStack_94 = 0x43480000;
    local_90 = 0;
    local_b8[0] = 0;
    local_b8[1] = 0xc800000140;
    FUN_180201da0(*(undefined8 *)(param_1 + 0x1e48),1,&local_a0);
    FUN_180201cc0(*(undefined8 *)(param_1 + 0x1e48),1,local_b8);
    *(undefined8 *)(param_1 + 0x928) = *(undefined8 *)(param_1 + 0x1b90);
    uVar2 = FUN_1801fda18(param_1 + 0x2318,param_1 + 0x918);
    FUN_180201150(*(undefined8 *)(param_1 + 0x1e48),uVar2);
    FUN_180200648(*(undefined8 *)(param_1 + 0x1e48),*(undefined8 *)(param_1 + 0x23b0),0,0,0x80);
    FUN_180200648(*(undefined8 *)(param_1 + 0x1e48),*(undefined8 *)(param_1 + 0x23b8),0,0,4);
    FUN_1802056f0(*(undefined8 *)(param_1 + 0x2278),&local_c0,*(undefined4 *)(param_1 + 0x23ac),1);
    FUN_180201a60(*(undefined8 *)(param_1 + 0x1e48),1,&local_c0,1,0);
    FUN_1802013d8(*(undefined8 *)(param_1 + 0x1e48),0,uVar4);
    FUN_180201450(*(undefined8 *)(param_1 + 0x1e48),1,*param_4 + (ulonglong)*(uint *)(param_4 + 3));
    (*(code *)puVar1)(0x18021e000);
    uVar2 = (*extraout_x11_03)();
    FUN_1802014d0(*(undefined8 *)(param_1 + 0x1e48),2,uVar2);
    (*(code *)puVar1)(0x18021e000);
    uVar2 = (*extraout_x11_04)();
    FUN_1802014d0(*(undefined8 *)(param_1 + 0x1e48),3,uVar2);
    FUN_180202208(*(undefined8 *)(param_1 + 0x1e48),4,1,4,0);
  }
  return 1;
}

