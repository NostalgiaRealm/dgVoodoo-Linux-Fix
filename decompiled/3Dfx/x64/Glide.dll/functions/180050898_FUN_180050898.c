/*
 * FUN_180050898 at 180050898
 * undefined8 __fastcall FUN_180050898(longlong * param_1, longlong param_2, ulonglong * param_3, int param_4, uint * param_5, undefined8 * param_6)
 * Address ranges: 180050898-1800511d2
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8
FUN_180050898(longlong *param_1,longlong param_2,ulonglong *param_3,int param_4,uint *param_5,
             undefined8 *param_6)

{
  int *piVar1;
  uint uVar2;
  uint *puVar3;
  char cVar4;
  int iVar5;
  uint *puVar6;
  longlong *plVar7;
  ulonglong uVar8;
  undefined7 extraout_var;
  ulonglong *puVar9;
  longlong lVar10;
  longlong *plVar11;
  uint uVar12;
  undefined8 uVar13;
  float fVar14;
  float fVar15;
  float local_res8 [2];
  ulonglong *local_res10;
  uint uVar16;
  undefined8 in_stack_fffffffffffffe00;
  undefined4 uVar17;
  uint local_1d8 [2];
  undefined4 local_1d0;
  undefined4 local_1cc;
  int local_1c8;
  int local_1c4;
  float local_1c0;
  int local_1bc;
  int local_1b8;
  int local_1b4;
  int local_1b0;
  int local_1ac;
  char local_1a8;
  char local_1a7;
  longlong local_1a0;
  undefined8 uStack_198;
  undefined8 local_190;
  float local_188;
  float local_184;
  int local_180;
  undefined4 local_17c;
  uint *local_178;
  ulonglong *local_170;
  undefined8 local_168;
  undefined8 local_160;
  longlong local_158;
  int *local_150;
  undefined8 local_148;
  float local_140;
  undefined8 local_13c;
  undefined1 local_128 [16];
  uint local_118;
  uint local_110;
  int local_108;
  longlong local_f0;
  float *local_e8;
  ulonglong local_d8;
  undefined4 local_d0;
  undefined4 uStack_cc;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  uint *local_a8;
  undefined8 *puStack_a0;
  ulonglong local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined1 local_78 [16];
  uint local_68;
  uint local_60;
  
  uVar17 = (undefined4)((ulonglong)in_stack_fffffffffffffe00 >> 0x20);
  uVar2 = *(uint *)(param_2 + 0x10);
  puVar3 = *(uint **)(param_2 + 0xd88 + (ulonglong)*(uint *)(param_2 + 0xd78) * 8);
  FUN_180046134(param_1[(ulonglong)uVar2 * 0x360 + 0x44f],(longlong *)&local_res10,
                *(uint *)(param_2 + 0xd98),*(uint *)(param_2 + 0xd78));
  (**(code **)(*(longlong *)param_3[1] + 0x50))((longlong *)param_3[1],local_78);
  (**(code **)(*(longlong *)puVar3 + 0x50))(puVar3,local_128);
  plVar11 = param_1;
  puVar6 = FUN_18004d228((longlong)param_1,local_1d8,param_2,(int *)param_5,local_68,local_60,
                         local_118,local_110,param_4,local_108);
  if (((local_1d8[0] == 0) && (local_1a8 == '\0')) && (local_1a7 == '\0')) {
    return (ulonglong)puVar6 & 0xffffffffffffff00;
  }
  plVar7 = (longlong *)param_1[(ulonglong)uVar2 * 0x360 + 0x3c9];
  *(int *)((longlong)plVar7 + 0x684) = *(int *)((longlong)plVar7 + 0x684) + 1;
  if (*param_3 != 0) {
    plVar7 = (longlong *)
             FUN_180050378(plVar11,(longlong)(param_1 + (ulonglong)uVar2 * 0x360 + 0x120),param_3[1]
                           ,*param_3,param_4);
  }
  if (local_1a8 != '\0') {
    lVar10 = param_1[(ulonglong)uVar2 * 0x360 + 0x3c9];
    FUN_180046dd4(lVar10,(ulonglong)puVar3,0,0,4);
    local_1a0 = 0;
    uStack_198 = 0;
    uVar8 = FUN_18004d4dc(lVar10,(longlong)local_1d8,local_118,local_110,&local_178);
    plVar11 = (longlong *)param_1[(ulonglong)uVar2 * 0x360 + 0x3c9];
    plVar7 = (longlong *)
             FUN_180047e34((longlong)plVar11,local_res10,&local_1a0,(int)uVar8,&local_178);
  }
  if (param_3[2] == 0) goto LAB_1800510a4;
  uVar8 = FUN_18004d464(plVar11,(int *)local_1d8,local_118,local_110);
  if ((char)uVar8 == '\0') {
    if (((uint)((local_1b0 - local_1b8) * 2) <=
         (uint)((int)local_1c0 - local_1c8) / *(uint *)(param_2 + 0x20)) ||
       (iVar5 = 1,
       (uint)((local_1ac - local_1b4) * 2) <=
       (uint)(local_1bc - local_1c4) / *(uint *)(param_2 + 0x24))) {
      iVar5 = 6;
    }
    fVar14 = 1.4013e-45;
    if (*(int *)(param_2 + 0x2c) == 7) {
      fVar14 = 4.2039e-45;
    }
    local_res8[0] = fVar14;
    cVar4 = FUN_180045628(param_1[(ulonglong)uVar2 * 0x360 + 0x452],
                          (uint)(*(int *)(param_2 + 0x2c) == 7) * 2 + iVar5,
                          *(undefined8 *)(param_1[(ulonglong)uVar2 * 0x360 + 0x3c8] + 0x18),
                          *(undefined8 *)(param_1[(ulonglong)uVar2 * 0x360 + 0x3c9] + 0xb78),
                          (longlong *)&local_d8);
    plVar7 = (longlong *)CONCAT71(extraout_var,cVar4);
    if (cVar4 == '\0') goto LAB_1800510a4;
    uVar13 = 2;
    lVar10 = *(longlong *)(param_1[(ulonglong)uVar2 * 0x360 + 0x3c8] + 0x18);
    puVar9 = (ulonglong *)
             FUN_1800416c8(param_1[(ulonglong)uVar2 * 0x360 + 0x122] + 0x40,&local_190,2,lVar10,
                           param_1[(ulonglong)uVar2 * 0x360 + 0x13a]);
    local_a8 = (uint *)*puVar9;
    puStack_a0 = (undefined8 *)puVar9[1];
    local_98 = puVar9[2];
    if (puStack_a0 != (undefined8 *)0x0) {
      FUN_18004d64c((longlong)param_1,param_2,uVar13,lVar10,local_118,local_110,*param_5,param_5[1],
                    param_5[2],(float *)(param_1 + (ulonglong)uVar2 * 0x360 + 0x13c));
      FUN_18005e240(puStack_a0,param_1 + (ulonglong)uVar2 * 0x360 + 0x13c,0x1040);
      fVar14 = local_res8[0];
      if (*(int *)(param_1[(ulonglong)uVar2 * 0x360 + 0x122] + 0x34) != 0) {
        *(undefined4 *)(param_1[(ulonglong)uVar2 * 0x360 + 0x122] + 0x34) = 0;
      }
    }
    lVar10 = param_1[(ulonglong)uVar2 * 0x360 + 0x13a];
    plVar7 = FUN_1800416c8(param_1[(ulonglong)uVar2 * 0x360 + 0x121] + 0x40,&local_f0,2,
                           *(longlong *)(param_1[(ulonglong)uVar2 * 0x360 + 0x3c8] + 0x18),lVar10);
    uVar16 = (uint)((ulonglong)lVar10 >> 0x20);
    if (local_e8 == (float *)0x0) goto LAB_1800510a4;
    *(longlong **)(param_1[(ulonglong)uVar2 * 0x360 + 0x3c9] + 0xb88) = param_1;
    if (*(int *)(param_2 + 0x2c) == 7) {
      plVar11 = &local_f0;
      uVar13 = FUN_180058438((longlong)param_1,*(uint *)(param_2 + 0x10),(longlong *)&local_a8,
                             (longlong *)&local_d8,plVar11,CONCAT44(uVar17,1),param_3[1],param_3[3],
                             local_68,local_60);
      uVar16 = (uint)((ulonglong)plVar11 >> 0x20);
      if ((char)uVar13 != '\0') {
        param_3[1] = param_1[(ulonglong)uVar2 * 0x360 + 0x477];
        puVar9 = (ulonglong *)
                 FUN_180046134(param_1[(ulonglong)uVar2 * 0x360 + 0x44e],(longlong *)local_res8,
                               (int)param_1[(ulonglong)uVar2 * 0x360 + 0x475] + 1,0);
        param_3[3] = *puVar9;
      }
    }
    *(undefined4 *)(param_1 + (ulonglong)uVar2 * 0x360 + 0x130) = 1;
    *(int *)((longlong)param_1 + (ulonglong)uVar2 * 0x1b00 + 0x984) = local_108;
    lVar10 = FUN_18001a4e4(param_1 + (ulonglong)uVar2 * 0x360 + 0x457,(int *)&DAT_180061330);
    param_1[(ulonglong)uVar2 * 0x360 + 0x12a] = lVar10;
    lVar10 = FUN_18001a798(param_1 + (ulonglong)uVar2 * 0x360 + 0x454,(int *)&DAT_1800612c8);
    param_1[(ulonglong)uVar2 * 0x360 + 0x12d] = lVar10;
    lVar10 = FUN_18001a6a8(param_1 + (ulonglong)uVar2 * 0x360 + 0x45d,(uint *)&DAT_180061300);
    param_1[(ulonglong)uVar2 * 0x360 + 300] = lVar10;
    if (*(int *)(param_1[(ulonglong)uVar2 * 0x360 + 0x121] + 0x34) != 0) {
      *(undefined4 *)(param_1[(ulonglong)uVar2 * 0x360 + 0x121] + 0x34) = 0;
    }
    puVar9 = (ulonglong *)(param_1 + (ulonglong)uVar2 * 0x360 + 0x123);
    FUN_180046da8(param_1[(ulonglong)uVar2 * 0x360 + 0x3c9],*puVar9);
    FUN_1800472c0(param_1[(ulonglong)uVar2 * 0x360 + 0x3c9],*puVar9);
    FUN_180047230(param_1[(ulonglong)uVar2 * 0x360 + 0x3c9],1,&local_c8);
    FUN_1800473b8(param_1[(ulonglong)uVar2 * 0x360 + 0x3c9],5);
    local_1a0 = local_f0;
    uStack_198 = 0x1000000200;
    FUN_18004770c(param_1[(ulonglong)uVar2 * 0x360 + 0x3c9],0,1,(longlong)&local_1a0);
    plVar11 = (longlong *)param_1[(ulonglong)uVar2 * 0x360 + 0x3c9];
    FUN_1800474e4((longlong)plVar11,0,(longlong)local_a8);
    if (*(int *)(param_2 + 0x2c) != 7) {
      local_178 = local_1d8;
      local_170 = &local_d8;
      local_168 = &local_f0;
      local_160 = param_1 + (ulonglong)uVar2 * 0x360 + 0x120;
      local_13c = 0;
      local_150 = (int *)param_3[1];
      local_148 = param_3[3];
      plVar11 = param_1;
      local_158 = param_2;
      local_140 = fVar14;
      FUN_18004d784(param_1,local_1d8,param_2,&local_178);
      param_3[1] = (ulonglong)local_150;
      param_3[3] = local_148;
    }
    uVar8 = FUN_18004d464(plVar11,(int *)local_1d8,local_118,local_110);
    if ((char)uVar8 == '\0') {
      param_1[(ulonglong)uVar2 * 0x360 + 0x125] =
           param_1[(ulonglong)uVar2 * 0x360 +
                   (ulonglong)(byte)(&DAT_180061240)[local_1d8[0]] + 0x348];
      param_1[(ulonglong)uVar2 * 0x360 + 0x124] = param_1[(ulonglong)uVar2 * 0x360 + 0x373];
      param_1[(ulonglong)uVar2 * 0x360 + 0x12e] = param_1[(ulonglong)uVar2 * 0x360 + 0x375];
      uVar8 = FUN_180040734((longlong)(param_1 + (ulonglong)uVar2 * 0x360 + 0x463),(byte *)puVar9);
      FUN_180046da8(param_1[(ulonglong)uVar2 * 0x360 + 0x3c9],uVar8);
      FUN_18004736c(param_1[(ulonglong)uVar2 * 0x360 + 0x3c9],uVar8);
      FUN_180046dd4(param_1[(ulonglong)uVar2 * 0x360 + 0x3c9],(ulonglong)puVar3,0,0,4);
      FUN_180046dd4(param_1[(ulonglong)uVar2 * 0x360 + 0x3c9],param_3[1],0,0,0x80);
      uVar8 = 0;
      uVar12 = 0;
      (**(code **)(*(longlong *)param_1[(ulonglong)*(uint *)(param_2 + 0x10) * 4 + 0xda] + 0xc0))
                ((longlong *)param_1[(ulonglong)*(uint *)(param_2 + 0x10) * 4 + 0xda],1,
                 CONCAT44(uStack_cc,local_d0),param_3[3],(ulonglong)uVar16 << 0x20);
      FUN_180047524(param_1[(ulonglong)uVar2 * 0x360 + 0x3c9],1,local_d8);
      FUN_18004793c(param_1[(ulonglong)uVar2 * 0x360 + 0x3c9],1,(longlong *)&local_res10,0,
                    (longlong *)0x0);
      uStack_198 = CONCAT44(local_110,local_118);
      local_190 = 0;
      local_188 = (float)local_118;
      local_180 = 0;
      local_17c = 0x3f800000;
      local_1a0 = 0;
      local_184 = (float)local_110;
      FUN_180047bc0(param_1[(ulonglong)uVar2 * 0x360 + 0x3c9],1,(longlong)&local_190);
      FUN_180047b0c(param_1[(ulonglong)uVar2 * 0x360 + 0x3c9],1,(longlong)&local_1a0);
      if ((&DAT_180061280)[local_1d8[0]] != '\0') {
        (**(code **)(*(longlong *)param_3[1] + 0x50))((longlong *)param_3[1],&local_178);
        uVar8 = (ulonglong)local_160 & 0xffffffff;
        uVar12 = (uint)local_168;
      }
      FUN_18004d9a0(uVar8,param_2,(longlong)local_1d8,local_e8,uVar12,(uint)uVar8);
      plVar7 = (longlong *)FUN_180047f18(param_1[(ulonglong)uVar2 * 0x360 + 0x3c9],4,1,0,0);
      goto LAB_1800510a4;
    }
  }
  FUN_180046dd4(param_1[(ulonglong)uVar2 * 0x360 + 0x3c9],(ulonglong)puVar3,0,0,0x400);
  FUN_180046dd4(param_1[(ulonglong)uVar2 * 0x360 + 0x3c9],param_3[1],0,0,0x800);
  local_80 = 0;
  local_d8 = param_3[1];
  local_b0 = 0;
  local_190 = CONCAT44(local_1c4,local_1c8);
  local_184 = local_1c0;
  local_180 = local_1bc;
  puStack_a0 = (undefined8 *)((ulonglong)puStack_a0 & 0xffffffff00000000);
  local_98 = 0;
  local_90 = 0;
  uStack_88 = 0;
  local_d0 = 0;
  local_c8 = 0;
  local_c0 = 0;
  uStack_b8 = 0;
  local_188 = 0.0;
  local_17c = 1;
  local_a8 = puVar3;
  plVar7 = (longlong *)
           FUN_180047dc0(param_1[(ulonglong)uVar2 * 0x360 + 0x3c9],&local_a8,local_1b8,local_1b4,0,
                         &local_d8,&local_190);
LAB_1800510a4:
  if (param_6 != (undefined8 *)0x0) {
    fVar14 = (float)(uint)((local_1b0 - local_1b8) * *(int *)(param_2 + 0x20)) /
             (float)((int)local_1c0 - local_1c8);
    local_170 = local_res10;
    local_168 = (longlong *)CONCAT44(local_1d0,local_108);
    fVar15 = (float)(uint)((local_1ac - local_1b4) * *(int *)(param_2 + 0x24)) /
             (float)(local_1bc - local_1c4);
    local_160 = (longlong *)CONCAT44(local_118,local_1cc);
    local_158 = CONCAT44(local_158._4_4_,local_110);
    local_150 = &local_1b8;
    local_148 = CONCAT44(fVar15,fVar14);
    local_140 = (float)local_1b8 - (float)local_1c8 * fVar14;
    local_13c = CONCAT44(local_13c._4_4_,(float)local_1b4 - (float)local_1c4 * fVar15);
    local_178 = puVar3;
    plVar7 = (longlong *)(**(code **)*param_6)(param_6,&local_178);
  }
  lVar10 = param_1[(ulonglong)uVar2 * 0x360 + 0x3c9];
  piVar1 = (int *)(lVar10 + 0x684);
  *piVar1 = *piVar1 + -1;
  if ((*piVar1 == 0) && (*(int *)(lVar10 + 0x680) <= *(int *)(lVar10 + 0x678))) {
    plVar7 = (longlong *)FUN_180046b98(lVar10 + 8,'\0');
  }
  return CONCAT71((int7)((ulonglong)plVar7 >> 8),1);
}

