/*
 * FUN_100c69a0 at 100c69a0
 * undefined FUN_100c69a0(void)
 * Address ranges: 100c69a0-100c6fc7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_100c69a0(int param_1,int param_2)

{
  int iVar1;
  uint *puVar2;
  float *pfVar3;
  int iVar4;
  uint *puVar5;
  short sVar6;
  ushort uVar7;
  char cVar8;
  bool bVar9;
  int *piVar10;
  byte *pbVar11;
  uint uVar12;
  undefined4 *puVar13;
  int iVar14;
  undefined4 uVar15;
  uint uVar16;
  code *extraout_w11;
  int iVar17;
  float fVar18;
  int iVar19;
  float fVar20;
  uint local_7c;
  uint local_78;
  undefined4 *local_70;
  uint local_6c;
  int local_68;
  int local_64;
  int local_60;
  int local_5c;
  uint *local_58;
  code *local_54;
  int *local_50;
  int *local_4c;
  int local_48;
  undefined1 auStack_44 [4];
  
  iVar1 = param_1 + -0x58e0;
  if (((*(uint *)(param_1 + -0x4dd4) >> 2 & 1) == 0) && (*(int *)(DAT_1015d114 + 0x20) == 0)) {
    *(undefined4 *)(DAT_1015d114 + 0x1c) = 1;
    local_5c = 0;
  }
  else {
    iVar14 = (*(code *)PTR_FUN_10154124)(DAT_1015d114);
    local_5c = 1;
    if (iVar14 == 0) {
      FUN_10006d80(0);
      local_5c = 1;
    }
  }
  FUN_101409f0(auStack_44);
  iVar14 = FUN_10009170(iVar1,param_2);
  if (-1 < iVar14) {
    local_78 = 0;
    iVar19 = *(int *)(*(int *)(param_1 + -0x56d0) + param_2 * 4 + -4);
    local_64 = iVar19 + 0x9000;
    local_60 = iVar19 + 0x4000;
    puVar2 = (uint *)(iVar19 + 0x9334);
    local_7c = *puVar2;
    uVar16 = (local_7c & 0xaaaaaaaa) >> 1 | (local_7c & 0x55555555) << 1;
    uVar16 = (uVar16 & 0xcccccccc) >> 2 | (uVar16 & 0x33333333) << 2;
    uVar16 = (uVar16 & 0xf0f0f0f0) >> 4 | (uVar16 & 0xf0f0f0f) << 4;
    uVar16 = (uVar16 & 0xff00ff00) >> 8 | (uVar16 & 0xff00ff) << 8;
    for (uVar16 = (uint)LZCOUNT(uVar16 >> 0x10 | uVar16 << 0x10); (1 - (uVar16 >> 5) & 0xff) == 0;
        uVar16 = (uint)LZCOUNT(uVar16 >> 0x10 | uVar16 << 0x10)) {
      local_78 = local_78 + 0x20;
      if (0xad < local_78) goto LAB_100c6e6c;
      local_7c = puVar2[local_78 >> 5];
      uVar16 = (local_7c & 0xaaaaaaaa) >> 1 | (local_7c & 0x55555555) << 1;
      uVar16 = (uVar16 & 0xcccccccc) >> 2 | (uVar16 & 0x33333333) << 2;
      uVar16 = (uVar16 & 0xf0f0f0f0) >> 4 | (uVar16 & 0xf0f0f0f) << 4;
      uVar16 = (uVar16 & 0xff00ff00) >> 8 | (uVar16 & 0xff00ff) << 8;
    }
    pbVar11 = (byte *)((int)&local_7c + ((int)uVar16 >> 3));
    *pbVar11 = *pbVar11 & ((byte)(1 << (ulonglong)(uVar16 & 7)) ^ 0xff);
    iVar17 = uVar16 + local_78;
    if (iVar17 != -1) {
      local_54 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
      local_68 = iVar19;
      local_58 = (uint *)(param_1 + -0x4dd4);
      local_48 = iVar14;
      do {
        fVar18 = *(float *)(local_68 + iVar17 * 4 + 8);
        pfVar3 = (float *)(param_1 + iVar17 * 4 + -0x5654);
        local_6c = local_78;
        if (*pfVar3 != fVar18) {
          if (iVar17 == 0x99) {
            if ((*local_58 >> 7 & 1) != 0) {
              uVar15 = (*local_54)();
              (*extraout_w11)(uVar15);
              FUN_100c92b0(iVar1,0);
              local_4c = (int *)(param_1 + -0x128);
              local_70 = (undefined4 *)*local_4c;
              if (local_70 != (undefined4 *)0x0) {
                piVar10 = local_70 + 0x15;
                do {
                  iVar14 = *piVar10;
                  cVar8 = '\x01';
                  bVar9 = (bool)ExclusiveMonitorPass(ZEXT48(piVar10),0x10);
                  if (bVar9) {
                    *piVar10 = iVar14 + -1;
                    cVar8 = ExclusiveMonitorsStatus();
                  }
                } while (cVar8 != '\0');
                DataMemoryBarrier(2,3);
                if (local_70[0x14] + iVar14 + -1 == 0) {
                  local_50 = local_70 + 0xb;
                  puVar5 = (uint *)&DAT_00000b0c;
                  if (*local_50 != 0) {
                    puVar5 = (uint *)(*local_50 + -0x4dd4);
                  }
                  if (((*puVar5 >> 2 & 1) == 0) && (*(int *)(DAT_1015d114 + 0x20) == 0)) {
                    bVar9 = false;
                    *(undefined4 *)(DAT_1015d114 + 0x1c) = 1;
                  }
                  else {
                    bVar9 = true;
                    iVar14 = (*(code *)PTR_FUN_10154124)(DAT_1015d114);
                    if (iVar14 == 0) {
                      FUN_10006d80(0);
                      bVar9 = true;
                    }
                  }
                  puVar13 = local_70;
                  iVar14 = 0;
                  if (*local_50 != 0) {
                    iVar14 = *local_50 + -0x58e0;
                  }
                  FUN_1000cfe0(iVar14,local_70);
                  FUN_100197d0(puVar13);
                  *puVar13 = &PTR_thunk_FUN_1011f540_10148488;
                  FUN_100198e0(puVar13 + 8);
                  FUN_1011e240(puVar13,0x4c);
                  if (bVar9) {
                    (*(code *)PTR_FUN_101540c0)(DAT_1015d114);
                  }
                  else {
                    *(undefined4 *)(DAT_1015d114 + 0x1c) = 0;
                  }
                }
                *local_4c = 0;
              }
              uVar16 = 0;
              do {
                iVar14 = param_1 + uVar16 * 4;
                piVar10 = (int *)(iVar14 + -0x124);
                if (*piVar10 != 0) {
                  *(undefined4 *)(*piVar10 + 0x5c) = 0xffffffff;
                  FUN_100d7778(*piVar10);
                  *piVar10 = 0;
                  *(undefined4 *)(iVar14 + -0xe4) = 0;
                  *(undefined4 *)(iVar14 + -0xa4) = 0;
                }
                uVar16 = uVar16 + 1;
              } while (uVar16 < 0x10);
              *(undefined4 *)(param_1 + -100) = 0;
              *(undefined8 *)(param_1 + -0x5c) = 0;
              *(undefined8 *)(param_1 + -0x54) = 0;
              *(undefined8 *)(param_1 + -0x4c) = 0;
              *pfVar3 = fVar18;
              FUN_100c45e0(iVar1);
            }
          }
          else if (iVar17 == 0xa4) {
            FUN_100c4670(fVar18,iVar1);
            *(float *)(param_1 + -0x53c4) = fVar18;
          }
          else {
            if ((iVar17 == 0xa6) &&
               (fVar20 = *(float *)(*(int *)(param_1 + 0x14) + 0xb0), fVar20 < fVar18)) {
              fVar18 = fVar20;
            }
            FUN_10021df0(iVar1,iVar17,fVar18);
          }
          *pfVar3 = fVar18;
        }
        uVar16 = (local_7c & 0xaaaaaaaa) >> 1 | (local_7c & 0x55555555) << 1;
        uVar16 = (uVar16 & 0xcccccccc) >> 2 | (uVar16 & 0x33333333) << 2;
        uVar16 = (uVar16 & 0xf0f0f0f0) >> 4 | (uVar16 & 0xf0f0f0f) << 4;
        uVar16 = (uVar16 & 0xff00ff00) >> 8 | (uVar16 & 0xff00ff) << 8;
        uVar12 = local_6c;
        for (uVar16 = (uint)LZCOUNT(uVar16 >> 0x10 | uVar16 << 0x10); iVar19 = local_68,
            iVar14 = local_48, (1 - (uVar16 >> 5) & 0xff) == 0;
            uVar16 = (uint)LZCOUNT(uVar16 >> 0x10 | uVar16 << 0x10)) {
          local_78 = uVar12 + 0x20;
          if (0xad < local_78) goto LAB_100c6e6c;
          local_7c = puVar2[local_78 >> 5];
          uVar16 = (local_7c & 0xaaaaaaaa) >> 1 | (local_7c & 0x55555555) << 1;
          uVar16 = (uVar16 & 0xcccccccc) >> 2 | (uVar16 & 0x33333333) << 2;
          uVar16 = (uVar16 & 0xf0f0f0f0) >> 4 | (uVar16 & 0xf0f0f0f) << 4;
          uVar16 = (uVar16 & 0xff00ff00) >> 8 | (uVar16 & 0xff00ff) << 8;
          uVar12 = local_78;
        }
        pbVar11 = (byte *)((int)&local_7c + ((int)uVar16 >> 3));
        *pbVar11 = *pbVar11 & ((byte)(1 << (ulonglong)(uVar16 & 7)) ^ 0xff);
        iVar17 = local_78 + uVar16;
        local_6c = local_78;
      } while (iVar17 != -1);
    }
LAB_100c6e6c:
    iVar17 = 0;
    sVar6 = *(short *)(iVar19 + 0x8a54);
    while (sVar6 != -1) {
      iVar4 = iVar19 + iVar17 * 4;
      uVar7 = *(ushort *)(iVar4 + 0x8a54);
      FUN_100c91a0(iVar1,uVar7,iVar19 + (uint)uVar7 * 0x10 + 0x4a54,
                   (uint)*(ushort *)(iVar4 + 0x8a56) - (uint)uVar7);
      iVar17 = iVar17 + 1;
      sVar6 = *(short *)(iVar19 + iVar17 * 4 + 0x8a54);
    }
    iVar17 = 0;
    sVar6 = *(short *)(iVar19 + 0x9258);
    while (sVar6 != -1) {
      iVar4 = iVar19 + iVar17 * 4;
      uVar7 = *(ushort *)(iVar4 + 0x9258);
      FUN_100c90f0(iVar1,uVar7,iVar19 + (uint)uVar7 * 0x10 + 0x49d4,
                   (uint)*(ushort *)(iVar4 + 0x925a) - (uint)uVar7);
      iVar17 = iVar17 + 1;
      sVar6 = *(short *)(iVar19 + iVar17 * 4 + 0x9258);
    }
    if (*(char *)(local_64 + 0x3a1) != '\0') {
      FUN_100c92b0(iVar1,*(undefined4 *)(local_60 + 0x9b0));
    }
    if (*(char *)(local_64 + 0x3a0) != '\0') {
      FUN_100c94f0(iVar1,*(undefined4 *)(local_60 + 0x9ac));
    }
  }
  FUN_10140940(auStack_44);
  if (local_5c == 0) {
    *(undefined4 *)(DAT_1015d114 + 0x1c) = 0;
  }
  else {
    (*(code *)PTR_FUN_101540c0)(DAT_1015d114);
  }
  return iVar14;
}

