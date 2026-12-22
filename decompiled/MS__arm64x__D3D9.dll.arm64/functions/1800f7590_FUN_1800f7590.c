/*
 * FUN_1800f7590 at 1800f7590
 * undefined FUN_1800f7590(void)
 * Address ranges: 1800f7590-1800f7bc7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8
FUN_1800f7590(longlong param_1,ulonglong param_2,undefined8 param_3,uint param_4,uint param_5)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  float fVar4;
  int iVar5;
  undefined8 uVar6;
  longlong lVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined4 *local_1e0 [2];
  undefined4 *local_1d0 [2];
  undefined4 local_1c0;
  undefined4 uStack_1bc;
  undefined8 local_1b8;
  undefined8 uStack_1b0;
  undefined8 local_1a8;
  undefined8 uStack_1a0;
  undefined8 local_198;
  undefined8 uStack_190;
  undefined8 local_188;
  undefined8 uStack_180;
  undefined8 local_178;
  undefined4 local_170;
  undefined4 uStack_16c;
  undefined4 local_168;
  undefined4 local_164;
  undefined8 local_160;
  undefined4 local_158;
  undefined4 uStack_154;
  undefined4 local_150;
  undefined4 local_14c;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 local_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  
  param_2 = param_2 & 0xffffffff;
  lVar7 = param_2 * 0x18c0;
  lVar3 = lVar7 + param_1;
  lVar1 = param_1 + 0xe98;
  lVar2 = param_1 + 0x6b8;
  if (*(char *)(lVar3 + 0x1f60) == '\0') {
    FUN_1800f7010();
    *(undefined1 *)(lVar3 + 0x1f60) = 1;
  }
  if (*(longlong *)(lVar3 + 0x1f08) == 0) {
    uVar6 = 0;
  }
  else {
    local_178 = 0;
    local_168 = 0;
    local_170 = 0x43200000;
    uStack_16c = 0x43480000;
    local_164 = 0x3f800000;
    FUN_1800de3c8(param_1,param_2,&local_178);
    FUN_1800dd588(param_1,param_2,&DAT_18022afe0,0,0xffffffff,0);
    FUN_1800ddc18(param_1,param_2,&DAT_18022b180,0);
    FUN_1800ddee0(param_1,param_2,&DAT_18022b158);
    FUN_1800de6f8(param_1,param_2,5,*(undefined8 *)(lVar3 + 0xe88),*(undefined8 *)(lVar3 + 0xe78),
                  *(undefined8 *)(lVar3 + 0xd28),0);
    local_198 = 0;
    uStack_190 = 0;
    local_188 = 0;
    uStack_180 = 0;
    FUN_1800de818(param_1,param_2,4,&local_198,0);
    uStack_e8 = 0;
    local_f0 = 0;
    uStack_d8 = 0;
    uStack_e0 = 0;
    uStack_c8 = 0;
    local_d0 = 0;
    uStack_b8 = 0;
    uStack_c0 = 0;
    uStack_a8 = 0;
    local_b0 = 0;
    uStack_98 = 0;
    uStack_a0 = 0;
    uStack_88 = 0;
    local_90 = 0;
    local_80 = 0;
    local_f8 = param_3;
    FUN_1800de560(param_1,param_2,0,0x10,&local_f8);
    FUN_1800de4e0(param_1,param_2,1,1,lVar3 + 0xe90);
    local_198 = *(undefined8 *)(lVar3 + 0x1ef8);
    FUN_1800de818(param_1,param_2,4,&local_198,0);
    local_1c0 = 0;
    uStack_1bc = 0x10;
    FUN_1800de5e0(param_1,param_2);
    FUN_1800de6a0(param_1,param_2,0,0);
    iVar5 = (**(code **)(**(longlong **)(lVar2 + lVar7) + 0x70))
                      (*(longlong **)(lVar2 + lVar7),*(undefined8 *)(lVar1 + lVar7),0,4,0,local_1e0)
    ;
    if (-1 < iVar5) {
      fVar8 = (float)param_4;
      fVar10 = (float)param_5;
      *local_1e0[0] = 0xbf800000;
      local_1e0[0][1] = 0x3f800000;
      fVar9 = (fVar8 + 0.5) / fVar8;
      fVar4 = (fVar10 + 0.5) / fVar10;
      local_1e0[0][2] = 0.5 / fVar8;
      local_1e0[0][3] = 0.5 / fVar10;
      local_1e0[0][4] = 0x3f800000;
      local_1e0[0][5] = 0x3f800000;
      local_1e0[0][6] = fVar9;
      local_1e0[0][7] = 0.5 / fVar10;
      local_1e0[0][8] = 0xbf800000;
      local_1e0[0][9] = 0xbf800000;
      local_1e0[0][10] = 0.5 / fVar8;
      local_1e0[0][0xb] = fVar4;
      local_1e0[0][0xc] = 0x3f800000;
      local_1e0[0][0xd] = 0xbf800000;
      local_1e0[0][0xe] = fVar9;
      local_1e0[0][0xf] = fVar4;
      (**(code **)(**(longlong **)(lVar2 + lVar7) + 0x78))
                (*(longlong **)(lVar2 + lVar7),*(undefined8 *)(lVar1 + lVar7),0);
    }
    (**(code **)(**(longlong **)(lVar2 + lVar7) + 0x68))(*(longlong **)(lVar2 + lVar7),4,0);
    local_1b8 = *(undefined8 *)(lVar3 + 0x1f10);
    local_1a8 = 0;
    uStack_1a0 = 0;
    uStack_1b0 = 0;
    FUN_1800de818(param_1,param_2,4,&local_1b8,0);
    (**(code **)(**(longlong **)(lVar2 + lVar7) + 0x68))(*(longlong **)(lVar2 + lVar7),4,0);
    local_198 = 0;
    FUN_1800de818(param_1,param_2,4,&local_198,0);
    uStack_140 = *(undefined8 *)(lVar3 + 0x1f28);
    local_148 = *(undefined8 *)(lVar3 + 0x1f00);
    local_138 = *(undefined8 *)(lVar3 + 0x1f58);
    (**(code **)(**(longlong **)(lVar2 + lVar7) + 0x218))
              (*(longlong **)(lVar2 + lVar7),0,3,&local_148);
    (**(code **)(**(longlong **)(lVar2 + lVar7) + 0x220))
              (*(longlong **)(lVar2 + lVar7),0,1,lVar3 + 0x1f38,0);
    (**(code **)(**(longlong **)(lVar2 + lVar7) + 0x228))
              (*(longlong **)(lVar2 + lVar7),*(undefined8 *)(lVar3 + 0xd00),0,0);
    (**(code **)(**(longlong **)(lVar2 + lVar7) + 0x148))(*(longlong **)(lVar2 + lVar7),0x28,0x19,1)
    ;
    (**(code **)(**(longlong **)(lVar2 + lVar7) + 0x228))
              (*(longlong **)(lVar2 + lVar7),*(undefined8 *)(lVar3 + 0xd08),0,0);
    (**(code **)(**(longlong **)(lVar2 + lVar7) + 0x148))(*(longlong **)(lVar2 + lVar7),1,0x19,1);
    (**(code **)(**(longlong **)(lVar2 + lVar7) + 0x228))
              (*(longlong **)(lVar2 + lVar7),*(undefined8 *)(lVar3 + 0xd10),0,0);
    (**(code **)(**(longlong **)(lVar2 + lVar7) + 0x148))(*(longlong **)(lVar2 + lVar7),0x28,0x19,1)
    ;
    (**(code **)(**(longlong **)(lVar2 + lVar7) + 0x178))
              (*(longlong **)(lVar2 + lVar7),*(undefined8 *)(lVar3 + 8000),
               *(undefined8 *)(lVar3 + 0x1f30));
    local_130 = 0;
    uStack_128 = 0;
    local_120 = 0;
    (**(code **)(**(longlong **)(lVar2 + lVar7) + 0x218))
              (*(longlong **)(lVar2 + lVar7),0,3,&local_130);
    local_14c = 0x3f800000;
    local_160 = 0;
    local_158 = 0x43a00000;
    uStack_154 = 0x43480000;
    local_150 = 0;
    FUN_1800de3c8(param_1,param_2,&local_160);
    FUN_1800de6f8(param_1,param_2,5,*(undefined8 *)(lVar3 + 0xe88),*(undefined8 *)(lVar3 + 0xe78),
                  *(undefined8 *)(lVar3 + 0xe68),0);
    local_118 = *(undefined8 *)(lVar3 + 0x1f10);
    local_108 = 0;
    uStack_100 = 0;
    uStack_110 = 0;
    FUN_1800de818(param_1,param_2,4,&local_118,0);
    uStack_1b0 = *(undefined8 *)(lVar3 + 0x1f28);
    local_1b8 = *(undefined8 *)(lVar3 + 0x1f00);
    local_1a8 = *(undefined8 *)(lVar3 + 0x1f48);
    FUN_1800de560(param_1,param_2,0,3,&local_1b8);
    local_1c0 = 0x10;
    uStack_1bc = 0;
    FUN_1800de5e0(param_1,param_2);
    FUN_1800de6a0(param_1,param_2,0,0);
    iVar5 = (**(code **)(**(longlong **)(lVar2 + lVar7) + 0x70))
                      (*(longlong **)(lVar2 + lVar7),*(undefined8 *)(lVar1 + lVar7),0,4,0,local_1d0)
    ;
    if (-1 < iVar5) {
      *local_1d0[0] = 0xbf800000;
      local_1d0[0][1] = 0x3f800000;
      local_1d0[0][2] = 0xc2200000;
      local_1d0[0][3] = 0xc2280000;
      local_1d0[0][4] = 0x3f800000;
      local_1d0[0][5] = 0x3f800000;
      local_1d0[0][6] = 0x43480000;
      local_1d0[0][7] = 0xc2280000;
      local_1d0[0][8] = 0xbf800000;
      local_1d0[0][9] = 0xbf800000;
      local_1d0[0][10] = 0xc2200000;
      local_1d0[0][0xb] = 0x43720000;
      local_1d0[0][0xc] = 0x3f800000;
      local_1d0[0][0xd] = 0xbf800000;
      local_1d0[0][0xe] = 0x43480000;
      local_1d0[0][0xf] = 0x43720000;
      (**(code **)(**(longlong **)(lVar2 + lVar7) + 0x78))
                (*(longlong **)(lVar2 + lVar7),*(undefined8 *)(lVar1 + lVar7),0);
    }
    (**(code **)(**(longlong **)(lVar2 + lVar7) + 0x68))(*(longlong **)(lVar2 + lVar7),4,0);
    uVar6 = 1;
  }
  return uVar6;
}

