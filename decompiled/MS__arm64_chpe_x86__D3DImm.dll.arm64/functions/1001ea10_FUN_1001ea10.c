/*
 * FUN_1001ea10 at 1001ea10
 * undefined FUN_1001ea10(void)
 * Address ranges: 1001ea10-1001f04f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1001ea10(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  bool bVar6;
  ulonglong uVar7;
  undefined *puVar8;
  int *piVar9;
  undefined4 uVar10;
  int iVar11;
  undefined4 *puVar12;
  undefined4 uVar13;
  ulonglong uVar14;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  uint uVar15;
  uint uVar16;
  int *piVar17;
  uint uVar18;
  code *pcVar19;
  undefined1 auVar20 [16];
  undefined8 local_230;
  undefined8 uStack_228;
  undefined8 local_220;
  int *local_210;
  code *pcStack_20c;
  int *local_208;
  int *local_204;
  int *local_200;
  int *local_1fc;
  uint local_1f8;
  int *piStack_1f4;
  undefined4 local_1f0;
  undefined8 *puStack_1ec;
  undefined4 local_1e8;
  undefined *puStack_1e4;
  undefined4 local_1e0;
  undefined8 local_1d0;
  undefined4 local_1c8;
  undefined8 local_1c0;
  undefined8 uStack_1b8;
  undefined8 local_1b0;
  undefined1 auStack_1a0 [8];
  undefined4 local_198 [2];
  undefined8 local_190;
  undefined8 uStack_188;
  undefined4 local_180;
  undefined2 local_17c;
  undefined2 local_17a;
  undefined8 local_178;
  undefined8 uStack_170;
  undefined4 local_168;
  undefined8 local_160;
  longlong lStack_158;
  undefined4 local_150;
  undefined8 uStack_14c;
  longlong lStack_144;
  undefined4 local_13c;
  undefined8 uStack_138;
  longlong lStack_130;
  undefined4 local_128;
  undefined8 uStack_124;
  undefined8 uStack_11c;
  undefined4 local_114;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined4 local_100;
  undefined8 uStack_fc;
  undefined8 uStack_f4;
  undefined4 local_ec;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined4 local_d8;
  undefined8 uStack_d4;
  longlong lStack_cc;
  undefined4 local_c4;
  undefined8 local_c0;
  longlong lStack_b8;
  undefined4 local_b0;
  undefined8 uStack_ac;
  longlong lStack_a4;
  undefined4 local_9c;
  undefined8 uStack_98;
  longlong lStack_90;
  undefined4 local_88;
  undefined8 uStack_84;
  ulonglong uStack_7c;
  undefined4 local_74;
  undefined1 auStack_70 [8];
  int local_68;
  
  uVar13 = DAT_100b4bc0;
  puVar8 = PTR_s_DGD3D12ROOT_100aa020;
  uVar10 = (*(code *)PTR_FUN_100a9028)(0);
  iVar11 = (*(code *)PTR_FUN_100a9084)(uVar10,puVar8,auStack_70);
  pcVar19 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  if ((iVar11 == 0) || (local_68 == 0)) {
    (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    local_68 = (*extraout_w11)(uVar13,0);
    if (local_68 != 0) goto LAB_1001eab8;
  }
  else {
LAB_1001eab8:
    piVar17 = (int *)(local_68 + 8);
    do {
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(ZEXT48(piVar17),0x10);
      if (bVar6) {
        *piVar17 = *piVar17 + 1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    DataMemoryBarrier(2,3);
  }
  piVar17 = (int *)(param_1 + 0xcc);
  *piVar17 = local_68;
  if (local_68 == 0) {
    return 0;
  }
  piVar1 = (int *)(param_1 + 0xd0);
  piVar2 = (int *)(param_1 + 0xd4);
  local_68 = local_68 + *piVar1 * 0x1700;
  *piVar2 = local_68 + 0x6c0;
  local_204 = piVar1;
  FUN_10088f00(local_68 + 0x1880);
  bVar6 = false;
  iVar11 = FUN_10075630(*(undefined4 *)(*piVar2 + 0x1618),3);
  *(int *)(param_1 + 200) = iVar11;
  if (iVar11 != -1) {
    uVar15 = 0;
    pcStack_20c = pcVar19;
    local_210 = piVar17;
    local_208 = (int *)(param_1 + 200);
    local_200 = piVar17;
    local_1fc = piVar1;
    do {
      local_1d0 = 0x40000001c;
      local_1c8 = 0x1688;
      local_198[0] = 3;
      local_1c0 = 0xffffffff00000000;
      uVar18 = 1;
      local_1b0 = 0;
      uVar13 = 3;
      if (uVar15 == 0) {
LAB_1001eba0:
        local_198[0] = uVar13;
        local_17c = 1;
      }
      else {
        if (uVar15 != 1) {
          if (uVar15 == 2) {
            local_1d0 = 0x80000001c;
            uVar13 = 4;
          }
          goto LAB_1001eba0;
        }
        local_1d0 = 0x90000001c;
        uVar18 = 6;
        local_17c = 6;
      }
      uStack_1b8 = 0;
      local_178 = 0x10000001c;
      uStack_170 = 0;
      local_190 = 0;
      uStack_188 = 1;
      local_180 = 1;
      local_17a = 1;
      local_168 = 0;
      iVar11 = FUN_10075f18(*local_200 + 0x520,*local_1fc,local_198);
      piVar9 = local_208;
      pcVar19 = pcStack_20c;
      piVar17 = local_210;
      piVar1 = (int *)(param_1 + uVar15 * 4 + 0xbc);
      *piVar1 = iVar11;
      if (iVar11 == 0) goto joined_r0x1001ece0;
      local_230 = 0;
      uStack_228 = 0x100000000;
      local_220 = 0x100000001;
      uVar16 = 0;
      local_1f8 = uVar15;
      piStack_1f4 = piVar1;
      do {
        FUN_10077b28(*(undefined4 *)(*piVar2 + 0x134c),*piVar1,uVar16,*piVar2 + 0x1470,&local_230,
                     &DAT_100aa2cc,0);
        piVar17 = piStack_1f4;
        uVar15 = local_1f8;
        uVar16 = uVar16 + 1;
      } while (uVar16 < uVar18);
      puVar12 = (undefined4 *)
                FUN_10075bc0(*(undefined4 *)(*piVar2 + 0x1618),auStack_1a0,*local_208,local_1f8);
      FUN_10075dc0(*local_210 + 0x520,*local_204,*piVar17,&local_1d0,*puVar12);
      uVar15 = uVar15 + 1;
    } while (uVar15 < 3);
    bVar6 = true;
    pcVar19 = pcStack_20c;
    piVar17 = local_210;
  }
LAB_1001ed7c:
  auVar20 = FUN_10076230(*(int *)(*piVar2 + 0x134c) + 4,0);
  if (bVar6) {
    auVar20 = FUN_10078b20(auVar20._0_8_,auVar20._8_8_,0x1e,&DAT_100aa210,param_1 + 4);
    if ((auVar20._0_8_ & 1) != 0) {
      auVar20 = FUN_10078b20(auVar20._0_8_,auVar20._8_8_,0,&DAT_100ac824,param_1 + 0xb0);
      if ((auVar20._0_8_ & 1) != 0) {
        auVar20 = FUN_10078b20(auVar20._0_8_,auVar20._8_8_,0xd,&DAT_100aa1f0,param_1 + 0x7c);
        if (((auVar20._0_8_ & 1) != 0) &&
           (uVar14 = FUN_10078b20(auVar20._0_8_,auVar20._8_8_,1,&DAT_100aa1e8,param_1 + 0xb8),
           (uVar14 & 1) != 0)) {
          puVar12 = (undefined4 *)FUN_100894d0(8);
          uVar14 = uStack_228;
          *(int *)(param_1 + 0xb4) = (int)puVar12;
          if (puVar12 != (undefined4 *)0x0) {
            *puVar12 = &PTR_s_POSITION_100aa1b0;
            uVar7 = uStack_228 >> 0x20;
            uStack_228 = uVar7 << 0x20;
            lStack_158 = uStack_228;
            local_150 = 0;
            local_13c = 0;
            local_128 = 0;
            local_114 = 5;
            *(undefined4 *)(*(int *)(param_1 + 0xb4) + 4) = 2;
            uStack_228 = uVar7 << 0x20;
            lStack_144 = uStack_228;
            local_160 = 2;
            uVar15 = (uint)(uVar14 >> 0x20);
            uStack_228 = uVar7 << 0x20;
            lStack_130 = uStack_228;
            local_100 = 5;
            uStack_14c = 0x100000002;
            uStack_228 = CONCAT44(uVar15,1);
            uStack_11c = uStack_228;
            local_ec = 5;
            uStack_138 = 0x200000002;
            uStack_228 = CONCAT44(uVar15,&DAT_100a5730);
            uStack_108 = uStack_228;
            local_d8 = 5;
            uStack_124 = 0x300000002;
            uStack_228 = CONCAT44(uVar15,&DAT_100a5718);
            uStack_f4 = uStack_228;
            local_c4 = 5;
            local_110 = 0x100000000;
            uStack_228 = CONCAT44(uVar15,&DAT_100a5700);
            uStack_e0 = uStack_228;
            local_b0 = 5;
            uStack_fc = 0x100000000;
            uStack_228 = (ulonglong)uVar15 << 0x20;
            lStack_cc = uStack_228;
            local_9c = 5;
            uStack_e8 = 0x100000000;
            uStack_228 = (ulonglong)uVar15 << 0x20;
            lStack_b8 = uStack_228;
            local_88 = 5;
            uStack_d4 = 0x1a00000003;
            uStack_228 = (ulonglong)uVar15 << 0x20;
            lStack_a4 = uStack_228;
            local_c0 = 0x1b00000003;
            uStack_228 = (ulonglong)uVar15 << 0x20;
            uStack_ac = 0x1c00000003;
            local_230 = 0x100000000;
            lStack_90 = uStack_228;
            uStack_98 = 0x1d00000003;
            local_74 = 5;
            uStack_228 = CONCAT44(uVar15,&DAT_100a56e8);
            puStack_1ec = &local_160;
            local_1f0 = 0xc;
            local_1e8 = 1;
            puStack_1e4 = &DAT_100a56b0;
            uStack_7c = uStack_228;
            uStack_84 = 0x100000000;
            local_1e0 = 0xd;
            uVar13 = (*pcVar19)();
            iVar11 = (*extraout_w11_01)(uVar13,*local_204,1,&local_1f0,0);
            *(int *)(param_1 + 0xd8) = iVar11;
            if (iVar11 != 0) {
              return 1;
            }
            FUN_1001e9a8(param_1);
          }
        }
      }
      FUN_1001e958(param_1);
    }
    FUN_1001e8b0(param_1);
  }
  FUN_10072550(*piVar17);
  *piVar17 = 0;
  *piVar2 = 0;
  return 0;
joined_r0x1001ece0:
  for (; uVar15 != 0; uVar15 = uVar15 - 1) {
    uVar13 = (*pcVar19)();
    (*extraout_w11_00)(uVar13);
  }
  iVar11 = *piVar9;
  if (iVar11 != -1) {
    iVar4 = *(int *)(*piVar2 + 0x1618);
    iVar3 = iVar4 + 0x1c;
    (*(code *)PTR_FUN_100a9014)(iVar3);
    FUN_100755a8(iVar4,iVar11,3);
    (*(code *)PTR_FUN_100a9044)(iVar3);
  }
  *piVar9 = -1;
  bVar6 = false;
  goto LAB_1001ed7c;
}

