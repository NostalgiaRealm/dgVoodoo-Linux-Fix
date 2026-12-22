/*
 * FUN_1005a5b0 at 1005a5b0
 * undefined FUN_1005a5b0(void)
 * Address ranges: 1005a5b0-1005ace7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_1005a5b0(int param_1,int param_2,int param_3,uint param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  char cVar7;
  bool bVar8;
  bool bVar9;
  code *pcVar10;
  bool bVar11;
  undefined8 *puVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  int iVar15;
  code *extraout_w11;
  code *extraout_w11_00;
  undefined8 uVar16;
  char *local_220;
  char *local_21c;
  undefined4 *local_200;
  undefined4 *local_1fc;
  int local_1f8;
  int *local_1f4;
  int local_1f0;
  int local_1ec;
  undefined8 local_1e0;
  undefined8 uStack_1d8;
  undefined8 uStack_1d0;
  undefined8 uStack_1c8;
  undefined8 local_1c0;
  undefined8 local_1b0;
  int local_1a8;
  int *local_1a4;
  undefined4 *local_1a0;
  undefined8 local_198;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined8 local_170;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined1 auStack_130 [40];
  undefined1 auStack_108 [40];
  undefined1 auStack_e0 [40];
  undefined1 auStack_b8 [40];
  undefined1 auStack_90 [40];
  undefined1 auStack_68 [40];
  
  pcVar10 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  if ((*(int *)(param_1 + 0x18) - 2U < 2) || (*(char *)(param_1 + 0x20) != '\0')) {
    local_1fc = (undefined4 *)0x0;
    (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    iVar15 = (*extraout_w11)(param_1,1,0,&local_1fc);
    if (iVar15 == 0) {
      if (*(char *)(param_1 + 0x20) != '\0') {
        param_4 = *(uint *)(param_1 + 0x14);
        param_3 = 0;
      }
      FUN_10156540((int)local_1fc + param_3,param_2 + param_3,param_4);
      (*pcVar10)();
      (*extraout_w11_00)(param_1);
      return true;
    }
    return iVar15 == 0;
  }
  if (*(int *)(param_1 + 0x18) != 0) {
    return false;
  }
  iVar15 = param_2 + param_3;
  iVar6 = *(int *)(param_1 + 8) + *(int *)(param_1 + 0x10) * 0x1700;
  iVar5 = *(int *)(*(int *)(param_1 + 0x24) + *(int *)(param_1 + 0x34) * 8);
  iVar1 = iVar6 + 0x1b30;
  piVar2 = (int *)(iVar6 + 0x1a04);
  puVar12 = (undefined8 *)FUN_101363b8(*piVar2,auStack_130,iVar1,param_4,iVar15);
  local_1c0 = puVar12[4];
  uStack_1d8 = puVar12[1];
  uVar16 = *puVar12;
  uStack_1c8 = puVar12[3];
  uStack_1d0 = puVar12[2];
  local_1e0._4_4_ = (int)((ulonglong)uVar16 >> 0x20);
  local_1e0 = uVar16;
  if (local_1e0._4_4_ == 0) {
    FUN_10154e60(iVar6 + 0x1880);
    local_1fc = (undefined4 *)(iVar6 + 0x1a00);
    FUN_1013af88(*local_1fc,*(undefined8 *)(*piVar2 + 0x940));
    puVar12 = (undefined8 *)FUN_101363b8(*piVar2,auStack_108,iVar1,param_4,iVar15);
    local_1c0 = puVar12[4];
    uStack_1d8 = puVar12[1];
    uVar16 = *puVar12;
    uStack_1c8 = puVar12[3];
    uStack_1d0 = puVar12[2];
    local_1e0._4_4_ = (int)((ulonglong)uVar16 >> 0x20);
    bVar11 = local_1e0._4_4_ == 0;
    local_1e0 = uVar16;
    if (bVar11) {
      local_198 = *(undefined8 *)(*piVar2 + 0x938);
      FUN_10131db0(*piVar2 + 4,0);
      FUN_1013af88(*local_1fc,local_198);
      puVar12 = (undefined8 *)FUN_101363b8(*piVar2,auStack_e0,iVar1,param_4,iVar15);
      uStack_1d8 = puVar12[1];
      local_1e0 = *puVar12;
      uStack_1c8 = puVar12[3];
      uStack_1d0 = puVar12[2];
      local_1c0 = puVar12[4];
    }
    uStack_158 = puVar12[1];
    local_160 = *puVar12;
    uStack_148 = puVar12[3];
    uStack_150 = puVar12[2];
    local_140 = puVar12[4];
    local_190 = local_160;
    uStack_188 = uStack_158;
    uStack_180 = uStack_150;
    uStack_178 = uStack_148;
    local_170 = local_140;
  }
  else {
    uStack_158 = puVar12[1];
    local_160 = *puVar12;
    uStack_148 = puVar12[3];
    uStack_150 = puVar12[2];
    local_140 = puVar12[4];
  }
  puVar3 = (undefined4 *)(iVar6 + 0x1880);
  if ((int)local_1e0 == 0) {
    if (param_4 == 0) {
      return true;
    }
    iVar15 = 0;
    local_198 = CONCAT44(local_198._4_4_,iVar5);
    local_200 = puVar3;
    local_1f8 = param_3;
    local_1f4 = piVar2;
    local_1a8 = param_2;
    local_1a4 = piVar2;
    local_1a0 = puVar3;
    do {
      uVar4 = 0x1000000;
      if (param_4 < 0x1000001) {
        uVar4 = param_4;
      }
      iVar5 = iVar15 + local_1a8 + local_1f8;
      puVar12 = (undefined8 *)FUN_101363b8(*local_1a4,auStack_b8,iVar1,uVar4,iVar5);
      local_1c0 = puVar12[4];
      uStack_1d8 = puVar12[1];
      uVar16 = *puVar12;
      uStack_1c8 = puVar12[3];
      uStack_1d0 = puVar12[2];
      local_1e0._4_4_ = (int)((ulonglong)uVar16 >> 0x20);
      bVar11 = local_1e0._4_4_ == 0;
      local_1e0 = uVar16;
      if (bVar11) {
        FUN_10154e60(local_1a0);
        piVar2 = local_1f4;
        FUN_1013af88(*(undefined4 *)(iVar6 + 0x1a00),*(undefined8 *)(*local_1f4 + 0x940));
        puVar12 = (undefined8 *)FUN_101363b8(*piVar2,auStack_90,iVar1,uVar4,iVar5);
        local_1c0 = puVar12[4];
        uStack_1d8 = puVar12[1];
        uVar16 = *puVar12;
        uStack_1c8 = puVar12[3];
        uStack_1d0 = puVar12[2];
        local_1e0._4_4_ = (int)((ulonglong)uVar16 >> 0x20);
        bVar11 = local_1e0._4_4_ == 0;
        local_1e0 = uVar16;
        if (bVar11) {
          local_1b0 = *(undefined8 *)(*piVar2 + 0x938);
          FUN_10131db0(*piVar2 + 4,0);
          FUN_1013af88(*(undefined4 *)(iVar6 + 0x1a00),local_1b0);
          puVar12 = (undefined8 *)FUN_101363b8(*piVar2,auStack_68,iVar1,uVar4,iVar5);
          uStack_1d8 = puVar12[1];
          local_1e0 = *puVar12;
          uStack_1c8 = puVar12[3];
          uStack_1d0 = puVar12[2];
          local_1c0 = puVar12[4];
        }
      }
      puVar3 = local_200;
      if ((int)local_1e0 == 0) {
        local_21c = s_an_upload_heap_buffer_10186da0;
        local_220 = s_Q_dgVoodoo__D3D12_Core__FATAL_ER_1018ab5f + 1;
        FUN_101116a0(&local_220,8);
        (*(code *)PTR_FUN_1019106c)();
      }
      else {
        local_170 = local_1c0;
        uStack_188 = uStack_1d8;
        local_190 = local_1e0;
        uStack_178 = uStack_1c8;
        uStack_180 = uStack_1d0;
        local_1b0 = CONCAT44(local_1b0._4_4_,iVar15 + local_1f8);
        local_1ec = *(int *)((int)local_198 + 0x40);
        local_1f0 = *local_1f4;
        FUN_101542e0(local_200);
        bVar9 = true;
        bVar11 = *(char *)(iVar6 + 0x19e8) == '\0';
        if (*(char *)(iVar6 + 0x19e8) != '\0') {
          puVar14 = (undefined4 *)FUN_10154190(puVar3,0x38);
          puVar13 = local_200;
          if (puVar14 == (undefined4 *)0x0) {
            *local_200 = 0;
            (*(code *)PTR_FUN_10191118)(100);
            FUN_101542e0(puVar13);
            bVar11 = true;
          }
          else {
            piVar2 = (int *)(iVar6 + 0x18c0);
            do {
              cVar7 = '\x01';
              bVar8 = (bool)ExclusiveMonitorPass(ZEXT48(piVar2),0x10);
              if (bVar8) {
                *piVar2 = *piVar2 + 1;
                cVar7 = ExclusiveMonitorsStatus();
              }
            } while (cVar7 != '\0');
            DataMemoryBarrier(2,3);
            puVar14[1] = 0x38;
            puVar14[2] = local_1f0;
            puVar14[3] = iVar1;
            puVar14[4] = local_1ec;
            puVar14[5] = (int)local_1b0;
            *(undefined8 *)(puVar14 + 8) = uStack_188;
            *(undefined8 *)(puVar14 + 6) = local_190;
            *(undefined8 *)(puVar14 + 0xc) = uStack_178;
            *(undefined8 *)(puVar14 + 10) = uStack_180;
            *(undefined8 *)(puVar14 + 0xe) = local_170;
            puVar13 = (undefined4 *)((int)puVar14 + 0x43U & 0xfffffffc);
            *puVar13 = 0;
            *puVar14 = FUN_1005acf0;
            *(undefined4 **)(iVar6 + 0x1928 + *(int *)(iVar6 + 0x19e4) * 0x14) = puVar13;
            if (*(char *)(iVar6 + 0x19e9) != '\0') {
              *puVar3 = 0;
              (*(code *)PTR_FUN_10191100)(*(undefined4 *)(iVar6 + 0x1920));
              bVar9 = false;
            }
          }
        }
        if (bVar11) {
          piVar2 = *(int **)(iVar6 + 0x19d0);
          *piVar2 = local_1f0;
          piVar2[1] = iVar1;
          piVar2[2] = local_1ec;
          piVar2[3] = (int)local_1b0;
          *(undefined8 *)(piVar2 + 6) = uStack_188;
          *(undefined8 *)(piVar2 + 4) = local_190;
          *(undefined8 *)(piVar2 + 10) = uStack_178;
          *(undefined8 *)(piVar2 + 8) = uStack_180;
          *(undefined8 *)(piVar2 + 0xc) = local_170;
          FUN_1005acf0(piVar2);
        }
        if (bVar9) {
          *local_200 = 0;
        }
        iVar15 = uVar4 + iVar15;
        param_4 = param_4 - uVar4;
      }
    } while (param_4 != 0);
    return true;
  }
  iVar15 = *piVar2;
  iVar5 = *(int *)(iVar5 + 0x40);
  FUN_101542e0(puVar3);
  if (*(char *)(iVar6 + 0x19e8) != '\0') {
    puVar13 = (undefined4 *)FUN_10154190(puVar3,0x38);
    if (puVar13 != (undefined4 *)0x0) {
      piVar2 = (int *)(iVar6 + 0x18c0);
      do {
        cVar7 = '\x01';
        bVar11 = (bool)ExclusiveMonitorPass(ZEXT48(piVar2),0x10);
        if (bVar11) {
          *piVar2 = *piVar2 + 1;
          cVar7 = ExclusiveMonitorsStatus();
        }
      } while (cVar7 != '\0');
      DataMemoryBarrier(2,3);
      puVar13[1] = 0x38;
      puVar13[2] = iVar15;
      puVar13[3] = iVar1;
      puVar13[4] = iVar5;
      puVar13[5] = param_3;
      *(undefined8 *)(puVar13 + 8) = uStack_158;
      *(undefined8 *)(puVar13 + 6) = local_160;
      *(undefined8 *)(puVar13 + 0xc) = uStack_148;
      *(undefined8 *)(puVar13 + 10) = uStack_150;
      *(undefined8 *)(puVar13 + 0xe) = local_140;
      puVar14 = (undefined4 *)((int)puVar13 + 0x43U & 0xfffffffc);
      *puVar14 = 0;
      *puVar13 = FUN_1005acf0;
      *(undefined4 **)(iVar6 + *(int *)(iVar6 + 0x19e4) * 0x14 + 0x1928) = puVar14;
      if (*(char *)(iVar6 + 0x19e9) != '\0') {
        *puVar3 = 0;
        (*(code *)PTR_FUN_10191100)(*(undefined4 *)(iVar6 + 0x1920));
        return true;
      }
      goto LAB_1005a8d8;
    }
    *puVar3 = 0;
    (*(code *)PTR_FUN_10191118)(100);
    FUN_101542e0(puVar3);
  }
  piVar2 = *(int **)(iVar6 + 0x19d0);
  *piVar2 = iVar15;
  piVar2[1] = iVar1;
  piVar2[2] = iVar5;
  piVar2[3] = param_3;
  *(undefined8 *)(piVar2 + 6) = uStack_158;
  *(undefined8 *)(piVar2 + 4) = local_160;
  *(undefined8 *)(piVar2 + 10) = uStack_148;
  *(undefined8 *)(piVar2 + 8) = uStack_150;
  *(undefined8 *)(piVar2 + 0xc) = local_140;
  FUN_1005acf0(piVar2);
LAB_1005a8d8:
  *puVar3 = 0;
  return true;
}

