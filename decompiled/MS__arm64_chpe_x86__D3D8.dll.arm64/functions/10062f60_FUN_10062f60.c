/*
 * FUN_10062f60 at 10062f60
 * undefined FUN_10062f60(void)
 * Address ranges: 10062f60-10063d2f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10062f60(int param_1,int param_2,uint *param_3,int param_4,int *param_5,int param_6,
                 uint param_7,int param_8,byte param_9,undefined4 param_10,undefined1 param_11)

{
  ulonglong *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  int *piVar4;
  undefined4 *puVar5;
  char cVar6;
  bool bVar7;
  uint uVar8;
  bool bVar9;
  int iVar10;
  undefined8 *puVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  undefined8 uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  code *pcVar18;
  uint uVar19;
  undefined4 uVar20;
  uint uVar21;
  int *extraout_w12;
  int extraout_w12_00;
  ulonglong uVar22;
  int extraout_w13;
  int extraout_w14;
  ulonglong uVar23;
  uint *puVar24;
  int iVar25;
  int *piVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  uint local_b0;
  int *local_ac;
  uint local_a8;
  int *local_a4;
  int local_a0;
  int local_9c;
  int local_98;
  uint local_94;
  int *local_90;
  int local_8c;
  int local_88;
  undefined8 *local_84;
  uint local_80;
  uint local_7c;
  undefined8 local_78;
  int local_70;
  int local_68;
  int local_64;
  uint *local_60;
  uint *local_5c;
  int local_58;
  ulonglong local_50;
  
  uVar17 = param_7;
  local_a4 = param_5;
  local_a0 = param_4;
  local_9c = param_6;
  local_98 = param_8;
  local_8c = param_2;
  if (*(char *)(*(int *)(param_1 + 0xd9bc) + 0x13) == '\0') {
    local_a8 = param_7;
    if (param_2 != 6) {
      iVar10 = *(int *)(param_1 + 0xdd38);
      uVar17 = param_7;
      if (*(int *)(iVar10 + 0x1c) == 1) {
        uVar15 = 1;
        if (*(char *)(iVar10 + 0x40) != '\0') {
          uVar15 = 2;
        }
        uVar19 = *(uint *)(iVar10 + 0x18);
        uVar16 = param_8 << (ulonglong)uVar15;
        uVar17 = 0xffffffff;
        if (uVar16 <= uVar19) {
          puVar24 = (uint *)(iVar10 + 0x3c);
          uVar17 = *puVar24;
          if (uVar19 < uVar17 + uVar16) {
            *puVar24 = 0;
          }
          local_ac = (int *)(iVar10 + 4);
          local_b0 = 0;
          iVar10 = FUN_1004a5d0(local_ac,uVar19 < uVar17 + uVar16,1,&local_b0);
          uVar17 = 0xffffffff;
          if (iVar10 == 0) {
            FUN_1011ec30(*puVar24 + local_b0,(local_a8 << (ulonglong)uVar15) + (int)local_a4,uVar16)
            ;
            FUN_1004af20(local_ac);
            uVar17 = *puVar24;
            *puVar24 = uVar16 + uVar17;
            uVar17 = uVar17 >> (ulonglong)uVar15;
          }
        }
      }
      goto LAB_1006307c;
    }
    uVar14 = 0;
  }
  else {
LAB_1006307c:
    local_a8 = uVar17;
    uVar14 = 1;
  }
  FUN_1005f400(param_1,param_3,uVar14);
  iVar10 = local_98;
  local_94 = (uint)param_9;
  local_80 = local_94 * 2 + 2;
  local_7c = local_80 * local_98;
  if ((local_8c == 6) && (*(char *)(*(int *)(param_1 + 0xd9bc) + 0x13) == '\0')) {
    local_90 = (int *)(param_1 + 0xd9b8);
    if (*(int *)(*local_90 + 0x1318) - 0x400U < local_7c) goto LAB_10063770;
    FUN_1011c320(*local_90 + 0x11c0);
    if (*(char *)(extraout_w14 + 0x1328) != '\0') {
      if (*param_3 != *(uint *)(param_1 + 0xddc4)) {
        *(uint *)(param_1 + 0xddc4) = *param_3;
        uVar17 = *(uint *)(param_1 + 0xda3c);
        if (uVar17 == 0) {
LAB_100631d8:
          puVar24 = (uint *)(param_1 + 0xda38);
          puVar11 = (undefined8 *)FUN_1011e1a0(0xb0);
          if (puVar11 != (undefined8 *)0x0) {
            uVar28 = *(undefined8 *)param_3;
            uVar27 = *(undefined8 *)(param_3 + 6);
            uVar14 = *(undefined8 *)(param_3 + 4);
            local_b0 = param_1 + 0xda34;
            puVar11[1] = *(undefined8 *)(param_3 + 2);
            *puVar11 = uVar28;
            puVar11[3] = uVar27;
            puVar11[2] = uVar14;
            uVar28 = *(undefined8 *)(param_3 + 8);
            uVar27 = *(undefined8 *)(param_3 + 0xe);
            uVar14 = *(undefined8 *)(param_3 + 0xc);
            uVar15 = 0;
            puVar11[5] = *(undefined8 *)(param_3 + 10);
            puVar11[4] = uVar28;
            puVar11[7] = uVar27;
            puVar11[6] = uVar14;
            uVar28 = *(undefined8 *)(param_3 + 0x10);
            uVar27 = *(undefined8 *)(param_3 + 0x16);
            uVar14 = *(undefined8 *)(param_3 + 0x14);
            puVar11[9] = *(undefined8 *)(param_3 + 0x12);
            puVar11[8] = uVar28;
            puVar11[0xb] = uVar27;
            puVar11[10] = uVar14;
            uVar28 = *(undefined8 *)(param_3 + 0x18);
            uVar27 = *(undefined8 *)(param_3 + 0x1e);
            uVar14 = *(undefined8 *)(param_3 + 0x1c);
            puVar11[0xd] = *(undefined8 *)(param_3 + 0x1a);
            puVar11[0xc] = uVar28;
            puVar11[0xf] = uVar27;
            puVar11[0xe] = uVar14;
            uVar28 = *(undefined8 *)(param_3 + 0x20);
            uVar27 = *(undefined8 *)(param_3 + 0x26);
            uVar14 = *(undefined8 *)(param_3 + 0x24);
            puVar11[0x11] = *(undefined8 *)(param_3 + 0x22);
            puVar11[0x10] = uVar28;
            puVar11[0x13] = uVar27;
            puVar11[0x12] = uVar14;
            uVar14 = *(undefined8 *)(param_3 + 0x28);
            puVar11[0x15] = *(undefined8 *)(param_3 + 0x2a);
            puVar11[0x14] = uVar14;
            uVar17 = *(uint *)(param_1 + 0xda3c);
            uVar23 = (ulonglong)*param_3;
            if (uVar17 == 0) {
LAB_100632a0:
              uVar19 = *(uint *)(param_1 + 0xda40);
              if (uVar19 == uVar17) {
                local_84 = (undefined8 *)&DAT_00000010;
                if (uVar19 != 0) {
                  local_84 = (undefined8 *)(uVar19 << 1);
                }
                iVar10 = 0x100;
                if (uVar19 != 0) {
                  iVar10 = uVar19 << 5;
                }
                local_ac = (int *)FUN_1011e290(iVar10 + 0x7f);
                if (local_ac != (int *)0x0) {
                  uVar19 = (int)local_ac + 0x7fU & 0xffffff80;
                  uVar17 = 0;
                  if (*(int *)(param_1 + 0xda3c) != 0) {
                    do {
                      puVar2 = (undefined8 *)(*puVar24 + uVar17 * 0x10);
                      puVar3 = (undefined8 *)(uVar19 + uVar17 * 0x10);
                      uVar17 = uVar17 + 1;
                      uVar14 = *puVar2;
                      puVar3[1] = puVar2[1];
                      *puVar3 = uVar14;
                    } while (uVar17 < *(uint *)(param_1 + 0xda3c));
                  }
                  FUN_1011e2b0(*(undefined4 *)(param_1 + 0xda34));
                  *puVar24 = uVar19;
                  *(int **)(param_1 + 0xda34) = local_ac;
                  *(undefined8 **)(param_1 + 0xda40) = local_84;
                }
              }
              uVar17 = *(uint *)(param_1 + 0xda3c);
              if (*(uint *)(param_1 + 0xda40) != uVar17) {
                for (; uVar15 < uVar17; uVar17 = uVar17 - 1) {
                  puVar2 = (undefined8 *)(*puVar24 + uVar17 * 0x10);
                  puVar2[1] = puVar2[-1];
                  *puVar2 = puVar2[-2];
                }
                *(int *)(param_1 + 0xda3c) = *(int *)(param_1 + 0xda3c) + 1;
                *(uint *)(*puVar24 + uVar15 * 0x10 + 8) = *param_3;
                *(undefined8 **)(*puVar24 + uVar15 * 0x10 + 0xc) = puVar11;
                *(ulonglong *)(*puVar24 + uVar15 * 0x10) = uVar23;
              }
            }
            else {
              uVar19 = 0;
              uVar16 = uVar17;
              do {
                uVar15 = uVar16 + uVar19 >> 1;
                uVar22 = *(ulonglong *)(*puVar24 + uVar15 * 0x10);
                uVar21 = uVar15;
                if (uVar22 <= uVar23) {
                  if (uVar23 <= uVar22) break;
                  uVar19 = uVar15 + 1;
                  uVar15 = uVar19;
                  uVar21 = uVar16;
                }
                uVar16 = uVar21;
              } while (uVar16 != uVar19);
              if ((uVar15 == uVar17) ||
                 (puVar1 = (ulonglong *)(*puVar24 + uVar15 * 0x10), *puVar1 != uVar23))
              goto LAB_100632a0;
              *(undefined8 **)((int)puVar1 + 0xc) = puVar11;
            }
            puVar12 = (undefined4 *)FUN_1005e720(local_b0,param_3);
            if (puVar12 != (undefined4 *)0x0) goto LAB_100633c8;
          }
          uVar20 = 0;
        }
        else {
          uVar19 = *param_3;
          uVar15 = 0;
          uVar16 = uVar17;
          do {
            uVar21 = uVar16 + uVar15 >> 1;
            uVar23 = *(ulonglong *)(*(int *)(param_1 + 0xda38) + uVar21 * 0x10);
            uVar8 = uVar21;
            if (uVar23 <= uVar19) {
              if (uVar19 <= uVar23) break;
              uVar15 = uVar21 + 1;
              uVar21 = uVar15;
              uVar8 = uVar16;
            }
            uVar16 = uVar8;
          } while (uVar16 != uVar15);
          if (uVar21 == uVar17) goto LAB_100631d8;
          if ((*(ulonglong *)(uVar21 * 0x10 + *(int *)(param_1 + 0xda38)) != (ulonglong)uVar19) ||
             (puVar12 = (undefined4 *)((uVar21 * 0x10 | 0xc) + *(int *)(param_1 + 0xda38)),
             puVar12 == (undefined4 *)0x0)) goto LAB_100631d8;
LAB_100633c8:
          uVar20 = *puVar12;
        }
        *(undefined4 *)(param_1 + 0xddc8) = uVar20;
      }
      uVar17 = local_7c;
      uVar20 = *(undefined4 *)(param_1 + 0xddc8);
      bVar9 = *(int *)(param_1 + 0xddcc) != 0;
      iVar25 = *local_90;
      puVar12 = (undefined4 *)(iVar25 + 0x11c0);
      piVar26 = (int *)((int)local_a4 + local_80 * local_a8);
      if (*(char *)(iVar25 + 0x1328) != '\0') {
        local_80 = local_7c + 3;
        local_ac = (int *)((local_80 & 0xfffffffc) + 0x28);
        puVar13 = (undefined4 *)FUN_1011c1d0(puVar12,local_ac);
        if (puVar13 != (undefined4 *)0x0) {
          piVar4 = (int *)(iVar25 + 0x1200);
          do {
            cVar6 = '\x01';
            bVar7 = (bool)ExclusiveMonitorPass(ZEXT48(piVar4),0x10);
            if (bVar7) {
              *piVar4 = *piVar4 + 1;
              cVar6 = ExclusiveMonitorsStatus();
            }
          } while (cVar6 != '\0');
          DataMemoryBarrier(2,3);
          puVar13[1] = local_ac;
          puVar13[3] = param_1;
          puVar13[4] = 6;
          puVar13[5] = uVar20;
          puVar13[6] = local_a0;
          puVar13[7] = local_9c;
          puVar13[8] = local_98;
          *(undefined1 *)(puVar13 + 9) = (undefined1)local_94;
          *(undefined1 *)(puVar13 + 10) = param_11;
          *(bool *)(puVar13 + 0xb) = bVar9;
          uVar15 = (int)puVar13 + 0x33U & 0xfffffffc;
          puVar13[2] = uVar15;
          FUN_1011ec30(uVar15,piVar26,uVar17);
          puVar5 = (undefined4 *)((local_80 & 0xfffffffc) + uVar15);
          *puVar5 = 0;
          *puVar13 = FUN_10063d40;
          *(undefined4 **)(iVar25 + *(int *)(iVar25 + 0x1324) * 0x14 + 0x1268) = puVar5;
          if (*(char *)(iVar25 + 0x1329) == '\0') goto LAB_100635e0;
          *puVar12 = 0;
          goto LAB_10063c34;
        }
        *puVar12 = 0;
        (*(code *)PTR_FUN_10154118)(100);
        FUN_1011c320(puVar12);
      }
      puVar13 = *(undefined4 **)(iVar25 + 0x1310);
      *puVar13 = piVar26;
      puVar13[1] = param_1;
      puVar13[2] = 6;
      puVar13[3] = uVar20;
      puVar13[4] = local_a0;
      puVar13[5] = local_9c;
      puVar13[6] = local_98;
      *(undefined1 *)(puVar13 + 7) = (undefined1)local_94;
      *(undefined1 *)(puVar13 + 8) = param_11;
      *(bool *)(puVar13 + 9) = bVar9;
      FUN_10063d40(puVar13);
LAB_100635e0:
      *puVar12 = 0;
      return;
    }
    iVar25 = *extraout_w12;
    bVar9 = *(int *)(param_1 + 0xddcc) != 0;
    puVar12 = (undefined4 *)(iVar25 + extraout_w13);
    if (*(char *)(iVar25 + 0x1328) == '\0') {
LAB_100636e4:
      piVar26 = *(int **)(iVar25 + 0x1310);
      *piVar26 = param_1;
      piVar26[1] = 6;
      piVar26[2] = (int)param_3;
      piVar26[3] = local_a0;
      piVar26[4] = (int)local_a4;
      piVar26[5] = local_9c;
      piVar26[6] = local_a8;
      piVar26[7] = local_98;
      *(undefined1 *)(piVar26 + 8) = (undefined1)local_94;
      *(undefined1 *)(piVar26 + 9) = param_11;
      *(bool *)(piVar26 + 10) = bVar9;
      FUN_10063dc0(piVar26);
      goto LAB_10063d10;
    }
    puVar13 = (undefined4 *)FUN_1011c1d0(puVar12,0x2c);
    if (puVar13 == (undefined4 *)0x0) {
      *puVar12 = 0;
      (*(code *)PTR_FUN_10154118)(100);
      FUN_1011c320(puVar12);
      goto LAB_100636e4;
    }
    piVar26 = (int *)(iVar25 + 0x1200);
    do {
      cVar6 = '\x01';
      bVar7 = (bool)ExclusiveMonitorPass(ZEXT48(piVar26),0x10);
      if (bVar7) {
        *piVar26 = *piVar26 + 1;
        cVar6 = ExclusiveMonitorsStatus();
      }
    } while (cVar6 != '\0');
    DataMemoryBarrier(2,3);
    puVar13[1] = 0x2c;
    puVar13[2] = param_1;
    puVar13[3] = 6;
    puVar13[4] = param_3;
    puVar13[5] = local_a0;
    puVar13[6] = local_a4;
    puVar13[7] = local_9c;
    puVar13[8] = local_a8;
    puVar13[9] = iVar10;
    *(byte *)(puVar13 + 10) = param_9;
    *(undefined1 *)(puVar13 + 0xb) = param_11;
    *(bool *)(puVar13 + 0xc) = bVar9;
    uVar17 = (int)puVar13 + 0x37;
    pcVar18 = FUN_10063dc0;
LAB_10063bf8:
    *(undefined4 *)(uVar17 & 0xfffffffc) = 0;
    *puVar13 = pcVar18;
    *(undefined4 **)(iVar25 + *(int *)(iVar25 + 0x1324) * 0x14 + 0x1268) =
         (undefined4 *)(uVar17 & 0xfffffffc);
    if (*(char *)(iVar25 + 0x1329) != '\0') {
      *puVar12 = 0;
LAB_10063c34:
      (*(code *)PTR_FUN_10154100)(*(undefined4 *)(iVar25 + 0x1260));
      return;
    }
  }
  else {
LAB_10063770:
    local_78 = 0;
    local_88 = 0;
    local_70 = 0;
    local_90 = local_a4;
    local_b0 = local_a8;
    local_ac = (int *)(param_1 + 0xd9b8);
    FUN_1011c320(*local_ac + 0x11c0);
    if (*(char *)(extraout_w12_00 + 0x1328) == '\0') {
LAB_10063ae4:
      piVar26 = (int *)local_78;
    }
    else {
      if (*param_3 != *(uint *)(param_1 + 0xddc4)) {
        *(uint *)(param_1 + 0xddc4) = *param_3;
        local_58 = param_1 + 0xda34;
        puVar12 = (undefined4 *)FUN_1005e720(local_58,param_3);
        if (puVar12 == (undefined4 *)0x0) {
          local_84 = (undefined8 *)FUN_1011e1a0(0xb0);
          if (local_84 != (undefined8 *)0x0) {
            uVar28 = *(undefined8 *)param_3;
            uVar27 = *(undefined8 *)(param_3 + 6);
            uVar14 = *(undefined8 *)(param_3 + 4);
            puVar24 = (uint *)(param_1 + 0xda3c);
            uVar15 = 0;
            local_84[1] = *(undefined8 *)(param_3 + 2);
            *local_84 = uVar28;
            local_84[3] = uVar27;
            local_84[2] = uVar14;
            uVar28 = *(undefined8 *)(param_3 + 8);
            uVar27 = *(undefined8 *)(param_3 + 0xe);
            uVar14 = *(undefined8 *)(param_3 + 0xc);
            local_84[5] = *(undefined8 *)(param_3 + 10);
            local_84[4] = uVar28;
            local_84[7] = uVar27;
            local_84[6] = uVar14;
            uVar28 = *(undefined8 *)(param_3 + 0x10);
            uVar27 = *(undefined8 *)(param_3 + 0x16);
            uVar14 = *(undefined8 *)(param_3 + 0x14);
            local_84[9] = *(undefined8 *)(param_3 + 0x12);
            local_84[8] = uVar28;
            local_84[0xb] = uVar27;
            local_84[10] = uVar14;
            uVar28 = *(undefined8 *)(param_3 + 0x18);
            uVar27 = *(undefined8 *)(param_3 + 0x1e);
            uVar14 = *(undefined8 *)(param_3 + 0x1c);
            local_84[0xd] = *(undefined8 *)(param_3 + 0x1a);
            local_84[0xc] = uVar28;
            local_84[0xf] = uVar27;
            local_84[0xe] = uVar14;
            uVar28 = *(undefined8 *)(param_3 + 0x20);
            uVar27 = *(undefined8 *)(param_3 + 0x26);
            uVar14 = *(undefined8 *)(param_3 + 0x24);
            local_84[0x11] = *(undefined8 *)(param_3 + 0x22);
            local_84[0x10] = uVar28;
            local_84[0x13] = uVar27;
            local_84[0x12] = uVar14;
            uVar14 = *(undefined8 *)(param_3 + 0x28);
            local_84[0x15] = *(undefined8 *)(param_3 + 0x2a);
            local_84[0x14] = uVar14;
            local_50 = (ulonglong)*param_3;
            uVar17 = *puVar24;
            if (uVar17 == 0) {
LAB_100638d8:
              piVar26 = (int *)(param_1 + 0xda38);
              local_60 = (uint *)(param_1 + 0xda40);
              uVar19 = *local_60;
              local_5c = puVar24;
              if (uVar19 == uVar17) {
                local_64 = 0x10;
                if (uVar19 != 0) {
                  local_64 = uVar19 << 1;
                }
                iVar10 = 0x100;
                if (uVar19 != 0) {
                  iVar10 = uVar19 << 5;
                }
                local_68 = FUN_1011e290(iVar10 + 0x7f);
                if (local_68 != 0) {
                  uVar19 = local_68 + 0x7fU & 0xffffff80;
                  uVar17 = 0;
                  if (*puVar24 != 0) {
                    do {
                      puVar11 = (undefined8 *)(*(int *)(param_1 + 0xda38) + uVar17 * 0x10);
                      puVar2 = (undefined8 *)(uVar19 + uVar17 * 0x10);
                      uVar17 = uVar17 + 1;
                      uVar14 = *puVar11;
                      puVar2[1] = puVar11[1];
                      *puVar2 = uVar14;
                    } while (uVar17 < *(uint *)(param_1 + 0xda3c));
                  }
                  FUN_1011e2b0(*(undefined4 *)(param_1 + 0xda34));
                  *(int *)(param_1 + 0xda34) = local_68;
                  *(uint *)(param_1 + 0xda38) = uVar19;
                  *(int *)(param_1 + 0xda40) = local_64;
                }
              }
              uVar17 = *(uint *)(param_1 + 0xda3c);
              if (*local_60 != uVar17) {
                if (uVar15 < uVar17) {
                  do {
                    puVar11 = (undefined8 *)(*(int *)(param_1 + 0xda38) + uVar17 * 0x10);
                    uVar17 = uVar17 - 1;
                    puVar11[1] = puVar11[-1];
                    *puVar11 = puVar11[-2];
                  } while (uVar15 < uVar17);
                }
                *local_5c = *local_5c + 1;
                *(uint *)(*piVar26 + uVar15 * 0x10 + 8) = *param_3;
                *(undefined8 **)(*piVar26 + uVar15 * 0x10 + 0xc) = local_84;
                *(ulonglong *)(*piVar26 + uVar15 * 0x10) = local_50;
              }
            }
            else {
              uVar19 = 0;
              uVar16 = uVar17;
              do {
                uVar15 = uVar16 + uVar19 >> 1;
                uVar23 = *(ulonglong *)(*(int *)(param_1 + 0xda38) + uVar15 * 0x10);
                uVar21 = uVar15;
                if (uVar23 <= local_50) {
                  if (local_50 <= uVar23) break;
                  uVar19 = uVar15 + 1;
                  uVar15 = uVar19;
                  uVar21 = uVar16;
                }
                uVar16 = uVar21;
              } while (uVar16 != uVar19);
              if ((uVar15 == uVar17) ||
                 (puVar1 = (ulonglong *)(*(int *)(param_1 + 0xda38) + uVar15 * 0x10),
                 *puVar1 != local_50)) goto LAB_100638d8;
              *(undefined8 **)((int)puVar1 + 0xc) = local_84;
            }
            puVar12 = (undefined4 *)FUN_1005e720(local_58,param_3);
            if (puVar12 != (undefined4 *)0x0) goto LAB_10063a48;
          }
          uVar20 = 0;
        }
        else {
LAB_10063a48:
          uVar20 = *puVar12;
        }
        *(undefined4 *)(param_1 + 0xddc8) = uVar20;
      }
      uVar17 = local_7c;
      param_3 = *(uint **)(param_1 + 0xddc8);
      if ((param_3 == (uint *)0x0 || local_8c != 6) ||
         (*(char *)(*(int *)(param_1 + 0xd9bc) + 0x13) != '\0')) goto LAB_10063ae4;
      uVar23 = FUN_10109468(*local_ac + 0x1530,local_7c,&local_78);
      piVar26 = (int *)local_78;
      if ((uVar23 & 1) != 0) {
        FUN_1011ec30(local_78 & 0xffffffff,(int *)((int)local_a4 + local_80 * local_a8),uVar17);
        local_b0 = 0;
        local_90 = piVar26;
      }
      local_88 = local_70;
    }
    iVar10 = local_78._4_4_;
    bVar9 = *(int *)(param_1 + 0xddcc) != 0;
    iVar25 = *local_ac;
    puVar12 = (undefined4 *)(iVar25 + 0x11c0);
    if (*(char *)(iVar25 + 0x1328) != '\0') {
      puVar13 = (undefined4 *)FUN_1011c1d0(puVar12,0x38);
      if (puVar13 != (undefined4 *)0x0) {
        piVar4 = (int *)(iVar25 + 0x1200);
        do {
          cVar6 = '\x01';
          bVar7 = (bool)ExclusiveMonitorPass(ZEXT48(piVar4),0x10);
          if (bVar7) {
            *piVar4 = *piVar4 + 1;
            cVar6 = ExclusiveMonitorsStatus();
          }
        } while (cVar6 != '\0');
        DataMemoryBarrier(2,3);
        puVar13[1] = 0x38;
        puVar13[2] = param_1;
        puVar13[3] = local_8c;
        puVar13[4] = param_3;
        puVar13[5] = local_a0;
        puVar13[6] = local_90;
        puVar13[7] = local_9c;
        puVar13[8] = local_b0;
        puVar13[9] = local_98;
        *(undefined1 *)(puVar13 + 10) = (undefined1)local_94;
        *(undefined1 *)(puVar13 + 0xb) = param_11;
        *(bool *)(puVar13 + 0xc) = bVar9;
        puVar13[0xd] = piVar26;
        puVar13[0xe] = iVar10;
        puVar13[0xf] = local_88;
        uVar17 = (int)puVar13 + 0x43;
        pcVar18 = FUN_10063e50;
        goto LAB_10063bf8;
      }
      *puVar12 = 0;
      (*(code *)PTR_FUN_10154118)(100);
      FUN_1011c320(puVar12);
    }
    piVar4 = *(int **)(iVar25 + 0x1310);
    *piVar4 = param_1;
    piVar4[1] = local_8c;
    piVar4[2] = (int)param_3;
    piVar4[3] = local_a0;
    piVar4[4] = (int)local_90;
    piVar4[5] = local_9c;
    piVar4[6] = local_b0;
    piVar4[7] = local_98;
    *(undefined1 *)(piVar4 + 8) = (undefined1)local_94;
    *(undefined1 *)(piVar4 + 9) = param_11;
    *(bool *)(piVar4 + 10) = bVar9;
    piVar4[0xb] = (int)piVar26;
    piVar4[0xc] = iVar10;
    piVar4[0xd] = local_88;
    FUN_10063e50(piVar4);
  }
LAB_10063d10:
  *puVar12 = 0;
  return;
}

