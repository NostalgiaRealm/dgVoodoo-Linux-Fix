/*
 * FUN_1001fda0 at 1001fda0
 * undefined FUN_1001fda0(void)
 * Address ranges: 1001fda0-100203f7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1001fda0(int param_1,int param_2,int param_3,uint param_4)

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
  bool bVar10;
  undefined8 *puVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  int iVar14;
  undefined8 uVar15;
  char *local_220;
  char *local_21c;
  undefined4 *local_200;
  int local_1fc;
  int *local_1f8;
  int local_1f4;
  int local_1f0;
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
  
  iVar14 = param_2 + param_3;
  iVar6 = *(int *)(param_1 + 8) + *(int *)(param_1 + 0x10) * 0x1700;
  iVar5 = *(int *)(*(int *)(param_1 + 0x24) + *(int *)(param_1 + 0x34) * 8);
  iVar1 = iVar6 + 0x1b30;
  piVar2 = (int *)(iVar6 + 0x1a04);
  local_1a8 = param_2;
  puVar11 = (undefined8 *)FUN_100772f8(*piVar2,auStack_130,iVar1,param_4,iVar14);
  local_1c0 = puVar11[4];
  uStack_1d8 = puVar11[1];
  uVar15 = *puVar11;
  uStack_1c8 = puVar11[3];
  uStack_1d0 = puVar11[2];
  local_1e0._4_4_ = (int)((ulonglong)uVar15 >> 0x20);
  local_1e0 = uVar15;
  if (local_1e0._4_4_ == 0) {
    FUN_10088f00(iVar6 + 0x1880);
    FUN_1007b1f0(*(undefined4 *)(iVar6 + 0x1a00),*(undefined8 *)(*piVar2 + 0x940));
    puVar11 = (undefined8 *)FUN_100772f8(*piVar2,auStack_108,iVar1,param_4,iVar14);
    local_1c0 = puVar11[4];
    uStack_1d8 = puVar11[1];
    uVar15 = *puVar11;
    uStack_1c8 = puVar11[3];
    uStack_1d0 = puVar11[2];
    local_1e0._4_4_ = (int)((ulonglong)uVar15 >> 0x20);
    bVar10 = local_1e0._4_4_ == 0;
    local_1e0 = uVar15;
    if (bVar10) {
      local_198 = *(undefined8 *)(*piVar2 + 0x938);
      FUN_10076230(*piVar2 + 4,0);
      FUN_1007b1f0(*(undefined4 *)(iVar6 + 0x1a00),local_198);
      puVar11 = (undefined8 *)FUN_100772f8(*piVar2,auStack_e0,iVar1,param_4,iVar14);
      uStack_1d8 = puVar11[1];
      local_1e0 = *puVar11;
      uStack_1c8 = puVar11[3];
      uStack_1d0 = puVar11[2];
      local_1c0 = puVar11[4];
    }
    uStack_158 = puVar11[1];
    local_160 = *puVar11;
    uStack_148 = puVar11[3];
    uStack_150 = puVar11[2];
    local_140 = puVar11[4];
    local_190 = local_160;
    uStack_188 = uStack_158;
    uStack_180 = uStack_150;
    uStack_178 = uStack_148;
    local_170 = local_140;
  }
  else {
    uStack_158 = puVar11[1];
    local_160 = *puVar11;
    uStack_148 = puVar11[3];
    uStack_150 = puVar11[2];
    local_140 = puVar11[4];
  }
  puVar3 = (undefined4 *)(iVar6 + 0x1880);
  if ((int)local_1e0 == 0) {
    iVar14 = 0;
    if (param_4 == 0) {
      return 1;
    }
    local_198 = CONCAT44(local_198._4_4_,iVar5);
    local_200 = puVar3;
    local_1fc = param_3;
    local_1f8 = piVar2;
    local_1a4 = piVar2;
    local_1a0 = puVar3;
    do {
      uVar4 = 0x1000000;
      if (param_4 < 0x1000001) {
        uVar4 = param_4;
      }
      iVar5 = iVar14 + local_1a8 + local_1fc;
      puVar11 = (undefined8 *)FUN_100772f8(*local_1a4,auStack_b8,iVar1,uVar4,iVar5);
      local_1c0 = puVar11[4];
      uStack_1d8 = puVar11[1];
      uVar15 = *puVar11;
      uStack_1c8 = puVar11[3];
      uStack_1d0 = puVar11[2];
      local_1e0._4_4_ = (int)((ulonglong)uVar15 >> 0x20);
      bVar10 = local_1e0._4_4_ == 0;
      local_1e0 = uVar15;
      if (bVar10) {
        FUN_10088f00(local_1a0);
        piVar2 = local_1f8;
        FUN_1007b1f0(*(undefined4 *)(iVar6 + 0x1a00),*(undefined8 *)(*local_1f8 + 0x940));
        puVar11 = (undefined8 *)FUN_100772f8(*piVar2,auStack_90,iVar1,uVar4,iVar5);
        local_1c0 = puVar11[4];
        uStack_1d8 = puVar11[1];
        uVar15 = *puVar11;
        uStack_1c8 = puVar11[3];
        uStack_1d0 = puVar11[2];
        local_1e0._4_4_ = (int)((ulonglong)uVar15 >> 0x20);
        bVar10 = local_1e0._4_4_ == 0;
        local_1e0 = uVar15;
        if (bVar10) {
          local_1b0 = *(undefined8 *)(*piVar2 + 0x938);
          FUN_10076230(*piVar2 + 4,0);
          FUN_1007b1f0(*(undefined4 *)(iVar6 + 0x1a00),local_1b0);
          puVar11 = (undefined8 *)FUN_100772f8(*piVar2,auStack_68,iVar1,uVar4,iVar5);
          uStack_1d8 = puVar11[1];
          local_1e0 = *puVar11;
          uStack_1c8 = puVar11[3];
          uStack_1d0 = puVar11[2];
          local_1c0 = puVar11[4];
        }
      }
      puVar3 = local_200;
      if ((int)local_1e0 == 0) {
        local_21c = s_an_upload_heap_buffer_100a5e10;
        local_220 = s__dgVoodoo__D3D12_Core__FATAL_ERR_100a6a80;
        FUN_10070c08(&local_220,8);
        (*(code *)PTR_FUN_100a900c)();
      }
      else {
        local_170 = local_1c0;
        uStack_188 = uStack_1d8;
        local_190 = local_1e0;
        uStack_178 = uStack_1c8;
        uStack_180 = uStack_1d0;
        local_1b0 = CONCAT44(local_1b0._4_4_,iVar14 + local_1fc);
        local_1f0 = *(int *)((int)local_198 + 0x40);
        local_1f4 = *local_1f8;
        FUN_10088ea0(local_200);
        bVar9 = true;
        bVar10 = *(char *)(iVar6 + 0x19e8) == '\0';
        if (*(char *)(iVar6 + 0x19e8) != '\0') {
          puVar13 = (undefined4 *)FUN_10088d50(puVar3,0x38);
          puVar12 = local_200;
          if (puVar13 == (undefined4 *)0x0) {
            *local_200 = 0;
            (*(code *)PTR_FUN_100a9074)(100);
            FUN_10088ea0(puVar12);
            bVar10 = true;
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
            puVar13[1] = 0x38;
            puVar13[2] = local_1f4;
            puVar13[3] = iVar1;
            puVar13[4] = local_1f0;
            puVar13[5] = (int)local_1b0;
            *(undefined8 *)(puVar13 + 8) = uStack_188;
            *(undefined8 *)(puVar13 + 6) = local_190;
            *(undefined8 *)(puVar13 + 0xc) = uStack_178;
            *(undefined8 *)(puVar13 + 10) = uStack_180;
            *(undefined8 *)(puVar13 + 0xe) = local_170;
            puVar12 = (undefined4 *)((int)puVar13 + 0x43U & 0xfffffffc);
            *puVar12 = 0;
            *puVar13 = FUN_10020400;
            *(undefined4 **)(iVar6 + 0x1928 + *(int *)(iVar6 + 0x19e4) * 0x14) = puVar12;
            if (*(char *)(iVar6 + 0x19e9) != '\0') {
              *puVar3 = 0;
              (*(code *)PTR_FUN_100a9064)(*(undefined4 *)(iVar6 + 0x1920));
              bVar9 = false;
            }
          }
        }
        if (bVar10) {
          piVar2 = *(int **)(iVar6 + 0x19d0);
          *piVar2 = local_1f4;
          piVar2[1] = iVar1;
          piVar2[2] = local_1f0;
          piVar2[3] = (int)local_1b0;
          *(undefined8 *)(piVar2 + 6) = uStack_188;
          *(undefined8 *)(piVar2 + 4) = local_190;
          *(undefined8 *)(piVar2 + 10) = uStack_178;
          *(undefined8 *)(piVar2 + 8) = uStack_180;
          *(undefined8 *)(piVar2 + 0xc) = local_170;
          FUN_10020400(piVar2);
        }
        if (bVar9) {
          *local_200 = 0;
        }
        iVar14 = uVar4 + iVar14;
        param_4 = param_4 - uVar4;
      }
    } while (param_4 != 0);
    return 1;
  }
  iVar14 = *piVar2;
  iVar5 = *(int *)(iVar5 + 0x40);
  FUN_10088ea0(puVar3);
  if (*(char *)(iVar6 + 0x19e8) != '\0') {
    puVar12 = (undefined4 *)FUN_10088d50(puVar3,0x38);
    if (puVar12 != (undefined4 *)0x0) {
      piVar2 = (int *)(iVar6 + 0x18c0);
      do {
        cVar7 = '\x01';
        bVar10 = (bool)ExclusiveMonitorPass(ZEXT48(piVar2),0x10);
        if (bVar10) {
          *piVar2 = *piVar2 + 1;
          cVar7 = ExclusiveMonitorsStatus();
        }
      } while (cVar7 != '\0');
      DataMemoryBarrier(2,3);
      puVar12[1] = 0x38;
      puVar12[2] = iVar14;
      puVar12[3] = iVar1;
      puVar12[4] = iVar5;
      puVar12[5] = param_3;
      *(undefined8 *)(puVar12 + 8) = uStack_158;
      *(undefined8 *)(puVar12 + 6) = local_160;
      *(undefined8 *)(puVar12 + 0xc) = uStack_148;
      *(undefined8 *)(puVar12 + 10) = uStack_150;
      *(undefined8 *)(puVar12 + 0xe) = local_140;
      puVar13 = (undefined4 *)((int)puVar12 + 0x43U & 0xfffffffc);
      *puVar13 = 0;
      *puVar12 = FUN_10020400;
      *(undefined4 **)(iVar6 + *(int *)(iVar6 + 0x19e4) * 0x14 + 0x1928) = puVar13;
      if (*(char *)(iVar6 + 0x19e9) != '\0') {
        *puVar3 = 0;
        (*(code *)PTR_FUN_100a9064)(*(undefined4 *)(iVar6 + 0x1920));
        return 1;
      }
      goto LAB_10020094;
    }
    *puVar3 = 0;
    (*(code *)PTR_FUN_100a9074)(100);
    FUN_10088ea0(puVar3);
  }
  piVar2 = *(int **)(iVar6 + 0x19d0);
  *piVar2 = iVar14;
  piVar2[1] = iVar1;
  piVar2[2] = iVar5;
  piVar2[3] = param_3;
  *(undefined8 *)(piVar2 + 6) = uStack_158;
  *(undefined8 *)(piVar2 + 4) = local_160;
  *(undefined8 *)(piVar2 + 10) = uStack_148;
  *(undefined8 *)(piVar2 + 8) = uStack_150;
  *(undefined8 *)(piVar2 + 0xc) = local_140;
  FUN_10020400(piVar2);
LAB_10020094:
  *puVar3 = 0;
  return 1;
}

