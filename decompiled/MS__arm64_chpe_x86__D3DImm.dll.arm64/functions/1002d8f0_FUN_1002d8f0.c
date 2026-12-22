/*
 * FUN_1002d8f0 at 1002d8f0
 * undefined FUN_1002d8f0(void)
 * Address ranges: 1002d8f0-1002e16b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1002d8f0(int param_1,int param_2,uint *param_3,int param_4,uint param_5,int param_6,
                 undefined1 param_7)

{
  int *piVar1;
  ulonglong *puVar2;
  uint *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  int *piVar8;
  char cVar9;
  bool bVar10;
  int iVar11;
  uint uVar12;
  undefined8 *puVar13;
  undefined4 *puVar14;
  uint uVar15;
  uint uVar16;
  undefined4 *puVar17;
  uint uVar18;
  undefined4 uVar19;
  int iVar20;
  uint uVar21;
  int extraout_w12;
  uint uVar22;
  ulonglong uVar23;
  ulonglong uVar24;
  uint *puVar25;
  int iVar26;
  uint *puVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined8 local_60;
  int local_58;
  int local_50;
  uint local_4c;
  
  piVar1 = (int *)(param_1 + 0x1d54);
  FUN_10088ea0(*piVar1 + 0x11c0);
  if (*(char *)(extraout_w12 + 0x1328) == '\0') {
    bVar10 = false;
    puVar27 = param_3;
  }
  else {
    if (*param_3 != *(uint *)(param_1 + 0x2140)) {
      *(uint *)(param_1 + 0x2140) = *param_3;
      puVar27 = (uint *)(param_1 + 0x1dd8);
      uVar16 = *puVar27;
      if (uVar16 == 0) {
LAB_1002da18:
        puVar25 = (uint *)(param_1 + 0x1dd4);
        puVar13 = (undefined8 *)FUN_100894d0(0xb0);
        if (puVar13 != (undefined8 *)0x0) {
          uVar30 = *(undefined8 *)param_3;
          uVar29 = *(undefined8 *)(param_3 + 6);
          uVar28 = *(undefined8 *)(param_3 + 4);
          uVar22 = 0;
          puVar13[1] = *(undefined8 *)(param_3 + 2);
          *puVar13 = uVar30;
          puVar13[3] = uVar29;
          puVar13[2] = uVar28;
          uVar30 = *(undefined8 *)(param_3 + 8);
          uVar29 = *(undefined8 *)(param_3 + 0xe);
          uVar28 = *(undefined8 *)(param_3 + 0xc);
          puVar13[5] = *(undefined8 *)(param_3 + 10);
          puVar13[4] = uVar30;
          puVar13[7] = uVar29;
          puVar13[6] = uVar28;
          uVar30 = *(undefined8 *)(param_3 + 0x10);
          uVar29 = *(undefined8 *)(param_3 + 0x16);
          uVar28 = *(undefined8 *)(param_3 + 0x14);
          puVar13[9] = *(undefined8 *)(param_3 + 0x12);
          puVar13[8] = uVar30;
          puVar13[0xb] = uVar29;
          puVar13[10] = uVar28;
          uVar30 = *(undefined8 *)(param_3 + 0x18);
          uVar29 = *(undefined8 *)(param_3 + 0x1e);
          uVar28 = *(undefined8 *)(param_3 + 0x1c);
          puVar13[0xd] = *(undefined8 *)(param_3 + 0x1a);
          puVar13[0xc] = uVar30;
          puVar13[0xf] = uVar29;
          puVar13[0xe] = uVar28;
          uVar30 = *(undefined8 *)(param_3 + 0x20);
          uVar29 = *(undefined8 *)(param_3 + 0x26);
          uVar28 = *(undefined8 *)(param_3 + 0x24);
          puVar13[0x11] = *(undefined8 *)(param_3 + 0x22);
          puVar13[0x10] = uVar30;
          puVar13[0x13] = uVar29;
          puVar13[0x12] = uVar28;
          uVar28 = *(undefined8 *)(param_3 + 0x28);
          puVar13[0x15] = *(undefined8 *)(param_3 + 0x2a);
          puVar13[0x14] = uVar28;
          uVar16 = *puVar27;
          uVar24 = (ulonglong)*param_3;
          if (uVar16 == 0) {
LAB_1002dae0:
            puVar3 = (uint *)(param_1 + 0x1ddc);
            uVar18 = *puVar3;
            if (uVar18 == uVar16) {
              local_4c = 0x10;
              if (uVar18 != 0) {
                local_4c = uVar18 << 1;
              }
              iVar26 = 0x100;
              if (uVar18 != 0) {
                iVar26 = uVar18 << 5;
              }
              local_50 = FUN_100895c0(iVar26 + 0x7f);
              if (local_50 != 0) {
                uVar18 = local_50 + 0x7fU & 0xffffff80;
                uVar16 = 0;
                if (*puVar27 != 0) {
                  do {
                    puVar4 = (undefined8 *)(*puVar25 + uVar16 * 0x10);
                    puVar5 = (undefined8 *)(uVar18 + uVar16 * 0x10);
                    uVar16 = uVar16 + 1;
                    uVar28 = *puVar4;
                    puVar5[1] = puVar4[1];
                    *puVar5 = uVar28;
                  } while (uVar16 < *puVar27);
                }
                FUN_100895e0(*(int *)(param_1 + 0x1dd0));
                *puVar25 = uVar18;
                *(int *)(param_1 + 0x1dd0) = local_50;
                *puVar3 = local_4c;
              }
            }
            uVar16 = *puVar27;
            if (*puVar3 != uVar16) {
              for (; uVar22 < uVar16; uVar16 = uVar16 - 1) {
                puVar4 = (undefined8 *)(*puVar25 + uVar16 * 0x10);
                puVar4[1] = puVar4[-1];
                *puVar4 = puVar4[-2];
              }
              *puVar27 = *puVar27 + 1;
              *(uint *)(*puVar25 + uVar22 * 0x10 + 8) = *param_3;
              *(undefined8 **)(*puVar25 + uVar22 * 0x10 + 0xc) = puVar13;
              *(ulonglong *)(*puVar25 + uVar22 * 0x10) = uVar24;
            }
          }
          else {
            uVar18 = 0;
            uVar15 = uVar16;
            do {
              uVar22 = uVar15 + uVar18 >> 1;
              uVar23 = *(ulonglong *)(*puVar25 + uVar22 * 0x10);
              uVar21 = uVar22;
              if (uVar23 <= uVar24) {
                if (uVar24 <= uVar23) break;
                uVar18 = uVar22 + 1;
                uVar22 = uVar18;
                uVar21 = uVar15;
              }
              uVar15 = uVar21;
            } while (uVar15 != uVar18);
            if ((uVar22 == uVar16) ||
               (puVar2 = (ulonglong *)(*puVar25 + uVar22 * 0x10), *puVar2 != uVar24))
            goto LAB_1002dae0;
            *(undefined8 **)((int)puVar2 + 0xc) = puVar13;
          }
          uVar16 = *puVar27;
          if (uVar16 == 0) {
LAB_1002dc98:
            puVar17 = (undefined4 *)0x0;
          }
          else {
            uVar18 = *param_3;
            uVar22 = 0;
            uVar15 = uVar16;
            do {
              uVar21 = uVar15 + uVar22 >> 1;
              uVar24 = *(ulonglong *)(*puVar25 + uVar21 * 0x10);
              uVar12 = uVar21;
              if (uVar24 <= uVar18) {
                if (uVar18 <= uVar24) break;
                uVar22 = uVar21 + 1;
                uVar21 = uVar22;
                uVar12 = uVar15;
              }
              uVar15 = uVar12;
            } while (uVar15 != uVar22);
            if (uVar21 == uVar16) goto LAB_1002dc98;
            if (*(ulonglong *)(uVar21 * 0x10 + *puVar25) != (ulonglong)uVar18) goto LAB_1002dc98;
            puVar17 = (undefined4 *)((uVar21 * 0x10 | 0xc) + *puVar25);
          }
          if (puVar17 != (undefined4 *)0x0) goto LAB_1002dca4;
        }
        uVar19 = 0;
      }
      else {
        uVar18 = *param_3;
        uVar22 = 0;
        uVar15 = uVar16;
        do {
          uVar21 = uVar15 + uVar22 >> 1;
          uVar24 = *(ulonglong *)(*(int *)(param_1 + 0x1dd4) + uVar21 * 0x10);
          uVar12 = uVar21;
          if (uVar24 <= uVar18) {
            if (uVar18 <= uVar24) break;
            uVar22 = uVar21 + 1;
            uVar21 = uVar22;
            uVar12 = uVar15;
          }
          uVar15 = uVar12;
        } while (uVar15 != uVar22);
        if (uVar21 == uVar16) goto LAB_1002da18;
        if ((*(ulonglong *)(uVar21 * 0x10 + *(int *)(param_1 + 0x1dd4)) != (ulonglong)uVar18) ||
           (puVar17 = (undefined4 *)((uVar21 * 0x10 | 0xc) + *(int *)(param_1 + 0x1dd4)),
           puVar17 == (undefined4 *)0x0)) goto LAB_1002da18;
LAB_1002dca4:
        uVar19 = *puVar17;
      }
      *(undefined4 *)(param_1 + 0x2144) = uVar19;
    }
    bVar10 = true;
    puVar27 = *(uint **)(param_1 + 0x2144);
  }
  puVar25 = param_3 + 3;
  uVar16 = *puVar25;
  iVar26 = uVar16 * param_6;
  if ((bVar10) && (iVar26 + 4U < 0x3f00)) {
    iVar7 = *piVar1;
    puVar17 = (undefined4 *)(iVar7 + 0x11c0);
    if (*(char *)(iVar7 + 0x1328) != '\0') {
      if (iVar26 == -4) {
        iVar20 = 0x18;
      }
      else {
        iVar20 = (iVar26 + 7U & 0xfffffffc) + 0x1c;
      }
      puVar14 = (undefined4 *)FUN_10088d50(puVar17,iVar20);
      if (puVar14 != (undefined4 *)0x0) {
        piVar1 = (int *)(iVar7 + 0x1200);
        do {
          cVar9 = '\x01';
          bVar10 = (bool)ExclusiveMonitorPass(ZEXT48(piVar1),0x10);
          if (bVar10) {
            *piVar1 = *piVar1 + 1;
            cVar9 = ExclusiveMonitorsStatus();
          }
        } while (cVar9 != '\0');
        DataMemoryBarrier(2,3);
        puVar14[1] = iVar20;
        uVar22 = (uint)(iVar26 != -4);
        puVar14[uVar22 + 2] = param_1;
        puVar14[uVar22 + 3] = param_2;
        puVar14[uVar22 + 4] = puVar27;
        puVar14[uVar22 + 5] = uVar16;
        puVar14[uVar22 + 6] = param_6;
        *(undefined1 *)(puVar14 + uVar22 + 7) = param_7;
        puVar6 = (undefined4 *)((uVar22 << 2 | 0x23) + (int)puVar14 & 0xfffffffc);
        if (iVar26 != -4) {
          puVar14[2] = puVar6;
          FUN_1002d1c0(param_6,*puVar25,param_4,param_5,puVar6,*puVar25);
          puVar6 = (undefined4 *)((iVar26 + 7U & 0xfffffffc) + (int)puVar6);
        }
        *puVar6 = 0;
        *puVar14 = FUN_1002e170;
        *(undefined4 **)(iVar7 + *(int *)(iVar7 + 0x1324) * 0x14 + 0x1268) = puVar6;
        if (*(char *)(iVar7 + 0x1329) != '\0') {
          *puVar17 = 0;
          goto LAB_1002e0a8;
        }
        goto LAB_1002df14;
      }
      *puVar17 = 0;
      (*(code *)PTR_FUN_100a9074)(100);
      FUN_10088ea0(puVar17);
    }
    piVar8 = *(int **)(iVar7 + 0x1310);
    piVar1 = piVar8 + (iVar26 != -4);
    *piVar1 = param_1;
    piVar1[1] = param_2;
    piVar1[2] = (int)puVar27;
    piVar1[3] = uVar16;
    piVar1[4] = param_6;
    *(undefined1 *)(piVar1 + 5) = param_7;
    if (iVar26 != -4) {
      iVar26 = ((uint)(iVar26 != -4) * 4 | 0x18) + (int)piVar8;
      *piVar8 = iVar26;
      FUN_1002d1c0(param_6,param_3[3],param_4,param_5,iVar26,param_3[3]);
    }
    FUN_1002e170(piVar8);
LAB_1002df14:
    *puVar17 = 0;
    return;
  }
  local_60 = 0;
  local_58 = 0;
  if (bVar10) {
    uVar24 = FUN_1007d8d8(*piVar1 + 0x1530,iVar26,&local_60);
    iVar26 = (int)local_60;
    if ((uVar24 & 1) != 0) {
      FUN_1002d1c0(param_6,*puVar25,param_4,param_5,local_60 & 0xffffffff,*puVar25);
      param_5 = *puVar25;
      param_4 = iVar26;
    }
  }
  else {
    local_60._0_4_ = 0;
    iVar26 = (int)local_60;
  }
  iVar11 = local_58;
  iVar20 = local_60._4_4_;
  iVar7 = *piVar1;
  puVar17 = (undefined4 *)(iVar7 + 0x11c0);
  if (*(char *)(iVar7 + 0x1328) != '\0') {
    puVar14 = (undefined4 *)FUN_10088d50(puVar17,0x28);
    if (puVar14 != (undefined4 *)0x0) {
      piVar1 = (int *)(iVar7 + 0x1200);
      do {
        cVar9 = '\x01';
        bVar10 = (bool)ExclusiveMonitorPass(ZEXT48(piVar1),0x10);
        if (bVar10) {
          *piVar1 = *piVar1 + 1;
          cVar9 = ExclusiveMonitorsStatus();
        }
      } while (cVar9 != '\0');
      DataMemoryBarrier(2,3);
      puVar14[1] = 0x28;
      puVar14[2] = param_1;
      puVar14[3] = param_2;
      puVar14[4] = puVar27;
      puVar14[5] = param_4;
      puVar14[6] = param_5;
      puVar14[7] = param_6;
      *(undefined1 *)(puVar14 + 8) = param_7;
      puVar14[9] = iVar26;
      puVar14[10] = iVar20;
      puVar14[0xb] = iVar11;
      puVar6 = (undefined4 *)((int)puVar14 + 0x33U & 0xfffffffc);
      *puVar6 = 0;
      *puVar14 = FUN_1002e220;
      *(undefined4 **)(iVar7 + *(int *)(iVar7 + 0x1324) * 0x14 + 0x1268) = puVar6;
      if (*(char *)(iVar7 + 0x1329) != '\0') {
        *puVar17 = 0;
LAB_1002e0a8:
        (*(code *)PTR_FUN_100a9064)(*(undefined4 *)(iVar7 + 0x1260));
        return;
      }
      goto LAB_1002e148;
    }
    *puVar17 = 0;
    (*(code *)PTR_FUN_100a9074)(100);
    FUN_10088ea0(puVar17);
  }
  piVar1 = *(int **)(iVar7 + 0x1310);
  *piVar1 = param_1;
  piVar1[1] = param_2;
  piVar1[2] = (int)puVar27;
  piVar1[3] = param_4;
  piVar1[4] = param_5;
  piVar1[5] = param_6;
  *(undefined1 *)(piVar1 + 6) = param_7;
  piVar1[7] = iVar26;
  piVar1[8] = iVar20;
  piVar1[9] = iVar11;
  FUN_1002e220(piVar1);
LAB_1002e148:
  *puVar17 = 0;
  return;
}

