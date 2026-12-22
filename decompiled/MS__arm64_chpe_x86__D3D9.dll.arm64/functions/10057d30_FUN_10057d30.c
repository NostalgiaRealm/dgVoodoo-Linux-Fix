/*
 * FUN_10057d30 at 10057d30
 * undefined FUN_10057d30(void)
 * Address ranges: 10057d30-100583c7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_10057d30(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  bool bVar4;
  ulonglong uVar5;
  int *piVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  ulonglong uVar11;
  code *extraout_w11;
  code *extraout_w11_00;
  uint uVar12;
  uint uVar13;
  int *piVar14;
  uint uVar15;
  code *pcVar16;
  undefined8 local_270;
  undefined8 uStack_268;
  undefined8 local_260;
  int *local_250;
  int *local_24c;
  code *local_248;
  int *local_244;
  int *local_240;
  int *local_23c;
  int *local_238;
  uint local_234;
  undefined8 local_230;
  undefined4 local_228;
  undefined8 local_220;
  undefined8 uStack_218;
  undefined8 local_210;
  undefined1 auStack_200 [8];
  undefined4 local_1f8;
  undefined8 *puStack_1f4;
  undefined8 local_1f0;
  undefined4 local_1e8;
  undefined4 local_1e0 [2];
  undefined8 local_1d8;
  undefined8 uStack_1d0;
  undefined4 local_1c8;
  undefined2 local_1c4;
  undefined2 local_1c2;
  undefined8 local_1c0;
  undefined8 uStack_1b8;
  undefined4 local_1b0;
  undefined8 local_1a0;
  longlong lStack_198;
  undefined4 local_190;
  undefined8 uStack_18c;
  longlong lStack_184;
  undefined4 local_17c;
  undefined8 uStack_178;
  longlong lStack_170;
  undefined4 local_168;
  undefined8 uStack_164;
  undefined8 uStack_15c;
  undefined4 local_154;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined4 local_140;
  undefined8 uStack_13c;
  undefined8 uStack_134;
  undefined4 local_12c;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined4 local_118;
  undefined8 uStack_114;
  undefined8 uStack_10c;
  undefined4 local_104;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined4 local_f0;
  undefined8 uStack_ec;
  undefined8 uStack_e4;
  undefined4 local_dc;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined4 local_c8;
  undefined8 uStack_c4;
  undefined8 uStack_bc;
  undefined4 local_b4;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined4 local_a0;
  undefined8 uStack_9c;
  undefined8 uStack_94;
  undefined4 local_8c;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined4 local_78;
  undefined8 uStack_74;
  undefined8 uStack_6c;
  undefined4 local_64;
  undefined8 local_60;
  ulonglong uStack_58;
  undefined4 local_50;
  
  iVar7 = FUN_10138458(DAT_1019ac50,0);
  piVar14 = (int *)(param_1 + 0xc4);
  *piVar14 = iVar7;
  if (iVar7 == 0) {
    return 0;
  }
  piVar1 = (int *)(param_1 + 200);
  piVar2 = (int *)(param_1 + 0xcc);
  iVar7 = iVar7 + *piVar1 * 0x1700;
  *piVar2 = iVar7 + 0x6c0;
  local_240 = piVar1;
  FUN_10154e60(iVar7 + 0x1880);
  bVar4 = false;
  iVar7 = FUN_101301d0(*(undefined4 *)(*piVar2 + 0x1618),3);
  pcVar16 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  *(int *)(param_1 + 0xc0) = iVar7;
  if (iVar7 != -1) {
    uVar12 = 0;
    local_248 = pcVar16;
    local_250 = piVar14;
    local_244 = (int *)(param_1 + 0xc0);
    local_23c = piVar14;
    local_238 = piVar1;
    do {
      local_230 = 0x40000001c;
      local_228 = 0x1688;
      local_1e0[0] = 3;
      local_220 = 0xffffffff00000000;
      uVar15 = 1;
      local_210 = 0;
      uVar9 = 3;
      if (uVar12 == 0) {
LAB_10057e40:
        local_1e0[0] = uVar9;
        local_1c4 = 1;
      }
      else {
        if (uVar12 != 1) {
          if (uVar12 == 2) {
            local_230 = 0x80000001c;
            uVar9 = 4;
          }
          goto LAB_10057e40;
        }
        local_230 = 0x90000001c;
        uVar15 = 6;
        local_1c4 = 6;
      }
      uStack_218 = 0;
      local_1c0 = 0x10000001c;
      uStack_1b8 = 0;
      local_1d8 = 0;
      uStack_1d0 = 1;
      local_1c8 = 1;
      local_1c2 = 1;
      local_1b0 = 0;
      iVar7 = FUN_101311a0(*local_23c + 0x520,*local_238,local_1e0);
      piVar6 = local_244;
      pcVar16 = local_248;
      piVar14 = local_250;
      piVar1 = (int *)(param_1 + uVar12 * 4 + 0xb4);
      *piVar1 = iVar7;
      if (iVar7 == 0) goto joined_r0x10057f94;
      local_270 = 0;
      uStack_268 = 0x100000000;
      local_260 = 0x100000001;
      uVar13 = 0;
      local_24c = piVar1;
      local_234 = uVar12;
      do {
        FUN_10136b30(*(undefined4 *)(*piVar2 + 0x134c),*piVar1,uVar13,*piVar2 + 0x1470,&local_270,
                     &DAT_10193374,0,0);
        uVar12 = local_234;
        piVar14 = local_24c;
        uVar13 = uVar13 + 1;
      } while (uVar13 < uVar15);
      puVar8 = (undefined4 *)
               FUN_10130d40(*(undefined4 *)(*piVar2 + 0x1618),auStack_200,*local_244,local_234);
      FUN_10130fe8(*local_250 + 0x520,*local_240,*piVar14,&local_230,*puVar8);
      uVar12 = uVar12 + 1;
    } while (uVar12 < 3);
    bVar4 = true;
    pcVar16 = local_248;
    piVar14 = local_250;
  }
LAB_1005803c:
  uVar10 = FUN_10131db0(*(int *)(*piVar2 + 0x134c) + 4,0);
  if (bVar4) {
    uVar11 = FUN_101386f0(uVar10,DAT_1019ac50,0x12,&DAT_101932d0,param_1 + 4);
    if ((uVar11 & 1) != 0) {
      uVar11 = FUN_101386f0(uVar11,DAT_1019ac50,6,&DAT_10193290,param_1 + 0x90);
      if ((((uVar11 & 1) != 0) &&
          (uVar11 = FUN_101386f0(uVar11,DAT_1019ac50,0x11,&DAT_101932a0,param_1 + 0x4c),
          (uVar11 & 1) != 0)) &&
         (uVar11 = FUN_101386f0(uVar11,DAT_1019ac50,1,&DAT_10193288,param_1 + 0xb0),
         (uVar11 & 1) != 0)) {
        puVar8 = (undefined4 *)FUN_10156160(8);
        uVar11 = uStack_268;
        *(int *)(param_1 + 0xac) = (int)puVar8;
        if (puVar8 != (undefined4 *)0x0) {
          *puVar8 = &PTR_s_POSITION_10193250;
          uVar5 = uStack_268 >> 0x20;
          uStack_268 = uVar5 << 0x20;
          lStack_198 = uStack_268;
          uStack_268 = uVar5 << 0x20;
          lStack_184 = uStack_268;
          local_190 = 0;
          *(undefined4 *)(*(int *)(param_1 + 0xac) + 4) = 2;
          local_1a0 = 2;
          uVar9 = (undefined4)(uVar11 >> 0x20);
          uStack_268 = uVar5 << 0x20;
          lStack_170 = uStack_268;
          local_17c = 0;
          uStack_18c = 0x100000002;
          uStack_268 = CONCAT44(uVar9,2);
          local_168 = 0;
          uStack_178 = 0x200000002;
          local_154 = 0;
          uStack_15c = uStack_268;
          uStack_164 = 0x300000002;
          if (*(char *)(param_1 + 0xec) == '\0') {
            local_270 = 0x400000002;
            uStack_268 = CONCAT44(uVar9,2);
          }
          else {
            local_270 = 0x100000000;
            uStack_268 = CONCAT44(uVar9,&DAT_101866e8);
          }
          uStack_148 = uStack_268;
          uStack_268 = CONCAT44(uStack_268._4_4_,1);
          uStack_134 = uStack_268;
          local_140 = 0;
          local_12c = 5;
          local_150 = local_270;
          uStack_268 = CONCAT44(uStack_268._4_4_,1);
          uStack_120 = uStack_268;
          local_118 = 5;
          uStack_13c = 0x300000002;
          uStack_268 = CONCAT44(uStack_268._4_4_,1);
          uStack_10c = uStack_268;
          local_104 = 5;
          uStack_128 = 0x400000002;
          uStack_268 = CONCAT44(uStack_268._4_4_,&DAT_101866d0);
          uStack_f8 = uStack_268;
          local_f0 = 5;
          uStack_114 = 0x500000002;
          uStack_268 = CONCAT44(uStack_268._4_4_,&DAT_101866b8);
          uStack_e4 = uStack_268;
          local_dc = 5;
          local_100 = 0x100000000;
          uStack_268 = CONCAT44(uStack_268._4_4_,&DAT_101866a0);
          uStack_d0 = uStack_268;
          local_c8 = 5;
          uStack_ec = 0x100000000;
          uStack_268 = CONCAT44(uStack_268._4_4_,&DAT_10186688);
          uStack_bc = uStack_268;
          local_b4 = 5;
          uStack_d8 = 0x100000000;
          uStack_268 = CONCAT44(uStack_268._4_4_,&DAT_10186670);
          uStack_a8 = uStack_268;
          local_a0 = 5;
          uStack_c4 = 0x100000000;
          uStack_268 = CONCAT44(uStack_268._4_4_,&DAT_10186658);
          uStack_94 = uStack_268;
          local_8c = 0;
          local_b0 = 0x100000000;
          uStack_268 = CONCAT44(uStack_268._4_4_,&DAT_10186640);
          uStack_80 = uStack_268;
          local_78 = 0;
          uStack_9c = 0x100000000;
          uStack_268 = CONCAT44(uStack_268._4_4_,&DAT_10186628);
          uStack_6c = uStack_268;
          local_64 = 0;
          uStack_88 = 0x100000000;
          local_270 = 0x100000000;
          uStack_268 = CONCAT44(uStack_268._4_4_,&DAT_10186610);
          uStack_74 = 0x100000000;
          local_50 = 0;
          puStack_1f4 = &local_1a0;
          local_1f0 = 0;
          local_1f8 = 0x11;
          local_1e8 = 0xd;
          uStack_58 = uStack_268;
          local_60 = 0x100000000;
          uVar9 = (*pcVar16)();
          iVar7 = (*extraout_w11_00)(uVar9,*local_240,1,&local_1f8,0);
          *(int *)(param_1 + 0xd0) = iVar7;
          if (iVar7 != 0) {
            return 1;
          }
          FUN_10057cc0(param_1);
        }
      }
      FUN_10057c70(param_1);
    }
    FUN_10057bc8(param_1);
  }
  FUN_10128338(*piVar14);
  *piVar14 = 0;
  *piVar2 = 0;
  return 0;
joined_r0x10057f94:
  for (; uVar12 != 0; uVar12 = uVar12 - 1) {
    uVar9 = (*pcVar16)();
    (*extraout_w11)(uVar9);
  }
  iVar7 = *piVar6;
  if (iVar7 != -1) {
    iVar3 = *(int *)(*piVar2 + 0x1618);
    local_24c = (int *)(iVar3 + 0x1c);
    (*(code *)PTR_FUN_10191078)(local_24c);
    FUN_10130010(iVar3,iVar7,3);
    (*(code *)PTR_FUN_101910c4)(local_24c);
  }
  *piVar6 = -1;
  bVar4 = false;
  goto LAB_1005803c;
}

