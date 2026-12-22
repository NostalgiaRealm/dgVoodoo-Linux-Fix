/*
 * FUN_1800614f0 at 1800614f0
 * undefined8 __cdecl FUN_1800614f0(ulonglong param_1, ulonglong param_2, undefined8 param_3, ulonglong param_4, uint param_5)
 * Address ranges: 1800614f0-180061b13
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8
FUN_1800614f0(ulonglong param_1,ulonglong param_2,undefined8 param_3,ulonglong param_4,uint param_5)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  float fVar4;
  int iVar5;
  uint uVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  longlong lVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  undefined4 *local_1e0 [2];
  undefined4 *local_1d0 [2];
  int local_1c0 [2];
  undefined8 local_1b8;
  undefined8 uStack_1b0;
  undefined8 local_1a8;
  undefined8 uStack_1a0;
  undefined8 local_198;
  undefined8 uStack_190;
  undefined8 local_188;
  undefined8 uStack_180;
  float local_178 [12];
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
  
  uVar11 = param_2 & 0xffffffff;
  lVar9 = uVar11 * 0x18c0;
  lVar3 = lVar9 + param_1;
  lVar1 = param_1 + 0xe98;
  lVar2 = param_1 + 0x6b8;
  uVar10 = param_4 & 0xffffffff;
  if (*(char *)(lVar3 + 0x1f60) == '\0') {
    FUN_180060e30(param_1,param_2);
    *(undefined1 *)(lVar3 + 0x1f60) = 1;
  }
  if (*(longlong *)(lVar3 + 0x1f08) == 0) {
    uVar7 = 0;
  }
  else {
    local_178[0] = 0.0;
    local_178[1] = 0.0;
    local_178[4] = 0.0;
    local_178[2] = 160.0;
    local_178[3] = 200.0;
    local_178[5] = 1.0;
    FUN_180052e58(param_1,uVar11,local_178);
    FUN_180052400(param_1,uVar11,(int *)&DAT_180064d70,param_4,-1);
    FUN_1800526a8(param_1,uVar11,(int *)&DAT_180064ee0,0);
    FUN_180052970(param_1,uVar11,(uint *)&DAT_180064eb8);
    FUN_1800530b8(param_1,uVar11,5,*(longlong *)(lVar3 + 0xe88),*(longlong *)(lVar3 + 0xe78),
                  *(longlong *)(lVar3 + 0xd28));
    local_198 = 0;
    uStack_190 = 0;
    local_188 = 0;
    uStack_180 = 0;
    FUN_1800531d0(param_1,uVar11,4,(longlong)&local_198,0);
    uVar7 = 0x10;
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
    FUN_180052f50(param_1,uVar11,0,0x10,(longlong)&local_f8);
    uVar6 = (uint)param_2;
    FUN_180052f08(param_1,uVar6,1,uVar7,(longlong *)(lVar3 + 0xe90));
    local_198 = *(undefined8 *)(lVar3 + 0x1ef8);
    puVar8 = &local_198;
    FUN_1800531d0(param_1,uVar11,4,(longlong)puVar8,0);
    local_1c0[0] = 0;
    local_1c0[1] = 0x10;
    FUN_180052fd0(param_1,uVar6,0,puVar8,(longlong *)(lVar3 + 0xe98),local_1c0 + 1,local_1c0);
    FUN_180053060(param_1,uVar6,0,0);
    iVar5 = (**(code **)(**(longlong **)(lVar2 + lVar9) + 0x70))
                      (*(longlong **)(lVar2 + lVar9),*(undefined8 *)(lVar1 + lVar9),0,4,0,local_1e0)
    ;
    if (-1 < iVar5) {
      fVar12 = (float)uVar10;
      fVar14 = (float)param_5;
      *local_1e0[0] = 0xbf800000;
      local_1e0[0][1] = 0x3f800000;
      fVar13 = (fVar12 + 0.5) / fVar12;
      fVar4 = (fVar14 + 0.5) / fVar14;
      local_1e0[0][2] = 0.5 / fVar12;
      local_1e0[0][3] = 0.5 / fVar14;
      local_1e0[0][4] = 0x3f800000;
      local_1e0[0][5] = 0x3f800000;
      local_1e0[0][6] = fVar13;
      local_1e0[0][7] = 0.5 / fVar14;
      local_1e0[0][8] = 0xbf800000;
      local_1e0[0][9] = 0xbf800000;
      local_1e0[0][10] = 0.5 / fVar12;
      local_1e0[0][0xb] = fVar4;
      local_1e0[0][0xc] = 0x3f800000;
      local_1e0[0][0xd] = 0xbf800000;
      local_1e0[0][0xe] = fVar13;
      local_1e0[0][0xf] = fVar4;
      (**(code **)(**(longlong **)(lVar2 + lVar9) + 0x78))
                (*(longlong **)(lVar2 + lVar9),*(undefined8 *)(lVar1 + lVar9),0);
    }
    (**(code **)(**(longlong **)(lVar2 + lVar9) + 0x68))(*(longlong **)(lVar2 + lVar9),4,0);
    local_1b8 = *(undefined8 *)(lVar3 + 0x1f10);
    local_1a8 = 0;
    uStack_1a0 = 0;
    uStack_1b0 = 0;
    FUN_1800531d0(param_1,uVar11,4,(longlong)&local_1b8,0);
    (**(code **)(**(longlong **)(lVar2 + lVar9) + 0x68))(*(longlong **)(lVar2 + lVar9),4,0);
    local_198 = 0;
    FUN_1800531d0(param_1,uVar11,4,(longlong)&local_198,0);
    uStack_140 = *(undefined8 *)(lVar3 + 0x1f28);
    local_148 = *(undefined8 *)(lVar3 + 0x1f00);
    local_138 = *(undefined8 *)(lVar3 + 0x1f58);
    (**(code **)(**(longlong **)(lVar2 + lVar9) + 0x218))
              (*(longlong **)(lVar2 + lVar9),0,3,&local_148);
    (**(code **)(**(longlong **)(lVar2 + lVar9) + 0x220))
              (*(longlong **)(lVar2 + lVar9),0,1,lVar3 + 0x1f38,0);
    (**(code **)(**(longlong **)(lVar2 + lVar9) + 0x228))
              (*(longlong **)(lVar2 + lVar9),*(undefined8 *)(lVar3 + 0xd00),0,0);
    (**(code **)(**(longlong **)(lVar2 + lVar9) + 0x148))(*(longlong **)(lVar2 + lVar9),0x28,0x19,1)
    ;
    (**(code **)(**(longlong **)(lVar2 + lVar9) + 0x228))
              (*(longlong **)(lVar2 + lVar9),*(undefined8 *)(lVar3 + 0xd08),0,0);
    (**(code **)(**(longlong **)(lVar2 + lVar9) + 0x148))(*(longlong **)(lVar2 + lVar9),1,0x19,1);
    (**(code **)(**(longlong **)(lVar2 + lVar9) + 0x228))
              (*(longlong **)(lVar2 + lVar9),*(undefined8 *)(lVar3 + 0xd10),0,0);
    (**(code **)(**(longlong **)(lVar2 + lVar9) + 0x148))(*(longlong **)(lVar2 + lVar9),0x28,0x19,1)
    ;
    (**(code **)(**(longlong **)(lVar2 + lVar9) + 0x178))
              (*(longlong **)(lVar2 + lVar9),*(undefined8 *)(lVar3 + 8000),
               *(undefined8 *)(lVar3 + 0x1f30));
    local_130 = 0;
    uStack_128 = 0;
    local_120 = 0;
    (**(code **)(**(longlong **)(lVar2 + lVar9) + 0x218))
              (*(longlong **)(lVar2 + lVar9),0,3,&local_130);
    local_178[0xb] = 1.0;
    local_178[6] = 0.0;
    local_178[7] = 0.0;
    local_178[8] = 320.0;
    local_178[9] = 200.0;
    local_178[10] = 0.0;
    FUN_180052e58(param_1,uVar11,local_178 + 6);
    FUN_1800530b8(param_1,uVar11,5,*(longlong *)(lVar3 + 0xe88),*(longlong *)(lVar3 + 0xe78),
                  *(longlong *)(lVar3 + 0xe68));
    local_118 = *(undefined8 *)(lVar3 + 0x1f10);
    local_108 = 0;
    uStack_100 = 0;
    uStack_110 = 0;
    FUN_1800531d0(param_1,uVar11,4,(longlong)&local_118,0);
    uStack_1b0 = *(undefined8 *)(lVar3 + 0x1f28);
    local_1b8 = *(undefined8 *)(lVar3 + 0x1f00);
    uVar7 = 3;
    local_1a8 = *(undefined8 *)(lVar3 + 0x1f48);
    FUN_180052f50(param_1,uVar11,0,3,(longlong)&local_1b8);
    local_1c0[0] = 0x10;
    local_1c0[1] = 0;
    FUN_180052fd0(param_1,uVar6,0,uVar7,(longlong *)(lVar3 + 0xe98),local_1c0,local_1c0 + 1);
    FUN_180053060(param_1,uVar6,0,0);
    iVar5 = (**(code **)(**(longlong **)(lVar2 + lVar9) + 0x70))
                      (*(longlong **)(lVar2 + lVar9),*(undefined8 *)(lVar1 + lVar9),0,4,0,local_1d0)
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
      (**(code **)(**(longlong **)(lVar2 + lVar9) + 0x78))
                (*(longlong **)(lVar2 + lVar9),*(undefined8 *)(lVar1 + lVar9),0);
    }
    (**(code **)(**(longlong **)(lVar2 + lVar9) + 0x68))(*(longlong **)(lVar2 + lVar9),4,0);
    uVar7 = 1;
  }
  return uVar7;
}

