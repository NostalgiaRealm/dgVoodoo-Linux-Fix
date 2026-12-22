/*
 * FUN_1002eca0 at 1002eca0
 * undefined FUN_1002eca0(void)
 * Address ranges: 1002eca0-1002f24f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1002eca0(uint param_1,uint param_2,uint param_3,uint param_4,uint param_5)

{
  int *piVar1;
  uint *puVar2;
  uint *puVar3;
  char cVar4;
  bool bVar5;
  byte *pbVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  uint uVar11;
  ulonglong uVar12;
  undefined4 *puVar13;
  ulonglong uVar14;
  undefined4 *puVar15;
  int iVar16;
  uint uVar17;
  longlong lVar18;
  int *extraout_w12;
  int extraout_w13;
  int extraout_w14;
  int extraout_w15;
  ulonglong uVar19;
  ulonglong extraout_x15;
  ulonglong extraout_x15_00;
  undefined1 uVar20;
  int *local_5c;
  uint local_58;
  undefined8 local_50;
  uint local_48;
  
  FUN_10027368(param_1 + 0x3940);
  *(uint *)(param_1 + 0x4610) = param_2;
  iVar16 = 0;
  local_5c = (int *)(*(uint *)(param_1 + 0x460c) & param_2);
  uVar17 = ((uint)local_5c & 0xaaaaaaaa) >> 1 | ((uint)local_5c & 0x55555555) << 1;
  uVar17 = (uVar17 & 0xcccccccc) >> 2 | (uVar17 & 0x33333333) << 2;
  uVar17 = (uVar17 & 0xf0f0f0f0) >> 4 | (uVar17 & 0xf0f0f0f) << 4;
  uVar17 = (uVar17 & 0xff00ff00) >> 8 | (uVar17 & 0xff00ff) << 8;
  lVar18 = LZCOUNT(uVar17 >> 0x10 | uVar17 << 0x10);
  uVar17 = (uint)lVar18;
  if ((1 - (uVar17 >> 5) & 0xff) != 0) {
    pbVar6 = (byte *)((int)&local_5c + ((int)uVar17 >> 3));
    *pbVar6 = *pbVar6 & ((byte)(1 << (ulonglong)(uVar17 & 7)) ^ 0xff);
    while( true ) {
      iVar16 = *(int *)(param_1 + 0x4534 + (int)lVar18 * 0x10) + iVar16;
      uVar17 = ((uint)local_5c & 0xaaaaaaaa) >> 1 | ((uint)local_5c & 0x55555555) << 1;
      uVar17 = (uVar17 & 0xcccccccc) >> 2 | (uVar17 & 0x33333333) << 2;
      uVar17 = (uVar17 & 0xf0f0f0f0) >> 4 | (uVar17 & 0xf0f0f0f) << 4;
      uVar17 = (uVar17 & 0xff00ff00) >> 8 | (uVar17 & 0xff00ff) << 8;
      lVar18 = LZCOUNT(uVar17 >> 0x10 | uVar17 << 0x10);
      uVar17 = (uint)lVar18;
      if ((1 - (uVar17 >> 5) & 0xff) == 0) break;
      pbVar6 = (byte *)((int)&local_5c + ((int)uVar17 >> 3));
      *pbVar6 = *pbVar6 & ((byte)(1 << (ulonglong)(uVar17 & 7)) ^ 0xff);
    }
  }
  FUN_10051810(*(int *)(param_1 + 0x3688) + 0x11c0);
  if ((*(char *)(extraout_w15 + 0x1328) != '\0') &&
     (local_5c = (int *)(extraout_w13 + 4), local_5c < (int *)0x3f00)) {
    iVar9 = *extraout_w12;
    puVar10 = (undefined4 *)(iVar9 + extraout_w14);
    if (*(char *)(iVar9 + 0x1328) != '\0') {
      if (local_5c == (int *)0x0) {
        iVar8 = 0x10;
      }
      else {
        iVar8 = (extraout_w13 + 7U & 0xfffffffc) + 0x14;
      }
      puVar7 = (undefined4 *)FUN_100516c0(puVar10,iVar8);
      if (puVar7 != (undefined4 *)0x0) {
        piVar1 = (int *)(iVar9 + 0x1200);
        do {
          cVar4 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(ZEXT48(piVar1),0x10);
          if (bVar5) {
            *piVar1 = *piVar1 + 1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        DataMemoryBarrier(2,3);
        uVar12 = ZEXT48(puVar7);
        puVar7[1] = iVar8;
        uVar17 = (uint)(local_5c != (int *)0x0);
        puVar7[uVar17 + 2] = param_1;
        puVar7[uVar17 + 3] = param_3;
        puVar7[uVar17 + 4] = param_4;
        puVar7[uVar17 + 5] = param_2;
        puVar13 = (undefined4 *)((uVar17 << 2 | 0x1b) + (int)puVar7 & 0xfffffffc);
        uVar14 = ZEXT48(puVar13);
        if (local_5c != (int *)0x0) {
          puVar15 = puVar13 + param_4;
          puVar7[2] = puVar13;
          uVar17 = 0;
          if (param_4 != 0) {
            uVar19 = (ulonglong)(param_1 + 0x42e8);
            do {
              *(undefined4 **)((int)uVar14 + uVar17 * 4) = puVar15;
              iVar8 = FUN_1002e0a8(uVar19 & 0xffffffff,*(undefined4 *)(param_5 + uVar17 * 4),puVar15
                                  );
              puVar7 = (undefined4 *)uVar12;
              puVar13 = (undefined4 *)uVar14;
              uVar17 = uVar17 + 1;
              puVar15 = puVar15 + iVar8;
              uVar19 = extraout_x15;
            } while (uVar17 < param_4);
          }
          puVar13 = puVar13 + param_4 + iVar16 * param_4 + 1;
        }
        *puVar13 = 0;
        *puVar7 = FUN_1002f260;
        *(undefined4 **)(iVar9 + *(int *)(&DAT_00001324 + iVar9) * 0x14 + 0x1268) = puVar13;
        if (*(char *)(iVar9 + 0x1329) != '\0') {
          *puVar10 = 0;
          goto LAB_1002f198;
        }
        goto LAB_1002efe0;
      }
      *puVar10 = 0;
      (*(code *)PTR_FUN_100b20dc)(100);
      FUN_10051810(puVar10);
    }
    puVar2 = *(uint **)(iVar9 + 0x1310);
    uVar12 = ZEXT48(puVar2);
    puVar3 = puVar2 + (local_5c != (int *)0x0);
    *puVar3 = param_1;
    puVar3[1] = param_3;
    puVar3[2] = param_4;
    puVar3[3] = param_2;
    if (local_5c != (int *)0x0) {
      uVar14 = ZEXT48(puVar3 + 4);
      iVar16 = (int)puVar2 + param_4 * 4 + ((uint)(local_5c != (int *)0x0) * 4 | 0x10);
      *puVar2 = (uint)(puVar3 + 4);
      uVar17 = 0;
      if (param_4 != 0) {
        uVar19 = (ulonglong)(param_1 + 0x42e8);
        do {
          *(int *)((int)uVar14 + uVar17 * 4) = iVar16;
          iVar9 = FUN_1002e0a8(uVar19 & 0xffffffff,*(undefined4 *)(param_5 + uVar17 * 4),iVar16);
          uVar17 = uVar17 + 1;
          iVar16 = iVar16 + iVar9 * 4;
          uVar19 = extraout_x15_00;
        } while (uVar17 < param_4);
      }
    }
    FUN_1002f260(uVar12 & 0xffffffff);
LAB_1002efe0:
    *puVar10 = 0;
    return;
  }
  local_50 = 0;
  uVar20 = 0;
  local_48 = 0;
  if (*(char *)(extraout_w15 + 0x1328) == '\0') {
    local_50._0_4_ = 0;
    uVar17 = (uint)local_50;
    local_5c = extraout_w12;
  }
  else {
    local_5c = extraout_w12;
    uVar12 = FUN_1007e398(*extraout_w12 + 0x1530,iVar16 * param_4 * 4 + param_4 * 4 + 0x24,&local_50
                         );
    uVar17 = (uint)local_50;
    if ((uVar12 & 1) != 0) {
      iVar16 = (uint)local_50 + param_4 * 4;
      uVar11 = 0;
      if (param_4 != 0) {
        uVar12 = (ulonglong)(param_1 + 0x42e8);
        do {
          *(int *)(uVar17 + uVar11 * 4) = iVar16;
          iVar9 = FUN_1002e0a8(uVar12 & 0xffffffff,*(undefined4 *)(param_5 + uVar11 * 4),iVar16);
          uVar11 = uVar11 + 1;
          iVar16 = iVar16 + iVar9 * 4;
        } while (uVar11 < param_4);
      }
      uVar20 = 1;
      param_5 = uVar17;
    }
  }
  uVar11 = local_48;
  local_58 = local_50._4_4_;
  iVar9 = *local_5c;
  local_5c = (int *)(iVar9 + 0x11c0);
  if (*(char *)(iVar9 + 0x1328) != '\0') {
    puVar10 = (undefined4 *)FUN_100516c0(local_5c,0x24);
    if (puVar10 != (undefined4 *)0x0) {
      piVar1 = (int *)(iVar9 + 0x1200);
      do {
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(ZEXT48(piVar1),0x10);
        if (bVar5) {
          *piVar1 = *piVar1 + 1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      DataMemoryBarrier(2,3);
      puVar10[1] = 0x24;
      puVar10[2] = param_1;
      puVar10[3] = param_3;
      puVar10[4] = param_4;
      puVar10[5] = param_5;
      *(undefined1 *)(puVar10 + 6) = uVar20;
      puVar10[7] = param_2;
      puVar10[8] = uVar17;
      puVar10[9] = local_58;
      puVar10[10] = uVar11;
      puVar7 = (undefined4 *)((int)puVar10 + 0x2fU & 0xfffffffc);
      *puVar7 = 0;
      *puVar10 = FUN_1002f340;
      *(undefined4 **)(iVar9 + *(int *)(&DAT_00001324 + iVar9) * 0x14 + 0x1268) = puVar7;
      if (*(char *)(iVar9 + 0x1329) != '\0') {
        *local_5c = 0;
LAB_1002f198:
        (*(code *)PTR_FUN_100b20c4)(*(undefined4 *)(iVar9 + 0x1260));
        return;
      }
      goto LAB_1002f22c;
    }
    *local_5c = 0;
    (*(code *)PTR_FUN_100b20dc)(100);
    FUN_10051810(local_5c);
  }
  puVar3 = *(uint **)(iVar9 + 0x1310);
  *puVar3 = param_1;
  puVar3[1] = param_3;
  puVar3[2] = param_4;
  puVar3[3] = param_5;
  *(undefined1 *)(puVar3 + 4) = uVar20;
  puVar3[5] = param_2;
  puVar3[6] = uVar17;
  puVar3[7] = local_58;
  puVar3[8] = uVar11;
  FUN_1002f340(puVar3);
LAB_1002f22c:
  *local_5c = 0;
  return;
}

