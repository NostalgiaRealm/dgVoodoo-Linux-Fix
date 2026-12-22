/*
 * FUN_10059300 at 10059300
 * undefined FUN_10059300(void)
 * Address ranges: 10059300-10059acb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10059300(int param_1,int param_2,uint *param_3,int param_4,uint param_5,int param_6,
                 undefined1 param_7)

{
  uint *puVar1;
  ulonglong *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  int *piVar5;
  undefined4 *puVar6;
  int *piVar7;
  char cVar8;
  bool bVar9;
  int iVar10;
  uint uVar11;
  undefined8 *puVar12;
  int iVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  undefined4 uVar19;
  int iVar20;
  uint uVar21;
  int extraout_w12;
  uint uVar22;
  ulonglong uVar23;
  ulonglong uVar24;
  int iVar25;
  uint *puVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined8 local_50;
  int local_48;
  
  FUN_1011c320(*(int *)(param_1 + 0xd9b8) + 0x11c0);
  if (*(char *)(extraout_w12 + 0x1328) == '\0') {
    bVar9 = false;
    puVar26 = param_3;
  }
  else {
    if (*param_3 != *(uint *)(param_1 + 0xddc4)) {
      *(uint *)(param_1 + 0xddc4) = *param_3;
      uVar17 = *(uint *)(param_1 + 0xda3c);
      if (uVar17 == 0) {
LAB_10059414:
        puVar26 = (uint *)(param_1 + 0xda38);
        puVar12 = (undefined8 *)FUN_1011e1a0(0xb0);
        if (puVar12 != (undefined8 *)0x0) {
          uVar29 = *(undefined8 *)param_3;
          uVar28 = *(undefined8 *)(param_3 + 6);
          uVar27 = *(undefined8 *)(param_3 + 4);
          puVar12[1] = *(undefined8 *)(param_3 + 2);
          *puVar12 = uVar29;
          puVar12[3] = uVar28;
          puVar12[2] = uVar27;
          uVar29 = *(undefined8 *)(param_3 + 8);
          uVar28 = *(undefined8 *)(param_3 + 0xe);
          uVar27 = *(undefined8 *)(param_3 + 0xc);
          uVar22 = 0;
          puVar12[5] = *(undefined8 *)(param_3 + 10);
          puVar12[4] = uVar29;
          puVar12[7] = uVar28;
          puVar12[6] = uVar27;
          uVar29 = *(undefined8 *)(param_3 + 0x10);
          uVar28 = *(undefined8 *)(param_3 + 0x16);
          uVar27 = *(undefined8 *)(param_3 + 0x14);
          puVar12[9] = *(undefined8 *)(param_3 + 0x12);
          puVar12[8] = uVar29;
          puVar12[0xb] = uVar28;
          puVar12[10] = uVar27;
          uVar29 = *(undefined8 *)(param_3 + 0x18);
          uVar28 = *(undefined8 *)(param_3 + 0x1e);
          uVar27 = *(undefined8 *)(param_3 + 0x1c);
          puVar12[0xd] = *(undefined8 *)(param_3 + 0x1a);
          puVar12[0xc] = uVar29;
          puVar12[0xf] = uVar28;
          puVar12[0xe] = uVar27;
          uVar29 = *(undefined8 *)(param_3 + 0x20);
          uVar28 = *(undefined8 *)(param_3 + 0x26);
          uVar27 = *(undefined8 *)(param_3 + 0x24);
          puVar12[0x11] = *(undefined8 *)(param_3 + 0x22);
          puVar12[0x10] = uVar29;
          puVar12[0x13] = uVar28;
          puVar12[0x12] = uVar27;
          uVar27 = *(undefined8 *)(param_3 + 0x28);
          puVar12[0x15] = *(undefined8 *)(param_3 + 0x2a);
          puVar12[0x14] = uVar27;
          uVar17 = *(uint *)(param_1 + 0xda3c);
          uVar24 = (ulonglong)*param_3;
          if (uVar17 == 0) {
LAB_100594e4:
            uVar18 = *(uint *)(param_1 + 0xda40);
            if (uVar18 == uVar17) {
              iVar25 = 0x10;
              if (uVar18 != 0) {
                iVar25 = uVar18 << 1;
              }
              iVar13 = 0x100;
              if (uVar18 != 0) {
                iVar13 = uVar18 << 5;
              }
              iVar13 = FUN_1011e290(iVar13 + 0x7f);
              if (iVar13 != 0) {
                uVar18 = iVar13 + 0x7fU & 0xffffff80;
                uVar17 = 0;
                if (*(int *)(param_1 + 0xda3c) != 0) {
                  do {
                    puVar3 = (undefined8 *)(*puVar26 + uVar17 * 0x10);
                    puVar4 = (undefined8 *)(uVar18 + uVar17 * 0x10);
                    uVar17 = uVar17 + 1;
                    uVar27 = *puVar3;
                    puVar4[1] = puVar3[1];
                    *puVar4 = uVar27;
                  } while (uVar17 < *(uint *)(param_1 + 0xda3c));
                }
                FUN_1011e2b0(*(undefined4 *)(param_1 + 0xda34));
                *puVar26 = uVar18;
                *(int *)(param_1 + 0xda34) = iVar13;
                *(int *)(param_1 + 0xda40) = iVar25;
              }
            }
            uVar17 = *(uint *)(param_1 + 0xda3c);
            if (*(uint *)(param_1 + 0xda40) != uVar17) {
              for (; uVar22 < uVar17; uVar17 = uVar17 - 1) {
                puVar3 = (undefined8 *)(*puVar26 + uVar17 * 0x10);
                puVar3[1] = puVar3[-1];
                *puVar3 = puVar3[-2];
              }
              *(int *)(param_1 + 0xda3c) = *(int *)(param_1 + 0xda3c) + 1;
              *(uint *)(*puVar26 + uVar22 * 0x10 + 8) = *param_3;
              *(undefined8 **)(*puVar26 + uVar22 * 0x10 + 0xc) = puVar12;
              *(ulonglong *)(*puVar26 + uVar22 * 0x10) = uVar24;
            }
          }
          else {
            uVar18 = 0;
            uVar16 = uVar17;
            do {
              uVar22 = uVar16 + uVar18 >> 1;
              uVar23 = *(ulonglong *)(*puVar26 + uVar22 * 0x10);
              uVar21 = uVar22;
              if (uVar23 <= uVar24) {
                if (uVar24 <= uVar23) break;
                uVar18 = uVar22 + 1;
                uVar22 = uVar18;
                uVar21 = uVar16;
              }
              uVar16 = uVar21;
            } while (uVar16 != uVar18);
            if ((uVar22 == uVar17) ||
               (puVar2 = (ulonglong *)(*puVar26 + uVar22 * 0x10), *puVar2 != uVar24))
            goto LAB_100594e4;
            *(undefined8 **)((int)puVar2 + 0xc) = puVar12;
          }
          puVar14 = (undefined4 *)FUN_1005e720(param_1 + 0xda34,param_3);
          if (puVar14 != (undefined4 *)0x0) goto LAB_10059610;
        }
        uVar19 = 0;
      }
      else {
        uVar18 = *param_3;
        uVar22 = 0;
        uVar16 = uVar17;
        do {
          uVar21 = uVar16 + uVar22 >> 1;
          uVar24 = *(ulonglong *)(*(int *)(param_1 + 0xda38) + uVar21 * 0x10);
          uVar11 = uVar21;
          if (uVar24 <= uVar18) {
            if (uVar18 <= uVar24) break;
            uVar22 = uVar21 + 1;
            uVar21 = uVar22;
            uVar11 = uVar16;
          }
          uVar16 = uVar11;
        } while (uVar16 != uVar22);
        if (uVar21 == uVar17) goto LAB_10059414;
        if ((*(ulonglong *)(uVar21 * 0x10 + *(int *)(param_1 + 0xda38)) != (ulonglong)uVar18) ||
           (puVar14 = (undefined4 *)((uVar21 * 0x10 | 0xc) + *(int *)(param_1 + 0xda38)),
           puVar14 == (undefined4 *)0x0)) goto LAB_10059414;
LAB_10059610:
        uVar19 = *puVar14;
      }
      *(undefined4 *)(param_1 + 0xddc8) = uVar19;
    }
    bVar9 = true;
    puVar26 = *(uint **)(param_1 + 0xddc8);
  }
  puVar1 = param_3 + 3;
  uVar17 = *puVar1;
  iVar25 = uVar17 * param_6;
  if ((bVar9) && (iVar25 + 4U < 0x3f00)) {
    iVar13 = *(int *)(param_1 + 0xd9b8);
    puVar14 = (undefined4 *)(iVar13 + 0x11c0);
    if (*(char *)(iVar13 + 0x1328) != '\0') {
      if (iVar25 == -4) {
        iVar20 = 0x18;
      }
      else {
        iVar20 = (iVar25 + 7U & 0xfffffffc) + 0x1c;
      }
      puVar15 = (undefined4 *)FUN_1011c1d0(puVar14,iVar20);
      if (puVar15 != (undefined4 *)0x0) {
        piVar5 = (int *)(iVar13 + 0x1200);
        do {
          cVar8 = '\x01';
          bVar9 = (bool)ExclusiveMonitorPass(ZEXT48(piVar5),0x10);
          if (bVar9) {
            *piVar5 = *piVar5 + 1;
            cVar8 = ExclusiveMonitorsStatus();
          }
        } while (cVar8 != '\0');
        DataMemoryBarrier(2,3);
        puVar15[1] = iVar20;
        uVar22 = (uint)(iVar25 != -4);
        puVar15[uVar22 + 2] = param_1;
        puVar15[uVar22 + 3] = param_2;
        puVar15[uVar22 + 4] = puVar26;
        puVar15[uVar22 + 5] = uVar17;
        puVar15[uVar22 + 6] = param_6;
        *(undefined1 *)(puVar15 + uVar22 + 7) = param_7;
        puVar6 = (undefined4 *)((uVar22 << 2 | 0x23) + (int)puVar15 & 0xfffffffc);
        if (iVar25 != -4) {
          puVar15[2] = puVar6;
          FUN_10058be0(param_6,*puVar1,param_4,param_5,puVar6,*puVar1);
          puVar6 = (undefined4 *)((iVar25 + 7U & 0xfffffffc) + (int)puVar6);
        }
        *puVar6 = 0;
        *puVar15 = FUN_10059ad0;
        *(undefined4 **)(iVar13 + *(int *)(iVar13 + 0x1324) * 0x14 + 0x1268) = puVar6;
        if (*(char *)(iVar13 + 0x1329) != '\0') {
          *puVar14 = 0;
          goto LAB_10059a00;
        }
        goto LAB_10059874;
      }
      *puVar14 = 0;
      (*(code *)PTR_FUN_10154118)(100);
      FUN_1011c320(puVar14);
    }
    piVar7 = *(int **)(iVar13 + 0x1310);
    piVar5 = piVar7 + (iVar25 != -4);
    *piVar5 = param_1;
    piVar5[1] = param_2;
    piVar5[2] = (int)puVar26;
    piVar5[3] = uVar17;
    piVar5[4] = param_6;
    *(undefined1 *)(piVar5 + 5) = param_7;
    if (iVar25 != -4) {
      iVar25 = ((uint)(iVar25 != -4) * 4 | 0x18) + (int)piVar7;
      *piVar7 = iVar25;
      FUN_10058be0(param_6,param_3[3],param_4,param_5,iVar25,param_3[3]);
    }
    FUN_10059ad0(piVar7);
LAB_10059874:
    *puVar14 = 0;
    return;
  }
  local_50 = 0;
  local_48 = 0;
  if (bVar9) {
    uVar24 = FUN_10109468(*(int *)(param_1 + 0xd9b8) + 0x1530,iVar25,&local_50);
    iVar25 = (int)local_50;
    if ((uVar24 & 1) != 0) {
      FUN_10058be0(param_6,*puVar1,param_4,param_5,local_50 & 0xffffffff,*puVar1);
      param_5 = *puVar1;
      param_4 = iVar25;
    }
  }
  else {
    local_50._0_4_ = 0;
    iVar25 = (int)local_50;
  }
  iVar10 = local_48;
  iVar13 = *(int *)(param_1 + 0xd9b8);
  iVar20 = local_50._4_4_;
  puVar14 = (undefined4 *)(iVar13 + 0x11c0);
  if (*(char *)(iVar13 + 0x1328) != '\0') {
    puVar15 = (undefined4 *)FUN_1011c1d0(puVar14,0x28);
    if (puVar15 != (undefined4 *)0x0) {
      piVar5 = (int *)(iVar13 + 0x1200);
      do {
        cVar8 = '\x01';
        bVar9 = (bool)ExclusiveMonitorPass(ZEXT48(piVar5),0x10);
        if (bVar9) {
          *piVar5 = *piVar5 + 1;
          cVar8 = ExclusiveMonitorsStatus();
        }
      } while (cVar8 != '\0');
      DataMemoryBarrier(2,3);
      puVar15[1] = 0x28;
      puVar15[2] = param_1;
      puVar15[3] = param_2;
      puVar15[4] = puVar26;
      puVar15[5] = param_4;
      puVar15[6] = param_5;
      puVar15[7] = param_6;
      *(undefined1 *)(puVar15 + 8) = param_7;
      puVar15[9] = iVar25;
      puVar15[10] = iVar20;
      puVar15[0xb] = iVar10;
      puVar6 = (undefined4 *)((int)puVar15 + 0x33U & 0xfffffffc);
      *puVar6 = 0;
      *puVar15 = FUN_10059b80;
      *(undefined4 **)(iVar13 + *(int *)(iVar13 + 0x1324) * 0x14 + 0x1268) = puVar6;
      if (*(char *)(iVar13 + 0x1329) != '\0') {
        *puVar14 = 0;
LAB_10059a00:
        (*(code *)PTR_FUN_10154100)(*(undefined4 *)(iVar13 + 0x1260));
        return;
      }
      goto LAB_10059aa8;
    }
    *puVar14 = 0;
    (*(code *)PTR_FUN_10154118)(100);
    FUN_1011c320(puVar14);
  }
  piVar5 = *(int **)(iVar13 + 0x1310);
  *piVar5 = param_1;
  piVar5[1] = param_2;
  piVar5[2] = (int)puVar26;
  piVar5[3] = param_4;
  piVar5[4] = param_5;
  piVar5[5] = param_6;
  *(undefined1 *)(piVar5 + 6) = param_7;
  piVar5[7] = iVar25;
  piVar5[8] = iVar20;
  piVar5[9] = iVar10;
  FUN_10059b80(piVar5);
LAB_10059aa8:
  *puVar14 = 0;
  return;
}

