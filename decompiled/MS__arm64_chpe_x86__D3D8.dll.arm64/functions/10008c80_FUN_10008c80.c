/*
 * FUN_10008c80 at 10008c80
 * undefined FUN_10008c80(void)
 * Address ranges: 10008c80-10009163
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_10008c80(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  int iVar5;
  short sVar6;
  ushort uVar7;
  byte *pbVar8;
  code *pcVar9;
  int iVar10;
  undefined4 uVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  longlong lVar15;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  code *extraout_w11_03;
  code *extraout_w11_04;
  undefined8 uVar16;
  uint local_54;
  uint local_50;
  
  iVar10 = FUN_10024810(param_1,param_2,0x8876086c);
  pcVar9 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  if (-1 < iVar10) {
    local_50 = 0;
    iVar5 = *(int *)(*(int *)(param_1 + 0x210) + param_2 * 4 + -4);
    local_54 = *(uint *)(iVar5 + 0x9390);
    uVar12 = (local_54 & 0xaaaaaaaa) >> 1 | (local_54 & 0x55555555) << 1;
    uVar12 = (uVar12 & 0xcccccccc) >> 2 | (uVar12 & 0x33333333) << 2;
    uVar12 = (uVar12 & 0xf0f0f0f0) >> 4 | (uVar12 & 0xf0f0f0f) << 4;
    uVar12 = (uVar12 & 0xff00ff00) >> 8 | (uVar12 & 0xff00ff) << 8;
    lVar15 = LZCOUNT(uVar12 >> 0x10 | uVar12 << 0x10);
    uVar12 = (uint)lVar15;
    while ((1 - (uVar12 >> 5) & 0xff) == 0) {
      local_50 = local_50 + 0x20;
      if (7 < local_50) goto LAB_10008e50;
      local_54 = *(uint *)(iVar5 + 0x9390 + (local_50 >> 5) * 4);
      uVar12 = (local_54 & 0xaaaaaaaa) >> 1 | (local_54 & 0x55555555) << 1;
      uVar12 = (uVar12 & 0xcccccccc) >> 2 | (uVar12 & 0x33333333) << 2;
      uVar12 = (uVar12 & 0xf0f0f0f0) >> 4 | (uVar12 & 0xf0f0f0f) << 4;
      uVar12 = (uVar12 & 0xff00ff00) >> 8 | (uVar12 & 0xff00ff) << 8;
      lVar15 = LZCOUNT(uVar12 >> 0x10 | uVar12 << 0x10);
      uVar12 = (uint)lVar15;
    }
    while( true ) {
      uVar12 = local_50;
      uVar13 = (uint)lVar15;
      pbVar8 = (byte *)((int)&local_54 + ((int)uVar13 >> 3));
      *pbVar8 = *pbVar8 & ((byte)(1 << (ulonglong)(uVar13 & 7)) ^ 0xff);
      iVar14 = local_50 + uVar13;
      if (iVar14 == -1) break;
      piVar1 = (int *)(param_1 + iVar14 * 4 + 0xf94);
      if (*piVar1 != 0) {
        uVar11 = (*pcVar9)();
        (*extraout_w11)(uVar11);
      }
      iVar14 = iVar5 + iVar14 * 4;
      if (*(int *)(iVar14 + 0x49b4) != 0) {
        uVar11 = (*pcVar9)();
        (*extraout_w11_00)(uVar11);
      }
      *(int *)(iVar14 + 0x49b4) = *piVar1;
      uVar13 = (local_54 & 0xaaaaaaaa) >> 1 | (local_54 & 0x55555555) << 1;
      uVar13 = (uVar13 & 0xcccccccc) >> 2 | (uVar13 & 0x33333333) << 2;
      uVar13 = (uVar13 & 0xf0f0f0f0) >> 4 | (uVar13 & 0xf0f0f0f) << 4;
      uVar13 = (uVar13 & 0xff00ff00) >> 8 | (uVar13 & 0xff00ff) << 8;
      lVar15 = LZCOUNT(uVar13 >> 0x10 | uVar13 << 0x10);
      uVar13 = (uint)lVar15;
      while ((1 - (uVar13 >> 5) & 0xff) == 0) {
        uVar12 = uVar12 + 0x20;
        if (7 < uVar12) goto LAB_10008e50;
        local_54 = *(uint *)(iVar5 + 0x9390 + (uVar12 >> 5) * 4);
        uVar13 = (local_54 & 0xaaaaaaaa) >> 1 | (local_54 & 0x55555555) << 1;
        uVar13 = (uVar13 & 0xcccccccc) >> 2 | (uVar13 & 0x33333333) << 2;
        uVar13 = (uVar13 & 0xf0f0f0f0) >> 4 | (uVar13 & 0xf0f0f0f) << 4;
        uVar13 = (uVar13 & 0xff00ff00) >> 8 | (uVar13 & 0xff00ff) << 8;
        lVar15 = LZCOUNT(uVar13 >> 0x10 | uVar13 << 0x10);
        local_50 = uVar12;
        uVar13 = (uint)lVar15;
      }
    }
LAB_10008e50:
    local_54 = *(uint *)(iVar5 + 0x939c);
    local_50 = 0;
    uVar12 = (local_54 & 0xaaaaaaaa) >> 1 | (local_54 & 0x55555555) << 1;
    uVar12 = (uVar12 & 0xcccccccc) >> 2 | (uVar12 & 0x33333333) << 2;
    uVar12 = (uVar12 & 0xf0f0f0f0) >> 4 | (uVar12 & 0xf0f0f0f) << 4;
    uVar12 = (uVar12 & 0xff00ff00) >> 8 | (uVar12 & 0xff00ff) << 8;
    lVar15 = LZCOUNT(uVar12 >> 0x10 | uVar12 << 0x10);
    uVar12 = (uint)lVar15;
    while ((1 - (uVar12 >> 5) & 0xff) == 0) {
      local_50 = local_50 + 0x20;
      if (0xf < local_50) goto LAB_10008fc0;
      local_54 = *(uint *)(iVar5 + 0x939c + (local_50 >> 5) * 4);
      uVar12 = (local_54 & 0xaaaaaaaa) >> 1 | (local_54 & 0x55555555) << 1;
      uVar12 = (uVar12 & 0xcccccccc) >> 2 | (uVar12 & 0x33333333) << 2;
      uVar12 = (uVar12 & 0xf0f0f0f0) >> 4 | (uVar12 & 0xf0f0f0f) << 4;
      uVar12 = (uVar12 & 0xff00ff00) >> 8 | (uVar12 & 0xff00ff) << 8;
      lVar15 = LZCOUNT(uVar12 >> 0x10 | uVar12 << 0x10);
      uVar12 = (uint)lVar15;
    }
    while( true ) {
      uVar12 = local_50;
      uVar13 = (uint)lVar15;
      pbVar8 = (byte *)((int)&local_54 + ((int)uVar13 >> 3));
      *pbVar8 = *pbVar8 & ((byte)(1 << (ulonglong)(uVar13 & 7)) ^ 0xff);
      iVar14 = local_50 + uVar13;
      if (iVar14 == -1) break;
      iVar2 = param_1 + iVar14 * 4;
      if (*(int *)(iVar2 + 0x57bc) != 0) {
        uVar11 = (*pcVar9)();
        (*extraout_w11_01)(uVar11);
      }
      iVar14 = iVar5 + iVar14 * 4;
      if (*(int *)(iVar14 + 0x9270) != 0) {
        uVar11 = (*pcVar9)();
        (*extraout_w11_02)(uVar11);
      }
      *(undefined4 *)(iVar14 + 0x9270) = *(undefined4 *)(iVar2 + 0x57bc);
      *(undefined4 *)(iVar14 + 0x92f0) = *(undefined4 *)(iVar2 + 0x57fc);
      *(undefined4 *)(iVar14 + 0x92b0) = *(undefined4 *)(iVar2 + 0x583c);
      uVar13 = (local_54 & 0xaaaaaaaa) >> 1 | (local_54 & 0x55555555) << 1;
      uVar13 = (uVar13 & 0xcccccccc) >> 2 | (uVar13 & 0x33333333) << 2;
      uVar13 = (uVar13 & 0xf0f0f0f0) >> 4 | (uVar13 & 0xf0f0f0f) << 4;
      uVar13 = (uVar13 & 0xff00ff00) >> 8 | (uVar13 & 0xff00ff) << 8;
      lVar15 = LZCOUNT(uVar13 >> 0x10 | uVar13 << 0x10);
      uVar13 = (uint)lVar15;
      while ((1 - (uVar13 >> 5) & 0xff) == 0) {
        local_50 = uVar12 + 0x20;
        if (0xf < local_50) goto LAB_10008fc0;
        local_54 = *(uint *)(iVar5 + 0x939c + (local_50 >> 5) * 4);
        uVar12 = (local_54 & 0xaaaaaaaa) >> 1 | (local_54 & 0x55555555) << 1;
        uVar12 = (uVar12 & 0xcccccccc) >> 2 | (uVar12 & 0x33333333) << 2;
        uVar12 = (uVar12 & 0xf0f0f0f0) >> 4 | (uVar12 & 0xf0f0f0f) << 4;
        uVar12 = (uVar12 & 0xff00ff00) >> 8 | (uVar12 & 0xff00ff) << 8;
        lVar15 = LZCOUNT(uVar12 >> 0x10 | uVar12 << 0x10);
        uVar12 = local_50;
        uVar13 = (uint)lVar15;
      }
    }
LAB_10008fc0:
    if (*(char *)(iVar5 + 0x93a2) != '\0') {
      if (*(int *)(&DAT_000057b8 + param_1) != 0) {
        uVar11 = (*pcVar9)();
        (*extraout_w11_03)(uVar11);
      }
      if (*(int *)(iVar5 + 0x926c) != 0) {
        uVar11 = (*pcVar9)();
        (*extraout_w11_04)(uVar11);
      }
      *(undefined4 *)(iVar5 + 0x926c) = *(undefined4 *)(&DAT_000057b8 + param_1);
    }
    iVar14 = 0;
    sVar6 = *(short *)(iVar5 + 0x8a54);
    while (sVar6 != -1) {
      iVar2 = iVar5 + iVar14 * 4;
      uVar7 = *(ushort *)(iVar2 + 0x8a54);
      puVar3 = (undefined8 *)(param_1 + (uVar7 + 0x122) * 0x10);
      uVar13 = (uint)*(ushort *)(iVar2 + 0x8a56) - (uint)uVar7 & 0x3fffffff;
      uVar12 = uVar13 << 1;
      puVar4 = (undefined8 *)(iVar5 + (uint)uVar7 * 0x10 + 0x4a54);
      while (uVar13 != 0) {
        uVar16 = *puVar3;
        puVar3 = puVar3 + 1;
        *puVar4 = uVar16;
        puVar4 = puVar4 + 1;
        uVar12 = uVar12 - 1;
        uVar13 = uVar12;
      }
      iVar14 = iVar14 + 1;
      sVar6 = *(short *)(iVar5 + iVar14 * 4 + 0x8a54);
    }
    iVar14 = 0;
    sVar6 = *(short *)(iVar5 + 0x9258);
    while (sVar6 != -1) {
      iVar2 = iVar5 + iVar14 * 4;
      uVar7 = *(ushort *)(iVar2 + 0x9258);
      puVar3 = (undefined8 *)(param_1 + (uVar7 + 0x533) * 0x10);
      uVar13 = (uint)*(ushort *)(iVar2 + 0x925a) - (uint)uVar7 & 0x3fffffff;
      uVar12 = uVar13 << 1;
      puVar4 = (undefined8 *)(iVar5 + (uint)uVar7 * 0x10 + 0x49d4);
      while (uVar13 != 0) {
        uVar16 = *puVar3;
        puVar3 = puVar3 + 1;
        *puVar4 = uVar16;
        puVar4 = puVar4 + 1;
        uVar12 = uVar12 - 1;
        uVar13 = uVar12;
      }
      iVar14 = iVar14 + 1;
      sVar6 = *(short *)(iVar5 + iVar14 * 4 + 0x9258);
    }
  }
  return iVar10;
}

