/*
 * FUN_10009700 at 10009700
 * undefined FUN_10009700(void)
 * Address ranges: 10009700-10009bef
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_10009700(int param_1,int param_2)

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
  undefined8 uVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  longlong lVar16;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  code *extraout_w11_03;
  code *extraout_w11_04;
  uint local_54;
  uint local_50;
  
  iVar10 = FUN_1002a490(param_1,param_2,0x8876086c);
  pcVar9 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  if (-1 < iVar10) {
    local_50 = 0;
    iVar5 = *(int *)(*(int *)(param_1 + 0x3b4) + param_2 * 4 + -4);
    local_54 = *(uint *)(iVar5 + 0xac0c);
    uVar13 = (local_54 & 0xaaaaaaaa) >> 1 | (local_54 & 0x55555555) << 1;
    uVar13 = (uVar13 & 0xcccccccc) >> 2 | (uVar13 & 0x33333333) << 2;
    uVar13 = (uVar13 & 0xf0f0f0f0) >> 4 | (uVar13 & 0xf0f0f0f) << 4;
    uVar13 = (uVar13 & 0xff00ff00) >> 8 | (uVar13 & 0xff00ff) << 8;
    lVar16 = LZCOUNT(uVar13 >> 0x10 | uVar13 << 0x10);
    uVar13 = (uint)lVar16;
    while ((1 - (uVar13 >> 5) & 0xff) == 0) {
      local_50 = local_50 + 0x20;
      if (0xf < local_50) goto LAB_100098d4;
      local_54 = *(uint *)(iVar5 + 0xac0c + (local_50 >> 5) * 4);
      uVar13 = (local_54 & 0xaaaaaaaa) >> 1 | (local_54 & 0x55555555) << 1;
      uVar13 = (uVar13 & 0xcccccccc) >> 2 | (uVar13 & 0x33333333) << 2;
      uVar13 = (uVar13 & 0xf0f0f0f0) >> 4 | (uVar13 & 0xf0f0f0f) << 4;
      uVar13 = (uVar13 & 0xff00ff00) >> 8 | (uVar13 & 0xff00ff) << 8;
      lVar16 = LZCOUNT(uVar13 >> 0x10 | uVar13 << 0x10);
      uVar13 = (uint)lVar16;
    }
    while( true ) {
      uVar13 = local_50;
      uVar14 = (uint)lVar16;
      pbVar8 = (byte *)((int)&local_54 + ((int)uVar14 >> 3));
      *pbVar8 = *pbVar8 & ((byte)(1 << (ulonglong)(uVar14 & 7)) ^ 0xff);
      iVar15 = local_50 + uVar14;
      if (iVar15 == -1) break;
      piVar1 = (int *)(param_1 + iVar15 * 4 + 0x1258);
      if (*piVar1 != 0) {
        uVar11 = (*pcVar9)();
        (*extraout_w11)(uVar11);
      }
      iVar15 = iVar5 + iVar15 * 4;
      if (*(int *)(iVar15 + 0x52d8) != 0) {
        uVar11 = (*pcVar9)();
        (*extraout_w11_00)(uVar11);
      }
      *(int *)(iVar15 + 0x52d8) = *piVar1;
      uVar14 = (local_54 & 0xaaaaaaaa) >> 1 | (local_54 & 0x55555555) << 1;
      uVar14 = (uVar14 & 0xcccccccc) >> 2 | (uVar14 & 0x33333333) << 2;
      uVar14 = (uVar14 & 0xf0f0f0f0) >> 4 | (uVar14 & 0xf0f0f0f) << 4;
      uVar14 = (uVar14 & 0xff00ff00) >> 8 | (uVar14 & 0xff00ff) << 8;
      lVar16 = LZCOUNT(uVar14 >> 0x10 | uVar14 << 0x10);
      uVar14 = (uint)lVar16;
      while ((1 - (uVar14 >> 5) & 0xff) == 0) {
        uVar13 = uVar13 + 0x20;
        if (0xf < uVar13) goto LAB_100098d4;
        local_54 = *(uint *)(iVar5 + 0xac0c + (uVar13 >> 5) * 4);
        uVar14 = (local_54 & 0xaaaaaaaa) >> 1 | (local_54 & 0x55555555) << 1;
        uVar14 = (uVar14 & 0xcccccccc) >> 2 | (uVar14 & 0x33333333) << 2;
        uVar14 = (uVar14 & 0xf0f0f0f0) >> 4 | (uVar14 & 0xf0f0f0f) << 4;
        uVar14 = (uVar14 & 0xff00ff00) >> 8 | (uVar14 & 0xff00ff) << 8;
        lVar16 = LZCOUNT(uVar14 >> 0x10 | uVar14 << 0x10);
        local_50 = uVar13;
        uVar14 = (uint)lVar16;
      }
    }
LAB_100098d4:
    local_54 = *(uint *)(iVar5 + 0xac18);
    local_50 = 0;
    uVar13 = (local_54 & 0xaaaaaaaa) >> 1 | (local_54 & 0x55555555) << 1;
    uVar13 = (uVar13 & 0xcccccccc) >> 2 | (uVar13 & 0x33333333) << 2;
    uVar13 = (uVar13 & 0xf0f0f0f0) >> 4 | (uVar13 & 0xf0f0f0f) << 4;
    uVar13 = (uVar13 & 0xff00ff00) >> 8 | (uVar13 & 0xff00ff) << 8;
    lVar16 = LZCOUNT(uVar13 >> 0x10 | uVar13 << 0x10);
    uVar13 = (uint)lVar16;
    while ((1 - (uVar13 >> 5) & 0xff) == 0) {
      local_50 = local_50 + 0x20;
      if (0xf < local_50) goto LAB_10009a44;
      local_54 = *(uint *)(iVar5 + 0xac18 + (local_50 >> 5) * 4);
      uVar13 = (local_54 & 0xaaaaaaaa) >> 1 | (local_54 & 0x55555555) << 1;
      uVar13 = (uVar13 & 0xcccccccc) >> 2 | (uVar13 & 0x33333333) << 2;
      uVar13 = (uVar13 & 0xf0f0f0f0) >> 4 | (uVar13 & 0xf0f0f0f) << 4;
      uVar13 = (uVar13 & 0xff00ff00) >> 8 | (uVar13 & 0xff00ff) << 8;
      lVar16 = LZCOUNT(uVar13 >> 0x10 | uVar13 << 0x10);
      uVar13 = (uint)lVar16;
    }
    while( true ) {
      uVar13 = local_50;
      uVar14 = (uint)lVar16;
      pbVar8 = (byte *)((int)&local_54 + ((int)uVar14 >> 3));
      *pbVar8 = *pbVar8 & ((byte)(1 << (ulonglong)(uVar14 & 7)) ^ 0xff);
      iVar15 = local_50 + uVar14;
      if (iVar15 == -1) break;
      iVar2 = param_1 + iVar15 * 4;
      if (*(int *)(iVar2 + 26000) != 0) {
        uVar11 = (*pcVar9)();
        (*extraout_w11_01)(uVar11);
      }
      iVar15 = iVar5 + iVar15 * 4;
      if (*(int *)(iVar15 + 0xaae4) != 0) {
        uVar11 = (*pcVar9)();
        (*extraout_w11_02)(uVar11);
      }
      *(undefined4 *)(iVar15 + 0xaae4) = *(undefined4 *)(iVar2 + 26000);
      *(undefined4 *)(iVar15 + 0xab64) = *(undefined4 *)(iVar2 + 0x65d0);
      *(undefined4 *)(iVar15 + 0xab24) = *(undefined4 *)(iVar2 + 0x6610);
      uVar14 = (local_54 & 0xaaaaaaaa) >> 1 | (local_54 & 0x55555555) << 1;
      uVar14 = (uVar14 & 0xcccccccc) >> 2 | (uVar14 & 0x33333333) << 2;
      uVar14 = (uVar14 & 0xf0f0f0f0) >> 4 | (uVar14 & 0xf0f0f0f) << 4;
      uVar14 = (uVar14 & 0xff00ff00) >> 8 | (uVar14 & 0xff00ff) << 8;
      lVar16 = LZCOUNT(uVar14 >> 0x10 | uVar14 << 0x10);
      uVar14 = (uint)lVar16;
      while ((1 - (uVar14 >> 5) & 0xff) == 0) {
        local_50 = uVar13 + 0x20;
        if (0xf < local_50) goto LAB_10009a44;
        local_54 = *(uint *)(iVar5 + 0xac18 + (local_50 >> 5) * 4);
        uVar13 = (local_54 & 0xaaaaaaaa) >> 1 | (local_54 & 0x55555555) << 1;
        uVar13 = (uVar13 & 0xcccccccc) >> 2 | (uVar13 & 0x33333333) << 2;
        uVar13 = (uVar13 & 0xf0f0f0f0) >> 4 | (uVar13 & 0xf0f0f0f) << 4;
        uVar13 = (uVar13 & 0xff00ff00) >> 8 | (uVar13 & 0xff00ff) << 8;
        lVar16 = LZCOUNT(uVar13 >> 0x10 | uVar13 << 0x10);
        uVar13 = local_50;
        uVar14 = (uint)lVar16;
      }
    }
LAB_10009a44:
    if (*(char *)(iVar5 + 0xac1e) != '\0') {
      if (*(int *)(&DAT_0000658c + param_1) != 0) {
        uVar11 = (*pcVar9)();
        (*extraout_w11_03)(uVar11);
      }
      if (*(int *)(iVar5 + 0xaae0) != 0) {
        uVar11 = (*pcVar9)();
        (*extraout_w11_04)(uVar11);
      }
      *(undefined4 *)(iVar5 + 0xaae0) = *(undefined4 *)(&DAT_0000658c + param_1);
    }
    iVar15 = 0;
    sVar6 = *(short *)(iVar5 + 0xa118);
    while (sVar6 != -1) {
      iVar2 = iVar5 + iVar15 * 4;
      uVar7 = *(ushort *)(iVar2 + 0xa118);
      puVar3 = (undefined8 *)(param_1 + (uint)uVar7 * 0x10 + 0x12ac);
      uVar14 = (uint)*(ushort *)(iVar2 + 0xa11a) - (uint)uVar7 & 0x3fffffff;
      uVar13 = uVar14 << 1;
      puVar4 = (undefined8 *)(iVar5 + (uint)uVar7 * 0x10 + 0x6118);
      while (uVar14 != 0) {
        uVar12 = *puVar3;
        puVar3 = puVar3 + 1;
        *puVar4 = uVar12;
        puVar4 = puVar4 + 1;
        uVar13 = uVar13 - 1;
        uVar14 = uVar13;
      }
      iVar15 = iVar15 + 1;
      sVar6 = *(short *)(iVar5 + iVar15 * 4 + 0xa118);
    }
    iVar15 = 0;
    sVar6 = *(short *)(iVar5 + 0xa91c);
    while (sVar6 != -1) {
      iVar2 = iVar5 + iVar15 * 4;
      uVar7 = *(ushort *)(iVar2 + 0xa91c);
      puVar3 = (undefined8 *)(param_1 + (uint)uVar7 * 0x10 + 0x52ac);
      uVar14 = (uint)*(ushort *)(iVar2 + 0xa91e) - (uint)uVar7 & 0x3fffffff;
      uVar13 = uVar14 << 1;
      puVar4 = (undefined8 *)(iVar5 + (uint)uVar7 * 0x10 + 0x5318);
      while (uVar14 != 0) {
        uVar12 = *puVar3;
        puVar3 = puVar3 + 1;
        *puVar4 = uVar12;
        puVar4 = puVar4 + 1;
        uVar13 = uVar13 - 1;
        uVar14 = uVar13;
      }
      iVar15 = iVar15 + 1;
      sVar6 = *(short *)(iVar5 + iVar15 * 4 + 0xa91c);
    }
  }
  return iVar10;
}

