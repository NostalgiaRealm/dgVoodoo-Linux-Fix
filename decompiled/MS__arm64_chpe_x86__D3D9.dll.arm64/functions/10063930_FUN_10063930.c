/*
 * FUN_10063930 at 10063930
 * undefined FUN_10063930(void)
 * Address ranges: 10063930-100640af
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10063930(int param_1,int param_2,uint *param_3,int param_4,uint param_5,int param_6,
                 undefined1 param_7)

{
  uint *puVar1;
  ulonglong *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  int *piVar5;
  undefined4 *puVar6;
  char cVar7;
  char cVar8;
  bool bVar9;
  bool bVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  int iVar19;
  uint uVar20;
  undefined4 uVar21;
  ulonglong uVar22;
  ulonglong uVar23;
  int *piVar24;
  uint uVar25;
  uint *puVar26;
  undefined8 uVar27;
  undefined8 local_60;
  int local_58;
  uint *local_50;
  int local_4c;
  uint local_48;
  
  iVar13 = FUN_10130d38(*(int *)(param_1 + 0xf6b8) + 0x11c0);
  if (*(char *)(iVar13 + 0x168) == '\0') {
    bVar10 = false;
    puVar26 = param_3;
  }
  else {
    if (*param_3 != *(uint *)(param_1 + 0xfd04)) {
      *(uint *)(param_1 + 0xfd04) = *param_3;
      puVar14 = (undefined4 *)FUN_10068840(param_1 + 0xf734,param_3);
      if (puVar14 == (undefined4 *)0x0) {
        iVar13 = FUN_10132630(0x254);
        if (iVar13 != 0) {
          FUN_10132a10(iVar13,param_3,0x254);
          puVar26 = (uint *)(param_1 + 0xf73c);
          uVar23 = (ulonglong)*param_3;
          uVar17 = *puVar26;
          uVar25 = 0;
          if (uVar17 == 0) {
LAB_10063a6c:
            puVar1 = (uint *)(param_1 + 0xf740);
            uVar20 = *puVar1;
            local_50 = puVar26;
            if (uVar20 == uVar17) {
              local_48 = 0x10;
              if (uVar20 != 0) {
                local_48 = uVar20 << 1;
              }
              local_4c = FUN_10132720(local_48 * 0x10 + 0x7f);
              if (local_4c != 0) {
                uVar20 = local_4c + 0x7fU & 0xffffff80;
                uVar17 = 0;
                if (*local_50 != 0) {
                  do {
                    puVar3 = (undefined8 *)(*(int *)(param_1 + 0xf738) + uVar17 * 0x10);
                    puVar4 = (undefined8 *)(uVar20 + uVar17 * 0x10);
                    uVar17 = uVar17 + 1;
                    uVar27 = *puVar3;
                    puVar4[1] = puVar3[1];
                    *puVar4 = uVar27;
                  } while (uVar17 < *(uint *)(param_1 + 0xf73c));
                }
                FUN_10132740(*(undefined4 *)(param_1 + 0xf734));
                *(uint *)(param_1 + 0xf738) = uVar20;
                *(int *)(param_1 + 0xf734) = local_4c;
                *puVar1 = local_48;
              }
            }
            piVar24 = (int *)(param_1 + 0xf738);
            uVar17 = *puVar26;
            if (*puVar1 != uVar17) {
              for (; uVar25 < uVar17; uVar17 = uVar17 - 1) {
                puVar3 = (undefined8 *)(*piVar24 + uVar17 * 0x10);
                puVar3[1] = puVar3[-1];
                *puVar3 = puVar3[-2];
              }
              *puVar26 = *puVar26 + 1;
              *(uint *)(*piVar24 + uVar25 * 0x10 + 8) = *param_3;
              *(int *)(*piVar24 + uVar25 * 0x10 + 0xc) = iVar13;
              *(ulonglong *)(*piVar24 + uVar25 * 0x10) = uVar23;
            }
          }
          else {
            uVar20 = 0;
            uVar16 = uVar17;
            do {
              uVar25 = uVar16 + uVar20 >> 1;
              uVar22 = *(ulonglong *)(*(int *)(param_1 + 0xf738) + uVar25 * 0x10);
              uVar12 = uVar25;
              if (uVar22 <= uVar23) {
                if (uVar23 <= uVar22) break;
                uVar20 = uVar25 + 1;
                uVar25 = uVar20;
                uVar12 = uVar16;
              }
              uVar16 = uVar12;
            } while (uVar16 != uVar20);
            if ((uVar25 == uVar17) ||
               (puVar2 = (ulonglong *)(*(int *)(param_1 + 0xf738) + uVar25 * 0x10),
               *puVar2 != uVar23)) goto LAB_10063a6c;
            *(int *)((int)puVar2 + 0xc) = iVar13;
          }
          puVar14 = (undefined4 *)FUN_10068840(param_1 + 0xf734,param_3);
          if (puVar14 != (undefined4 *)0x0) goto LAB_10063bc8;
        }
        uVar21 = 0;
      }
      else {
LAB_10063bc8:
        uVar21 = *puVar14;
      }
      *(undefined4 *)(param_1 + 0xfd08) = uVar21;
    }
    bVar10 = true;
    puVar26 = *(uint **)(param_1 + 0xfd08);
  }
  puVar1 = param_3 + 3;
  uVar17 = *puVar1;
  iVar13 = uVar17 * param_6;
  if ((bVar10) && (iVar13 + 4U < 0x3f00)) {
    iVar19 = *(int *)(param_1 + 0xf6b8);
    puVar14 = (undefined4 *)(iVar19 + 0x11c0);
    bVar10 = true;
    cVar7 = *(char *)(iVar19 + 0x1328);
    if (cVar7 == '\0') {
LAB_10063d9c:
      if (cVar7 != '\0') goto LAB_10063e28;
    }
    else {
      if (iVar13 == -4) {
        iVar18 = 0x18;
      }
      else {
        iVar18 = (iVar13 + 7U & 0xfffffffc) + 0x1c;
      }
      puVar15 = (undefined4 *)FUN_10130be8(puVar14,iVar18);
      if (puVar15 != (undefined4 *)0x0) {
        piVar24 = (int *)(iVar19 + 0x1200);
        do {
          cVar8 = '\x01';
          bVar9 = (bool)ExclusiveMonitorPass(ZEXT48(piVar24),0x10);
          if (bVar9) {
            *piVar24 = *piVar24 + 1;
            cVar8 = ExclusiveMonitorsStatus();
          }
        } while (cVar8 != '\0');
        DataMemoryBarrier(2,3);
        puVar15[1] = iVar18;
        iVar18 = 0xc;
        if (iVar13 == -4) {
          iVar18 = 8;
        }
        piVar24 = (int *)(iVar18 + (int)puVar15);
        *piVar24 = param_1;
        piVar24[1] = param_2;
        piVar24[2] = (int)puVar26;
        piVar24[3] = uVar17;
        piVar24[4] = param_6;
        *(undefined1 *)(piVar24 + 5) = param_7;
        puVar6 = (undefined4 *)((int)piVar24 + 0x1bU & 0xfffffffc);
        if (iVar13 != -4) {
          puVar15[2] = puVar6;
          FUN_10063200(param_6,*puVar1,param_4,param_5,puVar6,*puVar1);
          puVar6 = (undefined4 *)((iVar13 + 7U & 0xfffffffc) + (int)puVar6);
        }
        *puVar6 = 0;
        *puVar15 = FUN_100640c0;
        puVar14[*(int *)(iVar19 + 0x1324) * 5 + 0x2a] = puVar6;
        if (*(char *)(iVar19 + 0x1329) != '\0') {
          *puVar14 = 0;
          (*(code *)PTR_FUN_1016d0fc)(*(undefined4 *)(iVar19 + 0x1260));
          bVar10 = false;
        }
        goto LAB_10063d9c;
      }
      *puVar14 = 0;
      (*(code *)PTR_FUN_1016d114)(100);
      FUN_10130d38(puVar14);
    }
    piVar24 = *(int **)(iVar19 + 0x1310);
    iVar19 = 4;
    if (iVar13 == -4) {
      iVar19 = 0;
    }
    piVar5 = (int *)(iVar19 + (int)piVar24);
    *piVar5 = param_1;
    piVar5[1] = param_2;
    piVar5[2] = (int)puVar26;
    piVar5[3] = uVar17;
    piVar5[4] = param_6;
    *(undefined1 *)(piVar5 + 5) = param_7;
    if (iVar13 != -4) {
      *piVar24 = (int)(piVar5 + 6);
      FUN_10063200(param_6,param_3[3],param_4,param_5,piVar5 + 6,param_3[3]);
    }
    FUN_100640c0(piVar24);
LAB_10063e28:
    if (!bVar10) {
      return;
    }
    *puVar14 = 0;
    return;
  }
  local_60 = 0;
  local_58 = 0;
  if (bVar10) {
    uVar23 = FUN_101204e8(*(int *)(param_1 + 0xf6b8) + 0x1530,iVar13,&local_60);
    iVar13 = (int)local_60;
    if ((uVar23 & 1) != 0) {
      FUN_10063200(param_6,*puVar1,param_4,param_5,local_60 & 0xffffffff,*puVar1);
      param_5 = *puVar1;
      param_4 = iVar13;
    }
  }
  else {
    local_60._0_4_ = 0;
    iVar13 = (int)local_60;
  }
  iVar11 = local_58;
  iVar18 = local_60._4_4_;
  iVar19 = *(int *)(param_1 + 0xf6b8);
  puVar14 = (undefined4 *)(iVar19 + 0x11c0);
  bVar10 = true;
  cVar7 = *(char *)(iVar19 + 0x1328);
  if (cVar7 == '\0') {
LAB_10063ff0:
    if (cVar7 != '\0') goto LAB_10064064;
  }
  else {
    puVar15 = (undefined4 *)FUN_10130be8(puVar14,0x28);
    if (puVar15 != (undefined4 *)0x0) {
      piVar24 = (int *)(iVar19 + 0x1200);
      do {
        cVar8 = '\x01';
        bVar9 = (bool)ExclusiveMonitorPass(ZEXT48(piVar24),0x10);
        if (bVar9) {
          *piVar24 = *piVar24 + 1;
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
      puVar15[9] = iVar13;
      puVar15[10] = iVar18;
      puVar15[0xb] = iVar11;
      puVar6 = (undefined4 *)((int)puVar15 + 0x33U & 0xfffffffc);
      *puVar6 = 0;
      *puVar15 = FUN_10064170;
      puVar14[*(int *)(iVar19 + 0x1324) * 5 + 0x2a] = puVar6;
      if (*(char *)(iVar19 + 0x1329) != '\0') {
        *puVar14 = 0;
        (*(code *)PTR_FUN_1016d0fc)(*(undefined4 *)(iVar19 + 0x1260));
        bVar10 = false;
      }
      goto LAB_10063ff0;
    }
    *puVar14 = 0;
    (*(code *)PTR_FUN_1016d114)(100);
    FUN_10130d38(puVar14);
  }
  piVar24 = *(int **)(iVar19 + 0x1310);
  *piVar24 = param_1;
  piVar24[1] = param_2;
  piVar24[2] = (int)puVar26;
  piVar24[3] = param_4;
  piVar24[4] = param_5;
  piVar24[5] = param_6;
  *(undefined1 *)(piVar24 + 6) = param_7;
  piVar24[7] = iVar13;
  piVar24[8] = iVar18;
  piVar24[9] = iVar11;
  FUN_10064170(piVar24);
LAB_10064064:
  if (bVar10) {
    *puVar14 = 0;
  }
  return;
}

