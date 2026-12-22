/*
 * FUN_10060350 at 10060350
 * undefined FUN_10060350(void)
 * Address ranges: 10060350-10060d07
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10060350(int param_1,int param_2,uint *param_3,int param_4,int param_5,uint param_6,
                 int param_7,uint param_8,uint *param_9,undefined4 param_10,int param_11,
                 undefined4 param_12,byte param_13)

{
  ulonglong *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  int *piVar4;
  char cVar5;
  bool bVar6;
  uint uVar7;
  bool bVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined8 uVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  uint *puVar16;
  uint uVar17;
  undefined4 uVar18;
  int extraout_w12;
  ulonglong uVar19;
  int extraout_w13;
  int *piVar20;
  uint uVar21;
  ulonglong uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  uint *local_a0;
  undefined4 *local_9c;
  int local_98;
  uint local_94;
  uint *local_90;
  int local_8c;
  uint *local_88;
  uint local_84;
  uint *local_80;
  uint local_7c;
  int local_78;
  uint *local_74;
  uint local_70;
  uint local_6c;
  int local_68;
  int local_64;
  int local_60;
  undefined4 *local_5c;
  uint *local_58;
  undefined8 local_50;
  int local_48;
  
  local_9c = (undefined4 *)(param_1 + 0xc000);
  local_78 = 0;
  local_68 = 0;
  local_7c = 0;
  local_94 = param_5;
  local_8c = param_7;
  local_80 = param_3;
  local_70 = param_6;
  local_6c = param_8;
  local_64 = param_2;
  local_60 = param_4;
  puVar9 = (undefined4 *)FUN_1011c320(*(int *)(param_1 + 0xd9b8) + 0x11c0);
  local_84 = (uint)param_13;
  local_88 = param_9;
  if (*(char *)(extraout_w13 + 0x1328) == '\0') {
    puVar16 = param_3 + 3;
    bVar6 = false;
  }
  else {
    local_98 = 0;
    if (*param_3 != *(uint *)(extraout_w12 + 0x1dc4)) {
      *(uint *)(extraout_w12 + 0x1dc4) = *param_3;
      local_90 = (uint *)(param_1 + 0xda34);
      puVar9 = (undefined4 *)FUN_1005e720(local_90,param_3);
      if (puVar9 == (undefined4 *)0x0) {
        local_a0 = (uint *)FUN_1011e1a0(0xb0);
        puVar9 = (undefined4 *)0x0;
        if (local_a0 != (uint *)0x0) {
          uVar24 = *(undefined8 *)param_3;
          uVar23 = *(undefined8 *)(param_3 + 6);
          uVar12 = *(undefined8 *)(param_3 + 4);
          puVar16 = (uint *)(param_1 + 0xda3c);
          uVar21 = 0;
          *(undefined8 *)(local_a0 + 2) = *(undefined8 *)(param_3 + 2);
          *(undefined8 *)local_a0 = uVar24;
          *(undefined8 *)(local_a0 + 6) = uVar23;
          *(undefined8 *)(local_a0 + 4) = uVar12;
          uVar24 = *(undefined8 *)(param_3 + 8);
          uVar23 = *(undefined8 *)(param_3 + 0xe);
          uVar12 = *(undefined8 *)(param_3 + 0xc);
          *(undefined8 *)(local_a0 + 10) = *(undefined8 *)(param_3 + 10);
          *(undefined8 *)(local_a0 + 8) = uVar24;
          *(undefined8 *)(local_a0 + 0xe) = uVar23;
          *(undefined8 *)(local_a0 + 0xc) = uVar12;
          uVar24 = *(undefined8 *)(param_3 + 0x10);
          uVar23 = *(undefined8 *)(param_3 + 0x16);
          uVar12 = *(undefined8 *)(param_3 + 0x14);
          *(undefined8 *)(local_a0 + 0x12) = *(undefined8 *)(param_3 + 0x12);
          *(undefined8 *)(local_a0 + 0x10) = uVar24;
          *(undefined8 *)(local_a0 + 0x16) = uVar23;
          *(undefined8 *)(local_a0 + 0x14) = uVar12;
          uVar24 = *(undefined8 *)(param_3 + 0x18);
          uVar23 = *(undefined8 *)(param_3 + 0x1e);
          uVar12 = *(undefined8 *)(param_3 + 0x1c);
          *(undefined8 *)(local_a0 + 0x1a) = *(undefined8 *)(param_3 + 0x1a);
          *(undefined8 *)(local_a0 + 0x18) = uVar24;
          *(undefined8 *)(local_a0 + 0x1e) = uVar23;
          *(undefined8 *)(local_a0 + 0x1c) = uVar12;
          uVar24 = *(undefined8 *)(param_3 + 0x20);
          uVar23 = *(undefined8 *)(param_3 + 0x26);
          uVar12 = *(undefined8 *)(param_3 + 0x24);
          *(undefined8 *)(local_a0 + 0x22) = *(undefined8 *)(param_3 + 0x22);
          *(undefined8 *)(local_a0 + 0x20) = uVar24;
          *(undefined8 *)(local_a0 + 0x26) = uVar23;
          *(undefined8 *)(local_a0 + 0x24) = uVar12;
          uVar12 = *(undefined8 *)(param_3 + 0x28);
          *(undefined8 *)(local_a0 + 0x2a) = *(undefined8 *)(param_3 + 0x2a);
          *(undefined8 *)(local_a0 + 0x28) = uVar12;
          uVar14 = *puVar16;
          uVar22 = (ulonglong)*param_3;
          if (uVar14 == 0) {
LAB_100604e8:
            piVar20 = (int *)(param_1 + 0xda38);
            local_58 = (uint *)(param_1 + 0xda40);
            uVar17 = *local_58;
            local_74 = puVar16;
            if (uVar17 == uVar14) {
              local_5c = (undefined4 *)&DAT_00000010;
              if (uVar17 != 0) {
                local_5c = (undefined4 *)(uVar17 << 1);
              }
              iVar10 = 0x100;
              if (uVar17 != 0) {
                iVar10 = uVar17 << 5;
              }
              iVar10 = FUN_1011e290(iVar10 + 0x7f);
              puVar9 = local_9c;
              if (iVar10 != 0) {
                uVar17 = iVar10 + 0x7fU & 0xffffff80;
                uVar14 = 0;
                if (*puVar16 != 0) {
                  do {
                    puVar2 = (undefined8 *)(*(int *)(param_1 + 0xda38) + uVar14 * 0x10);
                    puVar3 = (undefined8 *)(uVar17 + uVar14 * 0x10);
                    uVar14 = uVar14 + 1;
                    uVar12 = *puVar2;
                    puVar3[1] = puVar2[1];
                    *puVar3 = uVar12;
                  } while (uVar14 < *(uint *)(param_1 + 0xda3c));
                }
                FUN_1011e2b0(*(undefined4 *)((int)local_9c + 0x1a34));
                *(int *)((int)puVar9 + 0x1a34) = iVar10;
                *(uint *)(param_1 + 0xda38) = uVar17;
                *(undefined4 **)(param_1 + 0xda40) = local_5c;
              }
            }
            uVar14 = *(uint *)(param_1 + 0xda3c);
            if (*local_58 != uVar14) {
              if (uVar21 < uVar14) {
                do {
                  puVar2 = (undefined8 *)(*(int *)(param_1 + 0xda38) + uVar14 * 0x10);
                  uVar14 = uVar14 - 1;
                  puVar2[1] = puVar2[-1];
                  *puVar2 = puVar2[-2];
                } while (uVar21 < uVar14);
              }
              *local_74 = *local_74 + 1;
              *(uint *)(*piVar20 + uVar21 * 0x10 + 8) = *local_80;
              *(uint **)(*piVar20 + uVar21 * 0x10 + 0xc) = local_a0;
              *(ulonglong *)(*piVar20 + uVar21 * 0x10) = uVar22;
            }
          }
          else {
            uVar17 = 0;
            uVar13 = uVar14;
            do {
              uVar21 = uVar13 + uVar17 >> 1;
              uVar19 = *(ulonglong *)(*(int *)(param_1 + 0xda38) + uVar21 * 0x10);
              uVar7 = uVar21;
              if (uVar19 <= uVar22) {
                if (uVar22 <= uVar19) break;
                uVar17 = uVar21 + 1;
                uVar21 = uVar17;
                uVar7 = uVar13;
              }
              uVar13 = uVar7;
            } while (uVar13 != uVar17);
            if ((uVar21 == uVar14) ||
               (puVar1 = (ulonglong *)(*(int *)(param_1 + 0xda38) + uVar21 * 0x10),
               *puVar1 != uVar22)) goto LAB_100604e8;
            *(uint **)((int)puVar1 + 0xc) = local_a0;
          }
          puVar9 = (undefined4 *)FUN_1005e720(local_90,local_80);
          if (puVar9 != (undefined4 *)0x0) goto LAB_1006065c;
        }
        uVar18 = 0;
      }
      else {
LAB_1006065c:
        uVar18 = *puVar9;
      }
      *(undefined4 *)(param_1 + 0xddc8) = uVar18;
    }
    param_3 = *(uint **)(param_1 + 0xddc8);
    if (param_3 == (uint *)0x0) {
      uVar14 = 0;
    }
    else {
      local_a0 = (uint *)0x0;
      uVar14 = local_84;
      puVar16 = local_88;
      FUN_10056120(puVar9,local_6c,local_88,local_84,&local_78,&local_a0);
      local_8c = (int)local_a0 + (1 - local_78);
      local_98 = local_80[3] * local_8c;
      iVar10 = local_98 + ((uVar14 & 0xff) * 2 + 2) * (int)puVar16;
      local_7c = iVar10 + 0x20;
      uVar14 = iVar10 + 0x23;
      local_68 = local_94 + (local_78 + param_11) * local_70;
    }
    puVar16 = local_80 + 3;
    if (local_7c < 0x3f00) {
      uVar21 = *puVar16;
      bVar6 = true;
      iVar10 = *(int *)((int)local_9c + 0x19b8);
      puVar9 = (undefined4 *)(iVar10 + 0x11c0);
      local_94 = (uint)(*(char *)(iVar10 + 0x1328) == '\0');
      local_90 = puVar16;
      if (*(char *)(iVar10 + 0x1328) == '\0') {
LAB_100608d8:
        if (local_94 == 0) goto LAB_100609b0;
      }
      else {
        if (local_7c == 0) {
          iVar15 = 0x24;
        }
        else {
          iVar15 = (uVar14 & 0xfffffffc) + 0x28;
        }
        puVar11 = (undefined4 *)FUN_1011c1d0(puVar9,iVar15);
        uVar17 = local_7c;
        uVar14 = local_84;
        if (puVar11 != (undefined4 *)0x0) {
          piVar20 = (int *)(iVar10 + 0x1200);
          do {
            cVar5 = '\x01';
            bVar8 = (bool)ExclusiveMonitorPass(ZEXT48(piVar20),0x10);
            if (bVar8) {
              *piVar20 = *piVar20 + 1;
              cVar5 = ExclusiveMonitorsStatus();
            }
          } while (cVar5 != '\0');
          DataMemoryBarrier(2,3);
          puVar11[1] = iVar15;
          bVar8 = local_7c != 0;
          local_74 = local_88;
          puVar11[bVar8 + 2] = local_98;
          puVar11[bVar8 + 3] = param_1;
          puVar11[bVar8 + 4] = local_64;
          puVar11[bVar8 + 5] = param_3;
          puVar11[bVar8 + 6] = local_60;
          puVar11[bVar8 + 7] = uVar21;
          puVar11[bVar8 + 8] = local_8c;
          puVar11[bVar8 + 9] = local_88;
          *(char *)(puVar11 + bVar8 + 10) = (char)local_84;
          puVar16 = (uint *)((uint)((int)puVar11 + (uint)bVar8 * 4 + 0x2f) & 0xfffffffc);
          local_5c = puVar11;
          local_58 = puVar16;
          if (local_7c != 0) {
            puVar11[2] = puVar16;
            uVar12 = FUN_10058be0(local_8c,*local_90,local_68,local_70,puVar16,*local_90);
            FUN_10056260(uVar12,local_6c,(int)uVar12 + 0xfU & 0xfffffff0,local_74,-local_78,uVar14);
            puVar16 = (uint *)((uVar17 + 3 & 0xfffffffc) + (int)local_58);
          }
          *puVar16 = 0;
          *local_5c = FUN_10060d10;
          *(uint **)(iVar10 + *(int *)(iVar10 + 0x1324) * 0x14 + 0x1268) = puVar16;
          if (*(char *)(iVar10 + 0x1329) != '\0') {
            *puVar9 = 0;
            (*(code *)PTR_FUN_10154100)(*(undefined4 *)(iVar10 + 0x1260));
            bVar6 = false;
          }
          goto LAB_100608d8;
        }
        *puVar9 = 0;
        (*(code *)PTR_FUN_10154118)(100);
        FUN_1011c320(puVar9);
      }
      uVar14 = local_84;
      puVar16 = local_88;
      piVar4 = *(int **)(iVar10 + 0x1310);
      piVar20 = piVar4 + (local_7c != 0);
      *piVar20 = local_98;
      piVar20[1] = param_1;
      piVar20[2] = local_64;
      piVar20[3] = (int)param_3;
      piVar20[4] = local_60;
      piVar20[5] = uVar21;
      piVar20[6] = local_8c;
      piVar20[7] = (int)local_88;
      *(char *)(piVar20 + 8) = (char)local_84;
      if (local_7c != 0) {
        *piVar4 = (int)(piVar20 + 9);
        uVar12 = FUN_10058be0(local_8c,local_80[3],local_68,local_70,piVar20 + 9,local_80[3]);
        FUN_10056260(uVar12,local_6c,(int)uVar12 + 0xfU & 0xfffffff0,puVar16,-local_78,uVar14);
      }
      FUN_10060d10(piVar4);
LAB_100609b0:
      if (!bVar6) {
        return;
      }
      *puVar9 = 0;
      return;
    }
    bVar6 = true;
  }
  uVar14 = local_6c;
  uVar21 = local_70;
  uVar17 = local_94;
  local_50 = 0;
  local_48 = 0;
  local_90 = (uint *)local_70;
  local_74 = (uint *)local_6c;
  if (bVar6) {
    local_a0 = puVar16;
    uVar22 = FUN_10109468(*(int *)((int)local_9c + 0x19b8) + 0x1530,local_7c,&local_50);
    iVar10 = (int)local_50;
    if ((uVar22 & 1) != 0) {
      param_11 = 0;
      uVar21 = *local_a0;
      uVar12 = FUN_10058be0(local_8c,uVar21,local_68,local_90,local_50 & 0xffffffff,uVar21);
      uVar14 = (int)uVar12 + 0xfU & 0xfffffff0;
      FUN_10056260(uVar12,local_74,uVar14,local_88,-local_78,local_84);
      uVar17 = iVar10;
    }
  }
  else {
    local_50._0_4_ = 0;
    iVar10 = (int)local_50;
  }
  iVar15 = local_48;
  local_98 = *(int *)((int)local_9c + 0x19b8);
  local_94 = local_50._4_4_;
  local_9c = (undefined4 *)(local_98 + 0x11c0);
  local_a0 = (uint *)0x1;
  local_90 = (uint *)(uint)(*(char *)(local_98 + 0x1328) == '\0');
  if (*(char *)(local_98 + 0x1328) == '\0') {
LAB_10060c14:
    if (local_90 == (uint *)0x0) goto LAB_10060cb8;
  }
  else {
    puVar9 = (undefined4 *)FUN_1011c1d0(local_9c,0x38);
    if (puVar9 != (undefined4 *)0x0) {
      piVar20 = (int *)(local_98 + 0x1200);
      do {
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(ZEXT48(piVar20),0x10);
        if (bVar6) {
          *piVar20 = *piVar20 + 1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      DataMemoryBarrier(2,3);
      puVar9[1] = 0x38;
      puVar9[2] = param_1;
      puVar9[3] = local_64;
      puVar9[4] = param_3;
      puVar9[5] = local_60;
      puVar9[6] = uVar17;
      puVar9[7] = uVar21;
      puVar9[8] = local_8c;
      puVar9[9] = uVar14;
      puVar9[10] = local_88;
      puVar9[0xb] = param_11;
      *(undefined1 *)(puVar9 + 0xc) = (undefined1)local_84;
      puVar9[0xd] = iVar10;
      puVar9[0xe] = local_94;
      puVar9[0xf] = iVar15;
      puVar11 = (undefined4 *)((int)puVar9 + 0x43U & 0xfffffffc);
      *puVar11 = 0;
      *puVar9 = FUN_10060da0;
      *(undefined4 **)(local_98 + *(int *)(local_98 + 0x1324) * 0x14 + 0x1268) = puVar11;
      if (*(char *)(local_98 + 0x1329) != '\0') {
        *local_9c = 0;
        (*(code *)PTR_FUN_10154100)(*(undefined4 *)(local_98 + 0x1260));
        local_a0 = (uint *)0x0;
      }
      goto LAB_10060c14;
    }
    *local_9c = 0;
    (*(code *)PTR_FUN_10154118)(100);
    FUN_1011c320(local_9c);
  }
  piVar20 = *(int **)(local_98 + 0x1310);
  *piVar20 = param_1;
  piVar20[1] = local_64;
  piVar20[2] = (int)param_3;
  piVar20[3] = local_60;
  piVar20[4] = uVar17;
  piVar20[5] = uVar21;
  piVar20[6] = local_8c;
  piVar20[7] = uVar14;
  piVar20[8] = (int)local_88;
  piVar20[9] = param_11;
  *(undefined1 *)(piVar20 + 10) = (undefined1)local_84;
  piVar20[0xb] = iVar10;
  piVar20[0xc] = local_94;
  piVar20[0xd] = iVar15;
  FUN_10060da0(piVar20);
LAB_10060cb8:
  if (local_a0 != (uint *)0x0) {
    *local_9c = 0;
  }
  return;
}

