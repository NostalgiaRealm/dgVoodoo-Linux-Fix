/*
 * FUN_18005c6a0 at 18005c6a0
 * undefined8 __cdecl FUN_18005c6a0(longlong param_1, ulonglong param_2, longlong * param_3, longlong * param_4, longlong * param_5, undefined8 param_6, ulonglong param_7, undefined8 param_8, uint param_9, uint param_10)
 * Address ranges: 18005c6a0-18005cd47
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Type propagation algorithm not settling */

undefined8
FUN_18005c6a0(longlong param_1,ulonglong param_2,longlong *param_3,longlong *param_4,
             longlong *param_5,undefined8 param_6,ulonglong param_7,undefined8 param_8,uint param_9,
             uint param_10)

{
  longlong *plVar1;
  undefined8 uVar2;
  longlong lVar3;
  ulonglong uVar4;
  longlong lVar5;
  longlong lVar6;
  ulonglong uVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined4 local_c0 [2];
  undefined8 local_b8;
  longlong local_b0;
  longlong alStack_a8 [4];
  undefined8 uStack_88;
  longlong local_80;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 local_70;
  undefined4 local_6c;
  
  lVar6 = param_1 + (param_2 & 0xffffffff) * 0x1b00;
  if (*(char *)(lVar6 + 0x23e0) == '\0') {
    FUN_18005c188(param_1,param_2);
    *(undefined1 *)(lVar6 + 0x23e0) = 1;
  }
  if (*(longlong *)(lVar6 + 0x23b8) != 0) {
    local_80 = 0;
    local_70 = 0;
    alStack_a8[1] = 0;
    alStack_a8[2] = 0xc8000000a0;
    local_78 = 0x43200000;
    uStack_74 = 0x43480000;
    local_6c = 0x3f800000;
    FUN_18004b518(*(longlong *)(lVar6 + 0x1e48),1,(longlong)(alStack_a8 + 5));
    FUN_18004b450(*(longlong *)(lVar6 + 0x1e48),1,(longlong)(alStack_a8 + 1));
    local_b0 = param_4[1] + (ulonglong)*(uint *)(param_4 + 3);
    local_c0[0] = 2;
    alStack_a8[3] = param_8;
    FUN_1800498b0(*(longlong *)(lVar6 + 0x2270),alStack_a8 + 4,*(uint *)(lVar6 + 0x23a8),0);
    local_b8 = 0x100000001;
    plVar1 = *(longlong **)(param_1 + (param_2 & 0xffffffff) * 0x20 + 0x6d0);
    (**(code **)(*plVar1 + 0xb8))(plVar1,1,&local_b0,local_c0,2,alStack_a8 + 3,&local_b8,0);
    uVar2 = FUN_18001be48((longlong *)(lVar6 + 0x22b8),(int *)&DAT_1800642f0);
    *(undefined8 *)(lVar6 + 0x950) = uVar2;
    uVar2 = FUN_18001c0d0((longlong *)(lVar6 + 0x22a0),(int *)&DAT_180064280);
    *(undefined8 *)(lVar6 + 0x968) = uVar2;
    uVar2 = FUN_18001bc08((longlong *)(lVar6 + 0x22e8),(uint *)&DAT_1800642b8);
    *(undefined4 *)(lVar6 + 0x97c) = 3;
    *(undefined8 *)(lVar6 + 0x960) = uVar2;
    *(undefined8 *)(lVar6 + 0x970) = *(undefined8 *)(lVar6 + 0x1bb0);
    *(undefined8 *)(lVar6 + 0x920) = *(undefined8 *)(lVar6 + 0x1ba0);
    *(undefined8 *)(lVar6 + 0x928) = *(undefined8 *)(lVar6 + 0x1a50);
    *(undefined8 *)(lVar6 + 0x980) = 0x1c00000001;
    uVar4 = *(ulonglong *)(lVar6 + 0x1e48);
    FUN_1800453b0(*(longlong *)(uVar4 + 0xb18),*(ulonglong *)(lVar6 + 0x918),
                  *(ulonglong *)(uVar4 + 0xb10),uVar4,*(ulonglong *)(uVar4 + 0xb78));
    FUN_18004a9d8(*(longlong *)(lVar6 + 0x1e48),*(longlong *)(lVar6 + 0x918));
    lVar3 = FUN_180043308(lVar6 + 0x2318,(byte *)(lVar6 + 0x918));
    FUN_18004aac0(*(longlong *)(lVar6 + 0x1e48),lVar3);
    FUN_18004a920(*(longlong *)(lVar6 + 0x1e48),1,param_4 + 2);
    FUN_18004ab10(*(longlong *)(lVar6 + 0x1e48),5);
    lVar5 = *param_3;
    FUN_18004acb8(*(longlong *)(lVar6 + 0x1e48),0,lVar5);
    FUN_18004ad18(*(longlong *)(lVar6 + 0x1e48),1,*param_4 + (ulonglong)*(uint *)(param_4 + 3));
    FUN_1800498b0(*(longlong *)(lVar6 + 0x2278),alStack_a8,*(uint *)(lVar6 + 0x23ac),0);
    FUN_18004b238(*(longlong *)(lVar6 + 0x1e48),1,alStack_a8,1,(longlong *)0x0);
    alStack_a8[3] = *param_5 + 0x40;
    uStack_88 = 0x1000000080;
    FUN_18004afc0(*(longlong *)(lVar6 + 0x1e48),0,1,(longlong)(alStack_a8 + 3));
    fVar9 = (float)param_9;
    fVar11 = (float)param_10;
    lVar3 = param_5[1];
    fVar10 = (fVar9 + 0.5) / fVar9;
    fVar8 = (fVar11 + 0.5) / fVar11;
    *(undefined4 *)(lVar3 + 0x40) = 0xbf800000;
    *(undefined4 *)(lVar3 + 0x44) = 0x3f800000;
    *(float *)(lVar3 + 0x48) = 0.5 / fVar9;
    *(float *)(lVar3 + 0x4c) = 0.5 / fVar11;
    *(undefined4 *)(lVar3 + 0x50) = 0x3f800000;
    *(undefined4 *)(lVar3 + 0x54) = 0x3f800000;
    *(float *)(lVar3 + 0x58) = fVar10;
    *(float *)(lVar3 + 0x5c) = 0.5 / fVar11;
    *(undefined4 *)(lVar3 + 0x60) = 0xbf800000;
    *(undefined4 *)(lVar3 + 100) = 0xbf800000;
    *(float *)(lVar3 + 0x68) = 0.5 / fVar9;
    *(float *)(lVar3 + 0x6c) = fVar8;
    *(undefined4 *)(lVar3 + 0x70) = 0x3f800000;
    *(undefined4 *)(lVar3 + 0x74) = 0xbf800000;
    *(float *)(lVar3 + 0x78) = fVar10;
    *(float *)(lVar3 + 0x7c) = fVar8;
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
    FUN_18004a540(*(ulonglong *)(lVar6 + 0x1e48),*(ulonglong *)(lVar6 + 0x23b0),0,0,4);
    FUN_18004a540(*(ulonglong *)(lVar6 + 0x1e48),*(ulonglong *)(lVar6 + 0x23b8),0,0,4);
    FUN_18004a540(*(ulonglong *)(lVar6 + 0x1e48),param_7,0,0,0x80);
    FUN_18004b8d8(*(longlong *)(lVar6 + 0x1e48),4,1,0,0);
    FUN_1800498b0(*(longlong *)(lVar6 + 0x2278),&local_b0,*(uint *)(lVar6 + 0x23ac),1);
    FUN_18004b238(*(longlong *)(lVar6 + 0x1e48),1,&local_b0,1,(longlong *)0x0);
    FUN_18004b8d8(*(longlong *)(lVar6 + 0x1e48),4,1,0,0);
    uVar4 = *(ulonglong *)(lVar6 + 0x1e48);
    FUN_1800453b0(*(longlong *)(uVar4 + 0xb18),*(ulonglong *)(lVar6 + 0x9b8),
                  *(ulonglong *)(uVar4 + 0xb10),uVar4,*(ulonglong *)(uVar4 + 0xb78));
    FUN_18004aa50(*(longlong *)(lVar6 + 0x1e48),*(longlong *)(lVar6 + 0x9b8));
    *(undefined8 *)(lVar6 + 0x9c0) = *(undefined8 *)(lVar6 + 0x1a28);
    lVar3 = FUN_18005b540((longlong *)(lVar6 + 0x2348),(byte *)(lVar6 + 0x9b8));
    FUN_18004aac0(*(longlong *)(lVar6 + 0x1e48),lVar3);
    FUN_18004aea0(*(longlong *)(lVar6 + 0x1e48),0,*param_4 + (ulonglong)(uint)((int)param_4[3] << 1)
                 );
    lVar3 = (**(code **)(**(longlong **)(lVar6 + 0x23c0) + 0x58))();
    FUN_18004af00(*(longlong *)(lVar6 + 0x1e48),1,lVar3);
    lVar3 = (**(code **)(**(longlong **)(lVar6 + 0x23d8) + 0x58))();
    FUN_18004af00(*(longlong *)(lVar6 + 0x1e48),2,lVar3);
    lVar3 = (**(code **)(**(longlong **)(lVar6 + 0x23c8) + 0x58))();
    FUN_18004af60(*(longlong *)(lVar6 + 0x1e48),3,lVar3);
    FUN_18004a540(*(ulonglong *)(lVar6 + 0x1e48),*(ulonglong *)(lVar6 + 0x23b0),0,0,0x40);
    FUN_18004a540(*(ulonglong *)(lVar6 + 0x1e48),*(ulonglong *)(lVar6 + 0x23d8),0,1,0x40);
    FUN_18004a540(*(ulonglong *)(lVar6 + 0x1e48),*(ulonglong *)(lVar6 + 0x23c8),0,1,0x40);
    FUN_18004b9c0(*(longlong *)(lVar6 + 0x1e48),0x28,0x19,1);
    *(undefined8 *)(lVar6 + 0x9c0) = *(undefined8 *)(lVar6 + 0x1a30);
    lVar3 = FUN_18005b540((longlong *)(lVar6 + 0x2348),(byte *)(lVar6 + 0x9b8));
    FUN_18004aac0(*(longlong *)(lVar6 + 0x1e48),lVar3);
    FUN_18004b9c0(*(longlong *)(lVar6 + 0x1e48),1,0x19,1);
    *(undefined8 *)(lVar6 + 0x9c0) = *(undefined8 *)(lVar6 + 0x1a38);
    lVar3 = FUN_18005b540((longlong *)(lVar6 + 0x2348),(byte *)(lVar6 + 0x9b8));
    FUN_18004aac0(*(longlong *)(lVar6 + 0x1e48),lVar3);
    FUN_18004b9c0(*(longlong *)(lVar6 + 0x1e48),0x28,0x19,1);
    uVar7 = *(ulonglong *)(lVar6 + 0x23c8);
    uVar4 = *(ulonglong *)(lVar6 + 0x23d0);
    FUN_18004a540(*(ulonglong *)(lVar6 + 0x1e48),uVar7,0,1,0x800);
    FUN_18004a540(*(ulonglong *)(lVar6 + 0x1e48),uVar4,0,1,0x400);
    FUN_18004b688(*(longlong *)(lVar6 + 0x1e48),uVar4,uVar7);
    local_6c = 0x3f800000;
    local_80 = 0;
    local_70 = 0;
    local_78 = 0x43a00000;
    uStack_74 = 0x43480000;
    alStack_a8[3] = 0;
    uStack_88 = 0xc800000140;
    FUN_18004b518(*(longlong *)(lVar6 + 0x1e48),1,(longlong)(alStack_a8 + 5));
    FUN_18004b450(*(longlong *)(lVar6 + 0x1e48),1,(longlong)(alStack_a8 + 3));
    *(undefined8 *)(lVar6 + 0x928) = *(undefined8 *)(lVar6 + 0x1b90);
    lVar3 = FUN_180043308(lVar6 + 0x2318,(byte *)(lVar6 + 0x918));
    FUN_18004aac0(*(longlong *)(lVar6 + 0x1e48),lVar3);
    FUN_18004a540(*(ulonglong *)(lVar6 + 0x1e48),*(ulonglong *)(lVar6 + 0x23b0),0,0,0x80);
    FUN_18004a540(*(ulonglong *)(lVar6 + 0x1e48),*(ulonglong *)(lVar6 + 0x23b8),0,0,4);
    FUN_1800498b0(*(longlong *)(lVar6 + 0x2278),alStack_a8,*(uint *)(lVar6 + 0x23ac),1);
    FUN_18004b238(*(longlong *)(lVar6 + 0x1e48),1,alStack_a8,1,(longlong *)0x0);
    FUN_18004acb8(*(longlong *)(lVar6 + 0x1e48),0,lVar5);
    FUN_18004ad18(*(longlong *)(lVar6 + 0x1e48),1,*param_4 + (ulonglong)*(uint *)(param_4 + 3));
    lVar3 = (**(code **)(**(longlong **)(lVar6 + 0x23c0) + 0x58))();
    FUN_18004ad80(*(longlong *)(lVar6 + 0x1e48),2,lVar3);
    lVar3 = (**(code **)(**(longlong **)(lVar6 + 0x23d0) + 0x58))();
    FUN_18004ad80(*(longlong *)(lVar6 + 0x1e48),3,lVar3);
    FUN_18004b8d8(*(longlong *)(lVar6 + 0x1e48),4,1,4,0);
  }
  return 1;
}

