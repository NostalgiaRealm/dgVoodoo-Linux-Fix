/*
 * FUN_100ac140 at 100ac140
 * undefined FUN_100ac140(void)
 * Address ranges: 100ac140-100ac82b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4
FUN_100ac140(int param_1,int param_2,int param_3,int param_4,int param_5,int *param_6,int param_7,
            undefined4 *param_8,undefined4 param_9,undefined4 param_10,char *param_11)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  char cVar5;
  bool bVar6;
  uint uVar7;
  bool bVar8;
  bool bVar9;
  undefined8 *puVar10;
  undefined4 *puVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  uint extraout_w10;
  code *extraout_w11;
  int extraout_w11_00;
  ulonglong extraout_x12;
  ulonglong extraout_x12_00;
  undefined8 uVar15;
  char *local_1d0;
  char *local_1cc;
  undefined4 local_1c8;
  undefined4 *local_1b0;
  uint local_1ac;
  int local_1a8;
  int local_1a4;
  int local_1a0;
  undefined4 *local_19c;
  int *local_198;
  int *local_194;
  int *local_190;
  int *local_18c;
  int local_188;
  int local_184;
  uint local_180;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined1 auStack_d0 [32];
  undefined4 local_b0;
  undefined1 auStack_98 [40];
  undefined1 auStack_70 [48];
  
  piVar1 = (int *)(param_1 + 0x44);
  local_1ac = *piVar1;
  local_1c8 = 0;
  local_1d0 = param_11;
  local_1b0 = param_8;
  local_19c = param_8;
  local_184 = param_1;
  FUN_100ff608(param_2,&local_170,param_3,param_5,param_6,param_7,param_8,0);
  bVar9 = local_170._4_4_ == 0;
  iVar13 = local_170._4_4_;
  if (bVar9) {
    FUN_1011cea0(local_1ac + 0x11c0);
    local_110 = *(undefined8 *)(param_2 + 0x938);
    FUN_100fac70(param_2 + 4,0);
    FUN_10103b68(*(undefined4 *)(param_2 + 0x8e0),local_110);
    local_1c8 = 0;
    local_1d0 = param_11;
    puVar10 = (undefined8 *)
              FUN_100ff608(param_2,auStack_98,param_3,param_5,param_6,param_7,local_1b0,0);
    local_150 = puVar10[4];
    uStack_168 = puVar10[1];
    uStack_158 = puVar10[3];
    local_160 = puVar10[2];
    local_170._4_4_ = (int)((ulonglong)*puVar10 >> 0x20);
    iVar13 = local_170._4_4_;
    local_170 = *puVar10;
  }
  if (iVar13 == 0) {
    (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(param_3,auStack_d0);
    FUN_100f9db0(local_b0);
    FUN_100f9e08(extraout_x12 & 0xffffffff);
    iVar12 = FUN_100f9d08(extraout_x12_00 & 0xffffffff);
    local_180 = param_6[1];
    uVar14 = param_6[4];
    iVar13 = extraout_w11_00;
    if (extraout_w11_00 == 0) {
      iVar13 = iVar12;
    }
    if (uVar14 <= local_180) {
      return 1;
    }
    local_194 = param_6 + 3;
    local_188 = param_2 + 4;
    if (extraout_w10 == 0) {
                    /* WARNING: Does not return */
      uVar15 = SoftwareBreakpoint(0xf004,0x100ac488);
      (*(code *)uVar15)();
    }
    uVar7 = 0;
    if (extraout_w10 != 0) {
      uVar7 = (uint)(iVar13 * (*local_194 - *param_6)) / extraout_w10;
    }
    uVar7 = uVar7 + 0xff & 0xffffff00;
    if (uVar7 != 0) {
      local_1ac = 0;
      if (uVar7 != 0) {
        local_1ac = 0x1000000 / uVar7;
      }
      local_198 = param_6 + 2;
      local_110 = CONCAT44(local_110._4_4_,1);
      local_190 = param_6 + 5;
      local_1a8 = param_3;
      local_1a4 = param_5;
      local_1a0 = param_4;
      local_18c = piVar1;
      do {
        puVar2 = local_19c;
        iVar12 = local_1a4;
        iVar13 = local_1a8;
        local_1c8 = 0;
        local_170 = CONCAT44(local_180,*param_6);
        local_1d0 = param_11;
        uStack_168 = CONCAT44(*local_194,*local_198);
        local_180 = local_180 + local_1ac;
        uVar7 = local_180;
        if (uVar14 <= local_180) {
          uVar7 = uVar14;
        }
        local_160 = CONCAT44(*local_190,uVar7);
        iVar4 = *local_18c;
        FUN_100ff608(param_2,&local_140,local_1a8,local_1a4,&local_170,param_7,local_19c,0);
        bVar9 = local_140._4_4_ == 0;
        if (bVar9) {
          FUN_1011cea0(iVar4 + 0x11c0);
          uVar15 = *(undefined8 *)(param_2 + 0x938);
          FUN_100fac70(local_188,0);
          FUN_10103b68(*(undefined4 *)(param_2 + 0x8e0),uVar15);
          local_1c8 = 0;
          local_1d0 = param_11;
          puVar10 = (undefined8 *)
                    FUN_100ff608(param_2,auStack_70,iVar13,iVar12,&local_170,param_7,puVar2,0);
          local_120 = puVar10[4];
          uStack_138 = puVar10[1];
          uVar15 = *puVar10;
          uStack_128 = puVar10[3];
          uStack_130 = puVar10[2];
          local_140._4_4_ = (int)((ulonglong)uVar15 >> 0x20);
          bVar9 = local_140._4_4_ == 0;
          local_140 = uVar15;
          if (bVar9) {
            local_1cc = s_an_upload_heap_buffer_1014b3c0;
            local_1d0 = s_Q_dgVoodoo__D3D12_Core__FATAL_ER_1014dd3f + 1;
            FUN_100daa90(&local_1d0,8);
            (*(code *)PTR_FUN_10154068)();
            return 0;
          }
        }
        uStack_168 = *(undefined8 *)(param_6 + 2);
        local_170 = *(undefined8 *)param_6;
        uVar15 = *(undefined8 *)(param_6 + 4);
        local_e0 = local_120;
        iVar13 = *(int *)(local_184 + 0x44);
        uStack_f8 = uStack_138;
        local_100 = local_140;
        uStack_e8 = uStack_128;
        uStack_f0 = uStack_130;
        puVar2 = (undefined4 *)(iVar13 + 0x11c0);
        local_1b0 = puVar2;
        FUN_1011c320(puVar2);
        bVar8 = true;
        bVar9 = *(char *)(iVar13 + 0x1328) == '\0';
        if (*(char *)(iVar13 + 0x1328) != '\0') {
          puVar11 = (undefined4 *)FUN_1011c1d0(puVar2,0x50);
          if (puVar11 == (undefined4 *)0x0) {
            *puVar2 = 0;
            (*(code *)PTR_FUN_10154118)(100);
            FUN_1011c320(puVar2);
            bVar9 = true;
          }
          else {
            piVar1 = (int *)(iVar13 + 0x1200);
            do {
              cVar5 = '\x01';
              bVar6 = (bool)ExclusiveMonitorPass(ZEXT48(piVar1),0x10);
              if (bVar6) {
                *piVar1 = *piVar1 + 1;
                cVar5 = ExclusiveMonitorsStatus();
              }
            } while (cVar5 != '\0');
            DataMemoryBarrier(2,3);
            puVar11[1] = 0x50;
            puVar11[2] = param_2;
            puVar11[3] = local_1a8;
            puVar11[4] = local_1a0;
            puVar11[5] = local_1a4;
            *(undefined8 *)(puVar11 + 8) = uStack_f8;
            *(undefined8 *)(puVar11 + 6) = local_100;
            *(undefined8 *)(puVar11 + 0xc) = uStack_e8;
            *(undefined8 *)(puVar11 + 10) = uStack_f0;
            *(undefined8 *)(puVar11 + 0xe) = local_e0;
            *(undefined8 *)(puVar11 + 0x12) = uStack_168;
            *(undefined8 *)(puVar11 + 0x10) = local_170;
            *(undefined8 *)(puVar11 + 0x14) = uVar15;
            puVar3 = (undefined4 *)((int)puVar11 + 0x5bU & 0xfffffffc);
            *puVar3 = 0;
            *puVar11 = FUN_100ac830;
            *(undefined4 **)(iVar13 + *(int *)(iVar13 + 0x1324) * 0x14 + 0x1268) = puVar3;
            if (*(char *)(iVar13 + 0x1329) != '\0') {
              *puVar2 = 0;
              (*(code *)PTR_FUN_10154100)(*(undefined4 *)(iVar13 + 0x1260));
              bVar8 = false;
            }
          }
        }
        if (bVar9) {
          piVar1 = *(int **)(iVar13 + 0x1310);
          *piVar1 = param_2;
          piVar1[1] = local_1a8;
          piVar1[2] = local_1a0;
          piVar1[3] = local_1a4;
          *(undefined8 *)(piVar1 + 6) = uStack_f8;
          *(undefined8 *)(piVar1 + 4) = local_100;
          *(undefined8 *)(piVar1 + 10) = uStack_e8;
          *(undefined8 *)(piVar1 + 8) = uStack_f0;
          *(undefined8 *)(piVar1 + 0xc) = local_e0;
          *(undefined8 *)(piVar1 + 0x10) = uStack_168;
          *(undefined8 *)(piVar1 + 0xe) = local_170;
          *(undefined8 *)(piVar1 + 0x12) = uVar15;
          FUN_100ac830(piVar1);
        }
        if (bVar8) {
          *local_1b0 = 0;
        }
        param_7 = param_7 + local_1ac * (int)local_19c;
        uVar14 = param_6[4];
      } while (local_180 < uVar14);
      return (undefined4)local_110;
    }
                    /* WARNING: Does not return */
    uVar15 = SoftwareBreakpoint(0xf004,0x100ac4a0);
    (*(code *)uVar15)();
  }
  uStack_108 = *(undefined8 *)(param_6 + 2);
  local_110 = *(undefined8 *)param_6;
  iVar13 = *piVar1;
  uVar15 = *(undefined8 *)(param_6 + 4);
  local_120 = local_150;
  puVar2 = (undefined4 *)(iVar13 + 0x11c0);
  uStack_138 = uStack_168;
  local_140 = local_170;
  uStack_128 = uStack_158;
  uStack_130 = local_160;
  FUN_1011c320(puVar2);
  if (*(char *)(iVar13 + 0x1328) != '\0') {
    puVar11 = (undefined4 *)FUN_1011c1d0(puVar2,0x50);
    if (puVar11 != (undefined4 *)0x0) {
      piVar1 = (int *)(iVar13 + 0x1200);
      do {
        cVar5 = '\x01';
        bVar9 = (bool)ExclusiveMonitorPass(ZEXT48(piVar1),0x10);
        if (bVar9) {
          *piVar1 = *piVar1 + 1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      DataMemoryBarrier(2,3);
      puVar11[1] = 0x50;
      puVar11[2] = param_2;
      puVar11[3] = param_3;
      puVar11[4] = param_4;
      puVar11[5] = param_5;
      *(undefined8 *)(puVar11 + 8) = uStack_138;
      *(undefined8 *)(puVar11 + 6) = local_140;
      *(undefined8 *)(puVar11 + 0xc) = uStack_128;
      *(undefined8 *)(puVar11 + 10) = uStack_130;
      *(undefined8 *)(puVar11 + 0xe) = local_120;
      *(undefined8 *)(puVar11 + 0x12) = uStack_108;
      *(undefined8 *)(puVar11 + 0x10) = local_110;
      *(undefined8 *)(puVar11 + 0x14) = uVar15;
      puVar3 = (undefined4 *)((int)puVar11 + 0x5bU & 0xfffffffc);
      *puVar3 = 0;
      *puVar11 = FUN_100ac830;
      *(undefined4 **)(iVar13 + *(int *)(iVar13 + 0x1324) * 0x14 + 0x1268) = puVar3;
      if (*(char *)(iVar13 + 0x1329) != '\0') {
        *puVar2 = 0;
        (*(code *)PTR_FUN_10154100)(*(undefined4 *)(iVar13 + 0x1260));
        return 1;
      }
      goto LAB_100ac3f0;
    }
    *puVar2 = 0;
    (*(code *)PTR_FUN_10154118)(100);
    FUN_1011c320(puVar2);
  }
  piVar1 = *(int **)(iVar13 + 0x1310);
  *piVar1 = param_2;
  piVar1[1] = param_3;
  piVar1[2] = param_4;
  piVar1[3] = param_5;
  *(undefined8 *)(piVar1 + 6) = uStack_138;
  *(undefined8 *)(piVar1 + 4) = local_140;
  *(undefined8 *)(piVar1 + 10) = uStack_128;
  *(undefined8 *)(piVar1 + 8) = uStack_130;
  *(undefined8 *)(piVar1 + 0xc) = local_120;
  *(undefined8 *)(piVar1 + 0x10) = uStack_108;
  *(undefined8 *)(piVar1 + 0xe) = local_110;
  *(undefined8 *)(piVar1 + 0x12) = uVar15;
  FUN_100ac830(piVar1);
LAB_100ac3f0:
  *puVar2 = 0;
  return 1;
}

