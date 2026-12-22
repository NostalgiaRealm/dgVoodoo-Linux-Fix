/*
 * FUN_1002f650 at 1002f650
 * undefined FUN_1002f650(void)
 * Address ranges: 1002f650-1002fc33
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1002f650(int param_1,uint param_2,int param_3,uint param_4,int param_5,undefined4 *param_6)

{
  int *piVar1;
  int *piVar2;
  char cVar3;
  byte *pbVar4;
  bool bVar5;
  undefined4 *puVar6;
  int iVar7;
  ulonglong extraout_x1;
  ulonglong uVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  ulonglong uVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  longlong lVar15;
  int *extraout_w12;
  int extraout_w13;
  int extraout_w14;
  ulonglong uVar16;
  ulonglong extraout_x15;
  int iVar17;
  undefined1 uVar18;
  undefined4 *puVar19;
  undefined4 *local_70;
  uint local_6c;
  int *local_68;
  int local_64;
  undefined4 *puStack_60;
  int local_5c;
  int local_58;
  undefined8 local_50;
  ulonglong uStack_48;
  
  local_6c = param_4;
  local_64 = param_5;
  puStack_60 = param_6;
  local_5c = param_3;
  FUN_10027368(param_1 + 0x3940);
  *(uint *)(param_1 + 0x4610) = param_2;
  iVar13 = 0;
  uVar12 = *(uint *)(param_1 + 0x460c) & param_2;
  uVar14 = (uVar12 & 0xaaaaaaaa) >> 1 | (uVar12 & 0x55555555) << 1;
  uVar14 = (uVar14 & 0xcccccccc) >> 2 | (uVar14 & 0x33333333) << 2;
  uVar14 = (uVar14 & 0xf0f0f0f0) >> 4 | (uVar14 & 0xf0f0f0f) << 4;
  uVar14 = (uVar14 & 0xff00ff00) >> 8 | (uVar14 & 0xff00ff) << 8;
  lVar15 = LZCOUNT(uVar14 >> 0x10 | uVar14 << 0x10);
  uVar14 = (uint)lVar15;
  if ((1 - (uVar14 >> 5) & 0xff) != 0) {
    pbVar4 = (byte *)((int)&local_70 + ((int)uVar14 >> 3));
    *pbVar4 = *pbVar4 & ((byte)(1 << (ulonglong)(uVar14 & 7)) ^ 0xff);
    while( true ) {
      iVar13 = *(int *)(param_1 + 0x4534 + (int)lVar15 * 0x10) + iVar13;
      uVar14 = (uVar12 & 0xaaaaaaaa) >> 1 | (uVar12 & 0x55555555) << 1;
      uVar14 = (uVar14 & 0xcccccccc) >> 2 | (uVar14 & 0x33333333) << 2;
      uVar14 = (uVar14 & 0xf0f0f0f0) >> 4 | (uVar14 & 0xf0f0f0f) << 4;
      uVar14 = (uVar14 & 0xff00ff00) >> 8 | (uVar14 & 0xff00ff) << 8;
      lVar15 = LZCOUNT(uVar14 >> 0x10 | uVar14 << 0x10);
      uVar14 = (uint)lVar15;
      if ((1 - (uVar14 >> 5) & 0xff) == 0) break;
      pbVar4 = (byte *)((int)&local_70 + ((int)uVar14 >> 3));
      *pbVar4 = *pbVar4 & ((byte)(1 << (ulonglong)(uVar14 & 7)) ^ 0xff);
    }
  }
  local_70 = (undefined4 *)(iVar13 * 4);
  iVar13 = (int)local_70 * local_6c;
  local_68 = (int *)(iVar13 + 4);
  FUN_10051810(*(int *)(param_1 + 0x3688) + 0x11c0);
  puVar19 = puStack_60;
  iVar7 = local_64;
  uVar12 = local_6c;
  if (0x3eff < (uint)extraout_x1 || *(char *)(extraout_w14 + 0x1328) == '\0') {
    local_50 = 0;
    uVar18 = 0;
    iVar13 = 0;
    uStack_48 = uStack_48 & 0xffffffff00000000;
    local_68 = extraout_w12;
    if (*(char *)(extraout_w14 + 0x1328) == '\0') {
      local_50._0_4_ = 0;
      iVar17 = (int)local_50;
    }
    else {
      uVar8 = FUN_1007e398(*extraout_w12 + 0x1530,extraout_x1 & 0xffffffff,&local_50);
      iVar17 = (int)local_50;
      if ((uVar8 & 1) != 0) {
        uVar12 = 0;
        if (local_6c != 0) {
          uVar8 = (ulonglong)(param_1 + 0x42e8);
          iVar13 = (int)local_50;
          do {
            iVar7 = FUN_1002e0a8(uVar8 & 0xffffffff,local_64,iVar13);
            uVar12 = uVar12 + 1;
            iVar13 = iVar13 + iVar7 * 4;
            local_64 = local_64 + (int)puStack_60;
          } while (uVar12 < local_6c);
        }
        uVar18 = 1;
        iVar7 = iVar17;
        puVar19 = local_70;
      }
      iVar13 = (int)uStack_48;
    }
    uVar12 = local_6c;
    local_68 = (int *)*local_68;
    local_58 = local_50._4_4_;
    local_70 = (undefined4 *)((int)local_68 + 0x11c0);
    if (*(char *)((int)local_68 + 0x1328) != '\0') {
      puVar6 = (undefined4 *)FUN_100516c0(local_70,0x28);
      if (puVar6 != (undefined4 *)0x0) {
        piVar2 = (int *)((int)local_68 + 0x1200);
        do {
          cVar3 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(ZEXT48(piVar2),0x10);
          if (bVar5) {
            *piVar2 = *piVar2 + 1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        DataMemoryBarrier(2,3);
        puVar6[1] = 0x28;
        puVar6[2] = param_1;
        puVar6[3] = local_5c;
        puVar6[4] = uVar12;
        puVar6[5] = iVar7;
        puVar6[6] = puVar19;
        *(undefined1 *)(puVar6 + 7) = uVar18;
        puVar6[8] = param_2;
        puVar6[9] = iVar17;
        puVar6[10] = local_58;
        puVar6[0xb] = iVar13;
        puVar19 = (undefined4 *)((int)puVar6 + 0x33U & 0xfffffffc);
        *puVar19 = 0;
        *puVar6 = FUN_1002fdd0;
        *(undefined4 **)((int)local_68 + *(int *)(&DAT_00001324 + (int)local_68) * 0x14 + 0x1268) =
             puVar19;
        if (*(char *)((int)local_68 + 0x1329) != '\0') {
          *local_70 = 0;
          piVar2 = local_68;
          goto LAB_1002fb70;
        }
        goto LAB_1002fc10;
      }
      *local_70 = 0;
      (*(code *)PTR_FUN_100b20dc)(100);
      FUN_10051810(local_70);
    }
    piVar2 = *(int **)((int)local_68 + 0x1310);
    *piVar2 = param_1;
    piVar2[1] = local_5c;
    piVar2[2] = uVar12;
    piVar2[3] = iVar7;
    piVar2[4] = (int)puVar19;
    *(undefined1 *)(piVar2 + 5) = uVar18;
    piVar2[6] = param_2;
    piVar2[7] = iVar17;
    piVar2[8] = local_58;
    piVar2[9] = iVar13;
    FUN_1002fdd0(piVar2);
LAB_1002fc10:
    *local_70 = 0;
    return;
  }
  piVar2 = (int *)*extraout_w12;
  puVar19 = (undefined4 *)((int)piVar2 + extraout_w13);
  if (*(char *)((int)piVar2 + 0x1328) != '\0') {
    if ((uint)extraout_x1 == 0) {
      iVar7 = 0x14;
    }
    else {
      iVar7 = iVar13 + 0x1c;
    }
    puVar6 = (undefined4 *)FUN_100516c0(puVar19,iVar7);
    if (puVar6 != (undefined4 *)0x0) {
      piVar1 = (int *)((int)piVar2 + 0x1200);
      do {
        cVar3 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(ZEXT48(piVar1),0x10);
        if (bVar5) {
          *piVar1 = *piVar1 + 1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      DataMemoryBarrier(2,3);
      uVar8 = ZEXT48(puVar6);
      puVar6[1] = iVar7;
      bVar5 = local_68 != (int *)0x0;
      puVar6[bVar5 + 2] = param_1;
      puVar6[bVar5 + 3] = local_5c;
      puVar6[bVar5 + 4] = uVar12;
      puVar6[bVar5 + 5] = local_70;
      puVar6[bVar5 + 6] = param_2;
      puVar10 = (undefined4 *)((int)puVar6 + (uint)bVar5 * 4 + 0x1f & 0xfffffffc);
      uVar11 = ZEXT48(puVar10);
      if (local_68 != (int *)0x0) {
        puVar6[2] = puVar10;
        uVar12 = 0;
        puVar9 = puVar10;
        if (local_6c != 0) {
          uVar16 = (ulonglong)(param_1 + 0x42e8);
          do {
            iVar7 = FUN_1002e0a8(uVar16 & 0xffffffff,local_64,puVar10);
            puVar6 = (undefined4 *)uVar8;
            puVar9 = (undefined4 *)uVar11;
            uVar12 = uVar12 + 1;
            puVar10 = puVar10 + iVar7;
            local_64 = local_64 + (int)puStack_60;
            uVar16 = extraout_x15;
          } while (uVar12 < local_6c);
        }
        puVar10 = (undefined4 *)(iVar13 + 4 + (int)puVar9);
      }
      *puVar10 = 0;
      *puVar6 = FUN_1002fce0;
      *(undefined4 **)((int)piVar2 + *(int *)(&DAT_00001324 + (int)piVar2) * 0x14 + 0x1268) =
           puVar10;
      if (*(char *)((int)piVar2 + 0x1329) != '\0') {
        *puVar19 = 0;
LAB_1002fb70:
        (*(code *)PTR_FUN_100b20c4)(*(undefined4 *)((int)piVar2 + 0x1260));
        return;
      }
      goto LAB_1002f994;
    }
    *puVar19 = 0;
    (*(code *)PTR_FUN_100b20dc)(100);
    FUN_10051810(puVar19);
  }
  piVar1 = *(int **)((int)piVar2 + 0x1310);
  piVar2 = piVar1 + (local_68 != (int *)0x0);
  *piVar2 = param_1;
  uStack_48 = CONCAT44(&puStack_60,&local_64);
  local_50 = CONCAT44(param_1,&local_6c);
  piVar2[1] = local_5c;
  piVar2[2] = uVar12;
  piVar2[3] = (int)local_70;
  piVar2[4] = param_2;
  if (local_68 != (int *)0x0) {
    *piVar1 = (int)(piVar2 + 5);
    FUN_1002fc38(&local_50,piVar2 + 5);
  }
  FUN_1002fce0(piVar1);
LAB_1002f994:
  *puVar19 = 0;
  return;
}

