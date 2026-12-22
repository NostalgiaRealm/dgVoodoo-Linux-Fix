/*
 * FUN_100716f0 at 100716f0
 * undefined FUN_100716f0(void)
 * Address ranges: 100716f0-10071b87
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100716f0(int param_1,int param_2,byte param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  byte bVar4;
  char cVar5;
  bool bVar6;
  byte *pbVar7;
  int iVar8;
  byte bVar9;
  undefined4 uVar10;
  uint uVar11;
  undefined4 *puVar12;
  code *pcVar13;
  code *extraout_w11;
  code *extraout_w11_00;
  uint uVar14;
  int iVar15;
  longlong lVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  byte bVar21;
  uint local_130;
  int local_12c;
  code *local_128;
  int local_124;
  int local_120;
  uint local_11c;
  int aiStack_118 [54];
  
  local_124 = 0;
  local_130 = *(uint *)(param_2 + 0x10);
  iVar19 = 0;
  uVar14 = (local_130 & 0xaaaaaaaa) >> 1 | (local_130 & 0x55555555) << 1;
  uVar14 = (uVar14 & 0xcccccccc) >> 2 | (uVar14 & 0x33333333) << 2;
  uVar14 = (uVar14 & 0xf0f0f0f0) >> 4 | (uVar14 & 0xf0f0f0f) << 4;
  uVar14 = (uVar14 & 0xff00ff00) >> 8 | (uVar14 & 0xff00ff) << 8;
  lVar16 = LZCOUNT(uVar14 >> 0x10 | uVar14 << 0x10);
  uVar11 = (uint)lVar16;
  pcVar13 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  uVar14 = (uint)param_3;
  iVar18 = param_1 + 0xf000;
  iVar17 = param_1 + 0xc000;
  if ((1 - (uVar11 >> 5) & 0xff) != 0) {
    local_128 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
    local_11c = (uint)param_3;
    pbVar7 = (byte *)((int)&local_130 + ((int)uVar11 >> 3));
    *pbVar7 = *pbVar7 & ((byte)(1 << (ulonglong)(uVar11 & 7)) ^ 0xff);
    local_12c = param_1 + 0xc000;
    local_120 = param_1 + 0xf000;
    while( true ) {
      uVar14 = (uint)lVar16;
      iVar18 = param_1 + uVar14 * 4;
      iVar20 = 0;
      iVar17 = *(int *)(iVar18 + 0xfc38);
      iVar8 = (int)uVar14 >> 3;
      if (iVar17 != 0) {
        iVar20 = *(int *)(*(int *)(iVar17 + 0x28) + *(int *)(iVar17 + 0x38) * 8);
        piVar1 = (int *)(iVar20 + 0x30);
        do {
          cVar5 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(ZEXT48(piVar1),0x10);
          if (bVar6) {
            *piVar1 = *piVar1 + 1;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
        DataMemoryBarrier(2,3);
        if (*(int *)(*(int *)(iVar18 + 0xfc38) + 0x1c) == 1) {
          pbVar7 = (byte *)(iVar8 + *(int *)(iVar18 + 0xfc38) + 0x20);
          bVar21 = *pbVar7;
          *pbVar7 = bVar21 & ((byte)(1 << (ulonglong)(uVar14 & 7)) ^ 0xff);
          uVar10 = (*local_128)();
          uVar11 = (*extraout_w11)(uVar10,lVar16);
          *(uint *)(local_12c + 0x3cfc) =
               (uVar11 & 0xff | (uint)((bVar21 >> (ulonglong)(uVar14 & 7) & 1) != 0)) <<
               (ulonglong)(uVar14 & 0x1f) | *(uint *)(local_12c + 0x3cfc);
        }
      }
      pbVar7 = (byte *)(iVar8 + param_1 + 0xfcfc);
      bVar21 = *pbVar7;
      *pbVar7 = bVar21 & ((byte)(1 << (ulonglong)(uVar14 & 7)) ^ 0xff);
      if ((bVar21 >> (ulonglong)(uVar14 & 7) & 1) != 0) {
        aiStack_118[iVar19 * 3] = iVar20;
        aiStack_118[iVar19 * 3 + 1] = *(int *)(iVar18 + 0xfc7c);
        aiStack_118[iVar19 * 3 + 2] = *(int *)(iVar18 + 0xfcbc);
        *(byte *)((int)&local_124 + iVar8) =
             *(byte *)((int)&local_124 + iVar8) | (byte)(1 << (ulonglong)(uVar14 & 7));
        iVar19 = iVar19 + 1;
      }
      uVar14 = (local_130 & 0xaaaaaaaa) >> 1 | (local_130 & 0x55555555) << 1;
      uVar14 = (uVar14 & 0xcccccccc) >> 2 | (uVar14 & 0x33333333) << 2;
      uVar14 = (uVar14 & 0xf0f0f0f0) >> 4 | (uVar14 & 0xf0f0f0f) << 4;
      uVar14 = (uVar14 & 0xff00ff00) >> 8 | (uVar14 & 0xff00ff) << 8;
      lVar16 = LZCOUNT(uVar14 >> 0x10 | uVar14 << 0x10);
      uVar11 = (uint)lVar16;
      pcVar13 = local_128;
      uVar14 = local_11c;
      iVar18 = local_120;
      iVar17 = local_12c;
      if ((1 - (uVar11 >> 5) & 0xff) == 0) break;
      pbVar7 = (byte *)((int)&local_130 + ((int)uVar11 >> 3));
      *pbVar7 = *pbVar7 & ((byte)(1 << (ulonglong)(uVar11 & 7)) ^ 0xff);
    }
  }
  iVar8 = local_124;
  bVar21 = 0;
  iVar20 = iVar19;
  if (uVar14 != 0) {
    bVar21 = *(byte *)(iVar18 + 0xd10);
    iVar15 = 0;
    iVar3 = *(int *)(iVar17 + 0x3c78);
    if (iVar3 != 0) {
      iVar15 = *(int *)(*(int *)(iVar3 + 0x28) + *(int *)(iVar3 + 0x38) * 8);
      piVar1 = (int *)(iVar15 + 0x30);
      do {
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(ZEXT48(piVar1),0x10);
        if (bVar6) {
          *piVar1 = *piVar1 + 1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      DataMemoryBarrier(2,3);
      if (*(int *)(*(int *)(iVar17 + 0x3c78) + 0x1c) == 1) {
        pbVar7 = (byte *)(*(int *)(iVar17 + 0x3c78) + 0x20);
        bVar4 = *pbVar7;
        *pbVar7 = bVar4 & 0xfe;
        uVar10 = (*pcVar13)();
        bVar9 = (*extraout_w11_00)(uVar10,0);
        bVar21 = bVar9 | (bVar4 & 1) != 0 | bVar21;
      }
    }
    if (bVar21 != 0) {
      iVar20 = iVar19 + 1;
      *(undefined1 *)(iVar18 + 0xd10) = 0;
      aiStack_118[iVar19 * 3] = iVar15;
      aiStack_118[iVar19 * 3 + 1] = *(int *)(iVar17 + 0x3d00);
    }
  }
  if ((iVar8 == 0) && (bVar21 == 0)) {
    return;
  }
  iVar19 = *(int *)(iVar17 + 0x36b8);
  puVar2 = (undefined4 *)(iVar19 + 0x11c0);
  FUN_101542e0(puVar2);
  if (*(char *)(iVar19 + 0x1328) != '\0') {
    iVar20 = iVar20 * 0xc;
    puVar12 = (undefined4 *)FUN_10154190(puVar2,iVar20 + 0x10);
    if (puVar12 != (undefined4 *)0x0) {
      piVar1 = (int *)(iVar19 + 0x1200);
      do {
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(ZEXT48(piVar1),0x10);
        if (bVar6) {
          *piVar1 = *piVar1 + 1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      DataMemoryBarrier(2,3);
      puVar12[1] = iVar20 + 0x10;
      puVar12[3] = param_1;
      puVar12[4] = iVar8;
      *(byte *)(puVar12 + 5) = bVar21;
      uVar14 = (int)puVar12 + 0x1bU & 0xfffffffc;
      puVar12[2] = uVar14;
      FUN_10156540(uVar14,aiStack_118,iVar20);
      *(undefined4 *)(iVar20 + uVar14) = 0;
      *puVar12 = FUN_10071b90;
      *(undefined4 **)(iVar19 + *(int *)(iVar19 + 0x1324) * 0x14 + 0x1268) =
           (undefined4 *)(iVar20 + uVar14);
      if (*(char *)(iVar19 + 0x1329) != '\0') {
        *puVar2 = 0;
        (*(code *)PTR_FUN_10191100)(*(undefined4 *)(iVar19 + 0x1260));
        return;
      }
      goto LAB_10071b64;
    }
    *puVar2 = 0;
    (*(code *)PTR_FUN_10191118)(100);
    FUN_101542e0(puVar2);
  }
  piVar1 = *(int **)(iVar19 + 0x1310);
  *piVar1 = (int)aiStack_118;
  piVar1[1] = param_1;
  piVar1[2] = iVar8;
  *(byte *)(piVar1 + 3) = bVar21;
  FUN_10071b90(piVar1);
LAB_10071b64:
  *puVar2 = 0;
  return;
}

