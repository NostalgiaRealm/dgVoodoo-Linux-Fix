/*
 * FUN_100488d0 at 100488d0
 * undefined FUN_100488d0(void)
 * Address ranges: 100488d0-10048ebf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_100488d0(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  ulonglong uVar6;
  int *piVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  undefined8 uVar11;
  ulonglong uVar12;
  code *extraout_w11;
  code *extraout_w11_00;
  uint uVar13;
  uint uVar14;
  int *piVar15;
  uint uVar16;
  code *pcVar17;
  undefined8 local_200;
  undefined8 uStack_1f8;
  undefined8 local_1f0;
  int *local_1e0;
  code *pcStack_1dc;
  int *local_1d8;
  int *local_1d4;
  int *local_1d0;
  int *local_1cc;
  uint local_1c8;
  int *piStack_1c4;
  undefined8 local_1c0;
  undefined4 local_1b8;
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  undefined8 local_1a0;
  undefined1 auStack_190 [8];
  undefined4 local_188;
  undefined8 *puStack_184;
  undefined8 local_180;
  undefined4 local_178;
  undefined4 local_170 [2];
  undefined8 local_168;
  undefined8 uStack_160;
  undefined4 local_158;
  undefined2 local_154;
  undefined2 local_152;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined4 local_140;
  undefined8 local_130;
  longlong lStack_128;
  undefined4 local_120;
  undefined8 uStack_11c;
  longlong lStack_114;
  undefined4 local_10c;
  undefined8 uStack_108;
  longlong lStack_100;
  undefined4 local_f8;
  undefined8 uStack_f4;
  undefined8 uStack_ec;
  undefined4 local_e4;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined4 local_d0;
  undefined8 uStack_cc;
  undefined8 uStack_c4;
  undefined4 local_bc;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined4 local_a8;
  undefined8 uStack_a4;
  undefined8 uStack_9c;
  undefined4 local_94;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined4 local_80;
  undefined8 uStack_7c;
  undefined8 uStack_74;
  undefined4 local_6c;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined4 local_58;
  undefined8 uStack_54;
  ulonglong uStack_4c;
  undefined4 local_44;
  
  iVar8 = FUN_10101318(DAT_1015d110,0);
  piVar15 = (int *)(param_1 + 0xc4);
  *piVar15 = iVar8;
  if (iVar8 == 0) {
    return 0;
  }
  piVar1 = (int *)(param_1 + 200);
  piVar2 = (int *)(param_1 + 0xcc);
  iVar8 = iVar8 + *piVar1 * 0x1700;
  *piVar2 = iVar8 + 0x6c0;
  local_1d4 = piVar1;
  FUN_1011cea0(iVar8 + 0x1880);
  bVar5 = false;
  iVar8 = FUN_100f9090(*(undefined4 *)(*piVar2 + 0x1618),3);
  pcVar17 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  *(int *)(param_1 + 0xc0) = iVar8;
  if (iVar8 != -1) {
    uVar13 = 0;
    pcStack_1dc = pcVar17;
    local_1e0 = piVar15;
    local_1d8 = (int *)(param_1 + 0xc0);
    local_1d0 = piVar15;
    local_1cc = piVar1;
    do {
      local_1c0 = 0x40000001c;
      local_1b8 = 0x1688;
      local_170[0] = 3;
      local_1b0 = 0xffffffff00000000;
      uVar16 = 1;
      local_1a0 = 0;
      uVar10 = 3;
      if (uVar13 == 0) {
LAB_100489e0:
        local_170[0] = uVar10;
        local_154 = 1;
      }
      else {
        if (uVar13 != 1) {
          if (uVar13 == 2) {
            local_1c0 = 0x80000001c;
            uVar10 = 4;
          }
          goto LAB_100489e0;
        }
        local_1c0 = 0x90000001c;
        uVar16 = 6;
        local_154 = 6;
      }
      uStack_1a8 = 0;
      local_150 = 0x10000001c;
      uStack_148 = 0;
      local_168 = 0;
      uStack_160 = 1;
      local_158 = 1;
      local_152 = 1;
      local_140 = 0;
      iVar8 = FUN_100fa060(*local_1d0 + 0x520,*local_1cc,local_170);
      piVar7 = local_1d8;
      pcVar17 = pcStack_1dc;
      piVar15 = local_1e0;
      piVar1 = (int *)(param_1 + uVar13 * 4 + 0xb4);
      *piVar1 = iVar8;
      if (iVar8 == 0) goto joined_r0x10048b24;
      local_200 = 0;
      uStack_1f8 = 0x100000000;
      local_1f0 = 0x100000001;
      uVar14 = 0;
      local_1c8 = uVar13;
      piStack_1c4 = piVar1;
      do {
        FUN_100ff9f0(*(undefined4 *)(*piVar2 + 0x134c),*piVar1,uVar14,*piVar2 + 0x1470,&local_200,
                     &DAT_10156034,0,0);
        piVar15 = piStack_1c4;
        uVar13 = local_1c8;
        uVar14 = uVar14 + 1;
      } while (uVar14 < uVar16);
      puVar9 = (undefined4 *)
               FUN_100f9c00(*(undefined4 *)(*piVar2 + 0x1618),auStack_190,*local_1d8,local_1c8);
      FUN_100f9ea8(*local_1e0 + 0x520,*local_1d4,*piVar15,&local_1c0,*puVar9);
      uVar13 = uVar13 + 1;
    } while (uVar13 < 3);
    bVar5 = true;
    pcVar17 = pcStack_1dc;
    piVar15 = local_1e0;
  }
LAB_10048bc0:
  uVar11 = FUN_100fac70(*(int *)(*piVar2 + 0x134c) + 4,0);
  if (bVar5) {
    uVar12 = FUN_101015b0(uVar11,DAT_1015d110,0x12,&DAT_10155f90,param_1 + 4);
    if ((uVar12 & 1) != 0) {
      uVar12 = FUN_101015b0(uVar12,DAT_1015d110,6,&DAT_10155f48,param_1 + 0x90);
      if ((((uVar12 & 1) != 0) &&
          (uVar12 = FUN_101015b0(uVar12,DAT_1015d110,0x11,&DAT_10155f60,param_1 + 0x4c),
          (uVar12 & 1) != 0)) &&
         (uVar12 = FUN_101015b0(uVar12,DAT_1015d110,1,&DAT_10155f40,param_1 + 0xb0),
         (uVar12 & 1) != 0)) {
        puVar9 = (undefined4 *)FUN_1011e1a0(8);
        uVar12 = uStack_1f8;
        *(int *)(param_1 + 0xac) = (int)puVar9;
        if (puVar9 != (undefined4 *)0x0) {
          *puVar9 = &PTR_s_POSITION_10155f08;
          uVar6 = uStack_1f8 >> 0x20;
          uStack_1f8 = uVar6 << 0x20;
          lStack_128 = uStack_1f8;
          uStack_1f8 = uVar6 << 0x20;
          lStack_114 = uStack_1f8;
          local_120 = 0;
          *(undefined4 *)(*(int *)(param_1 + 0xac) + 4) = 2;
          local_130 = 2;
          uVar10 = (undefined4)(uVar12 >> 0x20);
          uStack_1f8 = uVar6 << 0x20;
          lStack_100 = uStack_1f8;
          local_10c = 0;
          uStack_11c = 0x100000002;
          uStack_1f8 = CONCAT44(uVar10,2);
          local_f8 = 0;
          uStack_108 = 0x200000002;
          local_e4 = 0;
          uStack_ec = uStack_1f8;
          uStack_f4 = 0x300000002;
          if (*(char *)(param_1 + 0xec) == '\0') {
            local_200 = 0x400000002;
            uStack_1f8 = CONCAT44(uVar10,2);
          }
          else {
            local_200 = 0x100000000;
            uStack_1f8 = CONCAT44(uVar10,&DAT_1014ad08);
          }
          uStack_d8 = uStack_1f8;
          uStack_1f8 = CONCAT44(uStack_1f8._4_4_,1);
          uStack_c4 = uStack_1f8;
          local_bc = 5;
          local_a8 = 5;
          local_e0 = local_200;
          uStack_1f8 = CONCAT44(uStack_1f8._4_4_,1);
          uStack_b0 = uStack_1f8;
          local_94 = 5;
          uStack_cc = 0x300000002;
          uStack_1f8 = CONCAT44(uStack_1f8._4_4_,&DAT_1014acf0);
          uStack_9c = uStack_1f8;
          local_80 = 5;
          uStack_b8 = 0x400000002;
          uStack_1f8 = CONCAT44(uStack_1f8._4_4_,&DAT_1014acd8);
          uStack_88 = uStack_1f8;
          local_6c = 5;
          uStack_a4 = 0x100000000;
          uStack_1f8 = CONCAT44(uStack_1f8._4_4_,&DAT_1014acc0);
          uStack_74 = uStack_1f8;
          local_58 = 5;
          local_90 = 0x100000000;
          uStack_1f8 = CONCAT44(uStack_1f8._4_4_,&DAT_1014aca8);
          uStack_60 = uStack_1f8;
          local_44 = 5;
          uStack_7c = 0x100000000;
          uStack_1f8 = CONCAT44(uStack_1f8._4_4_,&DAT_1014ac90);
          puStack_184 = &local_130;
          local_200 = 0x100000000;
          local_188 = 0xc;
          local_178 = 0xd;
          uStack_68 = 0x100000000;
          local_d0 = 0;
          local_180 = 0;
          uStack_4c = uStack_1f8;
          uStack_54 = 0x100000000;
          uVar10 = (*pcVar17)();
          iVar8 = (*extraout_w11_00)(uVar10,*local_1d4,1,&local_188,0);
          *(int *)(param_1 + 0xd0) = iVar8;
          if (iVar8 != 0) {
            return 1;
          }
          FUN_10048860(param_1);
        }
      }
      FUN_10048810(param_1);
    }
    FUN_10048768(param_1);
  }
  FUN_100f1718(*piVar15);
  *piVar15 = 0;
  *piVar2 = 0;
  return 0;
joined_r0x10048b24:
  for (; uVar13 != 0; uVar13 = uVar13 - 1) {
    uVar10 = (*pcVar17)();
    (*extraout_w11)(uVar10);
  }
  iVar8 = *piVar7;
  if (iVar8 != -1) {
    iVar4 = *(int *)(*piVar2 + 0x1618);
    iVar3 = iVar4 + 0x1c;
    (*(code *)PTR_FUN_10154074)(iVar3);
    FUN_100f8ed0(iVar4,iVar8,3);
    (*(code *)PTR_FUN_101540c0)(iVar3);
  }
  *piVar7 = -1;
  bVar5 = false;
  goto LAB_10048bc0;
}

