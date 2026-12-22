/*
 * FUN_180053a58 at 180053a58
 * undefined8 __cdecl FUN_180053a58(longlong * param_1, longlong param_2, ulonglong * param_3, int param_4, uint * param_5, undefined8 * param_6)
 * Address ranges: 180053a58-1800541fb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8
FUN_180053a58(longlong *param_1,longlong param_2,ulonglong *param_3,int param_4,uint *param_5,
             undefined8 *param_6)

{
  uint uVar1;
  code *pcVar2;
  bool bVar3;
  uint *puVar4;
  undefined8 uVar5;
  ulonglong uVar6;
  ulonglong *puVar7;
  longlong lVar8;
  ulonglong uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  longlong lVar13;
  int iVar14;
  uint *puVar15;
  float fVar16;
  float fVar17;
  uint local_1f0 [2];
  undefined4 local_1e8;
  undefined4 uStack_1e4;
  int local_1e0;
  int local_1dc;
  uint local_1d8;
  int local_1d4;
  int local_1d0;
  int local_1cc;
  int local_1c8;
  int local_1c4;
  char local_1c0;
  char local_1bf;
  uint *local_1b8;
  undefined8 local_1b0;
  undefined8 local_1a8;
  float *local_1a0;
  undefined8 local_198;
  ulonglong *local_190;
  uint *local_188;
  float local_180;
  float fStack_17c;
  undefined8 local_178;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 local_160;
  uint *local_158;
  ulonglong *puStack_150;
  undefined8 local_148;
  undefined8 local_140;
  longlong local_138;
  int *local_130;
  undefined8 local_128;
  float local_120;
  undefined8 local_11c;
  undefined1 auStack_110 [16];
  uint local_100;
  uint local_f8;
  int local_f0;
  uint *local_d8;
  undefined8 *local_d0;
  undefined8 local_c8;
  ulonglong local_c0;
  undefined4 local_b8;
  undefined4 uStack_b4;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined1 auStack_90 [16];
  uint local_80;
  uint local_78;
  
  uVar1 = *(uint *)(param_2 + 0x10);
  puVar15 = *(uint **)(param_2 + (ulonglong)*(uint *)(param_2 + 0xd78) * 8 + 0xd88);
  FUN_180049030(param_1[(ulonglong)uVar1 * 0x360 + 0x44f],(longlong *)&local_190,
                *(uint *)(param_2 + 0xd98),*(uint *)(param_2 + 0xd78));
  (**(code **)(*(longlong *)param_3[1] + 0x50))((longlong *)param_3[1],auStack_90);
  (**(code **)(*(longlong *)puVar15 + 0x50))(puVar15,auStack_110);
  puVar4 = FUN_180050468((longlong)param_1,local_1f0,param_2,(int *)param_5,local_80,local_78,
                         local_100,local_f8,param_4,local_f0);
  if (((local_1f0[0] == 0) && (local_1c0 == '\0')) && (local_1bf == '\0')) {
    return 0;
  }
  *(int *)(param_1[(ulonglong)uVar1 * 0x360 + 0x3c9] + 0x684) =
       *(int *)(param_1[(ulonglong)uVar1 * 0x360 + 0x3c9] + 0x684) + 1;
  if (*param_3 != 0) {
    puVar4 = (uint *)FUN_1800535a0(puVar4,(longlong)(param_1 + (ulonglong)uVar1 * 0x360 + 0x120),
                                   param_3[1],*param_3,param_4);
  }
  if (local_1c0 != '\0') {
    uVar5 = FUN_180049cc0(param_1[(ulonglong)uVar1 * 0x360 + 0x3c9],(ulonglong)puVar15,0,0,4);
    local_1b8 = (uint *)0x0;
    local_1b0 = 0;
    uVar6 = FUN_1800508b8(uVar5,(longlong)local_1f0,local_100,local_f8,&local_158);
    puVar4 = (uint *)FUN_18004af60(param_1[(ulonglong)uVar1 * 0x360 + 0x3c9],local_190,&local_1b8,
                                   (int)uVar6,&local_158);
  }
  if (param_3[2] == 0) goto LAB_1800540f8;
  uVar6 = FUN_180050808(puVar4,(int *)local_1f0,local_100,local_f8);
  if ((uVar6 & 1) == 0) {
    uVar11 = *(uint *)(param_2 + 0x20);
    if (uVar11 == 0) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(0xf004,0x180053be4);
      (*pcVar2)();
    }
    uVar10 = 0;
    if (uVar11 != 0) {
      uVar10 = (local_1d8 - local_1e0) / uVar11;
    }
    if (uVar10 < (uint)((local_1c8 - local_1d0) * 2)) {
      uVar11 = *(uint *)(param_2 + 0x24);
      if (uVar11 == 0) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(0xf004,0x180053c20);
        (*pcVar2)();
      }
      uVar10 = 0;
      if (uVar11 != 0) {
        uVar10 = (uint)(local_1d4 - local_1dc) / uVar11;
      }
      iVar14 = 1;
      if ((uint)((local_1c4 - local_1cc) * 2) <= uVar10) goto LAB_180053c30;
    }
    else {
LAB_180053c30:
      iVar14 = 6;
    }
    bVar3 = *(int *)(param_2 + 0x2c) != 7;
    fVar16 = 4.2039e-45;
    if (bVar3) {
      fVar16 = 1.4013e-45;
    }
    iVar12 = 2;
    if (bVar3) {
      iVar12 = 0;
    }
    uVar6 = FUN_1800481f0(param_1[(ulonglong)uVar1 * 0x360 + 0x452],iVar12 + iVar14,
                          *(longlong *)(param_1[(ulonglong)uVar1 * 0x360 + 0x3c8] + 0x18),
                          *(longlong *)(param_1[(ulonglong)uVar1 * 0x360 + 0x3c9] + 0xb78),
                          (longlong *)&local_c0);
    if ((uVar6 & 1) == 0) goto LAB_1800540f8;
    uVar5 = 2;
    lVar8 = *(longlong *)(param_1[(ulonglong)uVar1 * 0x360 + 0x3c8] + 0x18);
    FUN_180043bb8(param_1[(ulonglong)uVar1 * 0x360 + 0x122],(longlong *)&local_188,2,lVar8,
                  param_1[(ulonglong)uVar1 * 0x360 + 0x13a]);
    local_d0 = (undefined8 *)CONCAT44(fStack_17c,local_180);
    local_d8 = local_188;
    local_c8 = local_178;
    if (local_d0 != (undefined8 *)0x0) {
      FUN_1800509e8((longlong)param_1,param_2,uVar5,lVar8,local_100,local_f8,*param_5,param_5[1],
                    param_5[2],(float *)(param_1 + (ulonglong)uVar1 * 0x360 + 0x13c));
      thunk_FUN_180001270(local_d0,param_1 + (ulonglong)uVar1 * 0x360 + 0x13c,0x1040);
      if (*(int *)(param_1[(ulonglong)uVar1 * 0x360 + 0x122] + 0x34) != 0) {
        *(undefined4 *)(param_1[(ulonglong)uVar1 * 0x360 + 0x122] + 0x34) = 0;
      }
    }
    FUN_180043bb8(param_1[(ulonglong)uVar1 * 0x360 + 0x121],(longlong *)&local_188,2,
                  *(longlong *)(param_1[(ulonglong)uVar1 * 0x360 + 0x3c8] + 0x18),
                  param_1[(ulonglong)uVar1 * 0x360 + 0x13a]);
    local_1a0 = (float *)CONCAT44(fStack_17c,local_180);
    local_1a8 = local_188;
    local_198 = local_178;
    if (local_1a0 == (float *)0x0) goto LAB_1800540f8;
    *(longlong **)(param_1[(ulonglong)uVar1 * 0x360 + 0x3c9] + 0xb88) = param_1;
    if ((*(int *)(param_2 + 0x2c) == 7) &&
       (uVar6 = FUN_18005be20((longlong)param_1,(ulonglong)*(uint *)(param_2 + 0x10),
                              (longlong *)&local_d8,(longlong *)&local_c0,&local_1a8,1,param_3[1],
                              param_3[3],local_80,local_78), (uVar6 & 1) != 0)) {
      param_3[1] = param_1[(ulonglong)uVar1 * 0x360 + 0x477];
      puVar7 = (ulonglong *)
               FUN_180049030(param_1[(ulonglong)uVar1 * 0x360 + 0x44e],(longlong *)&local_1b8,
                             (int)param_1[(ulonglong)uVar1 * 0x360 + 0x475] + 1,0);
      param_3[3] = *puVar7;
    }
    *(undefined4 *)(param_1 + (ulonglong)uVar1 * 0x360 + 0x130) = 1;
    *(int *)((longlong)param_1 + (ulonglong)uVar1 * 0x1b00 + 0x984) = local_f0;
    lVar8 = FUN_18001b5c8(param_1 + (ulonglong)uVar1 * 0x360 + 0x457,(int *)&DAT_1800632f0);
    param_1[(ulonglong)uVar1 * 0x360 + 0x12a] = lVar8;
    lVar8 = FUN_18001b850(param_1 + (ulonglong)uVar1 * 0x360 + 0x454,(int *)&DAT_180063280);
    param_1[(ulonglong)uVar1 * 0x360 + 0x12d] = lVar8;
    lVar8 = FUN_18001b388(param_1 + (ulonglong)uVar1 * 0x360 + 0x45d,(uint *)&DAT_1800632b8);
    lVar13 = param_1[(ulonglong)uVar1 * 0x360 + 0x121];
    param_1[(ulonglong)uVar1 * 0x360 + 300] = lVar8;
    if (*(int *)(lVar13 + 0x34) != 0) {
      *(undefined4 *)(lVar13 + 0x34) = 0;
    }
    uVar6 = param_1[(ulonglong)uVar1 * 0x360 + 0x3c9];
    FUN_180044b30(*(longlong *)(uVar6 + 0xb18),param_1[(ulonglong)uVar1 * 0x360 + 0x123],
                  *(ulonglong *)(uVar6 + 0xb10),uVar6,*(ulonglong *)(uVar6 + 0xb78));
    FUN_18004a158(param_1[(ulonglong)uVar1 * 0x360 + 0x3c9],
                  param_1[(ulonglong)uVar1 * 0x360 + 0x123]);
    FUN_18004a0a0(param_1[(ulonglong)uVar1 * 0x360 + 0x3c9],1,&local_b0);
    FUN_18004a290(param_1[(ulonglong)uVar1 * 0x360 + 0x3c9],5);
    local_1b8 = local_1a8;
    local_1b0 = 0x1000000200;
    FUN_18004a740(param_1[(ulonglong)uVar1 * 0x360 + 0x3c9],0,1,(longlong)&local_1b8);
    uVar5 = FUN_18004a438(param_1[(ulonglong)uVar1 * 0x360 + 0x3c9],0,(longlong)local_d8);
    if (*(int *)(param_2 + 0x2c) != 7) {
      local_158 = local_1f0;
      puStack_150 = &local_c0;
      local_11c = 0;
      local_148 = &local_1a8;
      local_130 = (int *)param_3[1];
      local_128 = param_3[3];
      local_140 = param_1 + (ulonglong)uVar1 * 0x360 + 0x120;
      local_138 = param_2;
      local_120 = fVar16;
      uVar5 = FUN_180050b00(param_1,local_1f0,param_2,&local_158);
      param_3[1] = (ulonglong)local_130;
      param_3[3] = local_128;
    }
    uVar6 = FUN_180050808(uVar5,(int *)local_1f0,local_100,local_f8);
    if ((uVar6 & 1) == 0) {
      param_1[(ulonglong)uVar1 * 0x360 + 0x125] =
           param_1[(ulonglong)uVar1 * 0x360 +
                   (ulonglong)(byte)(&DAT_1800631f8)[local_1f0[0]] + 0x348];
      param_1[(ulonglong)uVar1 * 0x360 + 0x124] = param_1[(ulonglong)uVar1 * 0x360 + 0x373];
      param_1[(ulonglong)uVar1 * 0x360 + 0x12e] = param_1[(ulonglong)uVar1 * 0x360 + 0x375];
      uVar6 = FUN_180042a88((longlong)(param_1 + (ulonglong)uVar1 * 0x360 + 0x463),
                            (byte *)(param_1 + (ulonglong)uVar1 * 0x360 + 0x123));
      uVar9 = param_1[(ulonglong)uVar1 * 0x360 + 0x3c9];
      FUN_180044b30(*(longlong *)(uVar9 + 0xb18),uVar6,*(ulonglong *)(uVar9 + 0xb10),uVar9,
                    *(ulonglong *)(uVar9 + 0xb78));
      FUN_18004a240(param_1[(ulonglong)uVar1 * 0x360 + 0x3c9],uVar6);
      FUN_180049cc0(param_1[(ulonglong)uVar1 * 0x360 + 0x3c9],(ulonglong)puVar15,0,0,4);
      FUN_180049cc0(param_1[(ulonglong)uVar1 * 0x360 + 0x3c9],param_3[1],0,0,0x80);
      (**(code **)(*(longlong *)param_1[(ulonglong)*(uint *)(param_2 + 0x10) * 4 + 0xda] + 0xc0))
                ((longlong *)param_1[(ulonglong)*(uint *)(param_2 + 0x10) * 4 + 0xda],1,
                 CONCAT44(uStack_b4,local_b8),param_3[3],0);
      FUN_18004a498(param_1[(ulonglong)uVar1 * 0x360 + 0x3c9],1,local_c0);
      FUN_18004a9b8(param_1[(ulonglong)uVar1 * 0x360 + 0x3c9],1,(longlong *)&local_190,0,
                    (longlong *)0x0);
      local_188 = (uint *)0x0;
      local_1b8 = (uint *)0x0;
      local_180 = (float)local_100;
      fStack_17c = (float)local_f8;
      local_1b0 = CONCAT44(local_f8,local_100);
      local_178 = 0x3f80000000000000;
      FUN_18004ac98(param_1[(ulonglong)uVar1 * 0x360 + 0x3c9],1,(longlong)&local_188);
      uVar5 = FUN_18004abd0(param_1[(ulonglong)uVar1 * 0x360 + 0x3c9],1,(longlong)&local_1b8);
      if ((&DAT_180063238)[local_1f0[0]] == '\0') {
        uVar10 = 0;
        uVar11 = 0;
      }
      else {
        uVar5 = (**(code **)(*(longlong *)param_3[1] + 0x50))((longlong *)param_3[1],&local_158);
        uVar10 = (uint)local_148;
        uVar11 = (uint)local_140;
      }
      FUN_180050d28(uVar5,param_2,(longlong)local_1f0,local_1a0,uVar10,uVar11);
      FUN_18004b058(param_1[(ulonglong)uVar1 * 0x360 + 0x3c9],4,1,0,0);
      goto LAB_1800540f8;
    }
  }
  FUN_180049cc0(param_1[(ulonglong)uVar1 * 0x360 + 0x3c9],(ulonglong)puVar15,0,0,0x400);
  FUN_180049cc0(param_1[(ulonglong)uVar1 * 0x360 + 0x3c9],param_3[1],0,0,0x800);
  local_c0 = param_3[1];
  local_180 = 0.0;
  uStack_168 = 0;
  local_170 = 0;
  local_160 = 0;
  local_178 = 0;
  local_b8 = 0;
  local_1a8 = (uint *)CONCAT44(local_1dc,local_1e0);
  local_b0 = 0;
  uStack_a0 = 0;
  uStack_a8 = 0;
  local_98 = 0;
  local_1a0 = (float *)((ulonglong)local_1d8 << 0x20);
  local_198 = CONCAT44(1,local_1d4);
  local_188 = puVar15;
  FUN_18004aed8(param_1[(ulonglong)uVar1 * 0x360 + 0x3c9],&local_188,local_1d0,local_1cc,0,&local_c0
                ,&local_1a8);
LAB_1800540f8:
  if (param_6 != (undefined8 *)0x0) {
    fVar16 = (float)(uint)((local_1c8 - local_1d0) * *(int *)(param_2 + 0x20)) /
             (float)(int)(local_1d8 - local_1e0);
    puStack_150 = local_190;
    local_148 = (undefined8 *)CONCAT44(local_1e8,local_f0);
    fVar17 = (float)(uint)((local_1c4 - local_1cc) * *(int *)(param_2 + 0x24)) /
             (float)(local_1d4 - local_1dc);
    local_140 = (longlong *)CONCAT44(local_100,uStack_1e4);
    local_138 = CONCAT44(local_138._4_4_,local_f8);
    local_130 = &local_1d0;
    local_128 = CONCAT44(fVar17,fVar16);
    local_120 = (float)local_1d0 - (float)local_1e0 * fVar16;
    local_11c = CONCAT44(local_11c._4_4_,(float)local_1cc - (float)local_1dc * fVar17);
    local_158 = puVar15;
    (**(code **)*param_6)(param_6,&local_158);
  }
  lVar8 = param_1[(ulonglong)uVar1 * 0x360 + 0x3c9];
  iVar14 = *(int *)(lVar8 + 0x684) + -1;
  *(int *)(lVar8 + 0x684) = iVar14;
  if ((iVar14 == 0) && (*(int *)(lVar8 + 0x680) <= *(int *)(lVar8 + 0x678))) {
    FUN_1800498e0(lVar8 + 8,0);
  }
  return 1;
}

