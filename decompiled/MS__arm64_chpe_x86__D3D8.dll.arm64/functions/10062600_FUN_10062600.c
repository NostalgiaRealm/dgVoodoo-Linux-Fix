/*
 * FUN_10062600 at 10062600
 * undefined FUN_10062600(void)
 * Address ranges: 10062600-10062afb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10062600(int param_1,int param_2,uint *param_3,int param_4,int param_5,int param_6,
                 undefined1 param_7)

{
  ulonglong *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  char cVar7;
  bool bVar8;
  uint uVar9;
  bool bVar10;
  undefined8 *puVar11;
  int iVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  undefined4 uVar19;
  uint uVar20;
  int extraout_w12;
  ulonglong uVar21;
  ulonglong uVar22;
  uint *puVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  
  FUN_1005f400(param_1,param_3,0);
  FUN_1011c320(*(int *)(param_1 + 0xd9b8) + 0x11c0);
  if (*(char *)(extraout_w12 + 0x1328) != '\0') {
    if (*param_3 != *(uint *)(param_1 + 0xddc4)) {
      *(uint *)(param_1 + 0xddc4) = *param_3;
      uVar16 = *(uint *)(param_1 + 0xda3c);
      if (uVar16 == 0) {
LAB_10062720:
        puVar23 = (uint *)(param_1 + 0xda38);
        puVar11 = (undefined8 *)FUN_1011e1a0(0xb0);
        if (puVar11 != (undefined8 *)0x0) {
          uVar26 = *(undefined8 *)param_3;
          uVar25 = *(undefined8 *)(param_3 + 6);
          uVar24 = *(undefined8 *)(param_3 + 4);
          puVar11[1] = *(undefined8 *)(param_3 + 2);
          *puVar11 = uVar26;
          puVar11[3] = uVar25;
          puVar11[2] = uVar24;
          uVar26 = *(undefined8 *)(param_3 + 8);
          uVar25 = *(undefined8 *)(param_3 + 0xe);
          uVar24 = *(undefined8 *)(param_3 + 0xc);
          uVar17 = 0;
          puVar11[5] = *(undefined8 *)(param_3 + 10);
          puVar11[4] = uVar26;
          puVar11[7] = uVar25;
          puVar11[6] = uVar24;
          uVar26 = *(undefined8 *)(param_3 + 0x10);
          uVar25 = *(undefined8 *)(param_3 + 0x16);
          uVar24 = *(undefined8 *)(param_3 + 0x14);
          puVar11[9] = *(undefined8 *)(param_3 + 0x12);
          puVar11[8] = uVar26;
          puVar11[0xb] = uVar25;
          puVar11[10] = uVar24;
          uVar26 = *(undefined8 *)(param_3 + 0x18);
          uVar25 = *(undefined8 *)(param_3 + 0x1e);
          uVar24 = *(undefined8 *)(param_3 + 0x1c);
          puVar11[0xd] = *(undefined8 *)(param_3 + 0x1a);
          puVar11[0xc] = uVar26;
          puVar11[0xf] = uVar25;
          puVar11[0xe] = uVar24;
          uVar26 = *(undefined8 *)(param_3 + 0x20);
          uVar25 = *(undefined8 *)(param_3 + 0x26);
          uVar24 = *(undefined8 *)(param_3 + 0x24);
          puVar11[0x11] = *(undefined8 *)(param_3 + 0x22);
          puVar11[0x10] = uVar26;
          puVar11[0x13] = uVar25;
          puVar11[0x12] = uVar24;
          uVar24 = *(undefined8 *)(param_3 + 0x28);
          puVar11[0x15] = *(undefined8 *)(param_3 + 0x2a);
          puVar11[0x14] = uVar24;
          uVar16 = *(uint *)(param_1 + 0xda3c);
          uVar22 = (ulonglong)*param_3;
          if (uVar16 == 0) {
LAB_100627e8:
            uVar18 = *(uint *)(param_1 + 0xda40);
            if (uVar18 == uVar16) {
              iVar6 = 0x10;
              if (uVar18 != 0) {
                iVar6 = uVar18 << 1;
              }
              iVar12 = 0x100;
              if (uVar18 != 0) {
                iVar12 = uVar18 << 5;
              }
              iVar12 = FUN_1011e290(iVar12 + 0x7f);
              if (iVar12 != 0) {
                uVar18 = iVar12 + 0x7fU & 0xffffff80;
                uVar16 = 0;
                if (*(int *)(param_1 + 0xda3c) != 0) {
                  do {
                    puVar2 = (undefined8 *)(*puVar23 + uVar16 * 0x10);
                    puVar3 = (undefined8 *)(uVar18 + uVar16 * 0x10);
                    uVar16 = uVar16 + 1;
                    uVar24 = *puVar2;
                    puVar3[1] = puVar2[1];
                    *puVar3 = uVar24;
                  } while (uVar16 < *(uint *)(param_1 + 0xda3c));
                }
                FUN_1011e2b0(*(undefined4 *)(param_1 + 0xda34));
                *puVar23 = uVar18;
                *(int *)(param_1 + 0xda34) = iVar12;
                *(int *)(param_1 + 0xda40) = iVar6;
              }
            }
            uVar16 = *(uint *)(param_1 + 0xda3c);
            if (*(uint *)(param_1 + 0xda40) != uVar16) {
              for (; uVar17 < uVar16; uVar16 = uVar16 - 1) {
                puVar2 = (undefined8 *)(*puVar23 + uVar16 * 0x10);
                puVar2[1] = puVar2[-1];
                *puVar2 = puVar2[-2];
              }
              *(int *)(param_1 + 0xda3c) = *(int *)(param_1 + 0xda3c) + 1;
              *(uint *)(*puVar23 + uVar17 * 0x10 + 8) = *param_3;
              *(undefined8 **)(*puVar23 + uVar17 * 0x10 + 0xc) = puVar11;
              *(ulonglong *)(*puVar23 + uVar17 * 0x10) = uVar22;
            }
          }
          else {
            uVar18 = 0;
            uVar15 = uVar16;
            do {
              uVar17 = uVar15 + uVar18 >> 1;
              uVar21 = *(ulonglong *)(*puVar23 + uVar17 * 0x10);
              uVar20 = uVar17;
              if (uVar21 <= uVar22) {
                if (uVar22 <= uVar21) break;
                uVar18 = uVar17 + 1;
                uVar17 = uVar18;
                uVar20 = uVar15;
              }
              uVar15 = uVar20;
            } while (uVar15 != uVar18);
            if ((uVar17 == uVar16) ||
               (puVar1 = (ulonglong *)(*puVar23 + uVar17 * 0x10), *puVar1 != uVar22))
            goto LAB_100627e8;
            *(undefined8 **)((int)puVar1 + 0xc) = puVar11;
          }
          puVar13 = (undefined4 *)FUN_1005e720(param_1 + 0xda34,param_3);
          if (puVar13 != (undefined4 *)0x0) goto LAB_10062910;
        }
        uVar19 = 0;
      }
      else {
        uVar18 = *param_3;
        uVar17 = 0;
        uVar15 = uVar16;
        do {
          uVar20 = uVar15 + uVar17 >> 1;
          uVar22 = *(ulonglong *)(*(int *)(param_1 + 0xda38) + uVar20 * 0x10);
          uVar9 = uVar20;
          if (uVar22 <= uVar18) {
            if (uVar18 <= uVar22) break;
            uVar17 = uVar20 + 1;
            uVar20 = uVar17;
            uVar9 = uVar15;
          }
          uVar15 = uVar9;
        } while (uVar15 != uVar17);
        if (uVar20 == uVar16) goto LAB_10062720;
        if ((*(ulonglong *)(uVar20 * 0x10 + *(int *)(param_1 + 0xda38)) != (ulonglong)uVar18) ||
           (puVar13 = (undefined4 *)((uVar20 * 0x10 | 0xc) + *(int *)(param_1 + 0xda38)),
           puVar13 == (undefined4 *)0x0)) goto LAB_10062720;
LAB_10062910:
        uVar19 = *puVar13;
      }
      *(undefined4 *)(param_1 + 0xddc8) = uVar19;
    }
    param_3 = *(uint **)(param_1 + 0xddc8);
  }
  iVar6 = *(int *)(param_1 + 0xd9b8);
  bVar10 = (*(uint *)(param_1 + 0xddcc) & 0x7fffffff) != 0;
  puVar13 = (undefined4 *)(iVar6 + 0x11c0);
  if (*(char *)(iVar6 + 0x1328) != '\0') {
    puVar14 = (undefined4 *)FUN_1011c1d0(puVar13,0x20);
    if (puVar14 != (undefined4 *)0x0) {
      piVar4 = (int *)(iVar6 + 0x1200);
      do {
        cVar7 = '\x01';
        bVar8 = (bool)ExclusiveMonitorPass(ZEXT48(piVar4),0x10);
        if (bVar8) {
          *piVar4 = *piVar4 + 1;
          cVar7 = ExclusiveMonitorsStatus();
        }
      } while (cVar7 != '\0');
      DataMemoryBarrier(2,3);
      puVar14[1] = 0x20;
      puVar14[2] = param_1;
      puVar14[3] = param_2;
      puVar14[4] = param_3;
      puVar14[5] = param_4;
      puVar14[6] = param_5;
      puVar14[7] = param_6;
      *(undefined1 *)(puVar14 + 8) = param_7;
      *(bool *)(puVar14 + 9) = bVar10;
      puVar5 = (undefined4 *)((int)puVar14 + 0x2bU & 0xfffffffc);
      *puVar5 = 0;
      *puVar14 = FUN_10062b00;
      *(undefined4 **)(iVar6 + *(int *)(iVar6 + 0x1324) * 0x14 + 0x1268) = puVar5;
      if (*(char *)(iVar6 + 0x1329) != '\0') {
        *puVar13 = 0;
        (*(code *)PTR_FUN_10154100)(*(undefined4 *)(iVar6 + 0x1260));
        return;
      }
      goto LAB_10062adc;
    }
    *puVar13 = 0;
    (*(code *)PTR_FUN_10154118)(100);
    FUN_1011c320(puVar13);
  }
  piVar4 = *(int **)(iVar6 + 0x1310);
  *piVar4 = param_1;
  piVar4[1] = param_2;
  piVar4[2] = (int)param_3;
  piVar4[3] = param_4;
  piVar4[4] = param_5;
  piVar4[5] = param_6;
  *(undefined1 *)(piVar4 + 6) = param_7;
  *(bool *)(piVar4 + 7) = bVar10;
  FUN_10062b00(piVar4);
LAB_10062adc:
  *puVar13 = 0;
  return;
}

