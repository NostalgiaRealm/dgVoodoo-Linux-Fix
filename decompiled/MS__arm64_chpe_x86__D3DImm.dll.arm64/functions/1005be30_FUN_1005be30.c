/*
 * FUN_1005be30 at 1005be30
 * undefined FUN_1005be30(void)
 * Address ranges: 1005be30-1005c37f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1005be30(int param_1,int param_2)

{
  uint *puVar1;
  int *piVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  int *piVar6;
  byte *pbVar7;
  code *pcVar8;
  bool bVar9;
  int iVar10;
  undefined4 uVar11;
  int iVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  uint uVar16;
  uint uVar17;
  undefined4 *extraout_w8;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  code *pcVar18;
  code *extraout_w11_03;
  code *extraout_w11_04;
  uint local_7c;
  uint local_78;
  int local_70;
  undefined4 local_6c;
  undefined4 uStack_68;
  int local_64;
  uint *local_60;
  uint *local_5c;
  uint *local_58;
  uint *local_54;
  int local_50;
  undefined1 auStack_4c [12];
  
  iVar10 = (*(code *)PTR_FUN_100a9078)(DAT_100acc4c);
  if (iVar10 == 0) {
    FUN_1004f240(0);
  }
  FUN_1009e290(auStack_4c);
  iVar10 = FUN_10003eb0(param_1,param_2,0x88760835,0x88760834);
  if (-1 < iVar10) {
    uVar17 = 0;
    iVar12 = *(int *)(*(int *)(param_1 + 0x214) + param_2 * 4 + -4);
    puVar1 = (uint *)(iVar12 + 0xa1c);
    local_7c = *puVar1;
    uVar16 = (local_7c & 0xaaaaaaaa) >> 1 | (local_7c & 0x55555555) << 1;
    uVar16 = (uVar16 & 0xcccccccc) >> 2 | (uVar16 & 0x33333333) << 2;
    uVar16 = (uVar16 & 0xf0f0f0f0) >> 4 | (uVar16 & 0xf0f0f0f) << 4;
    uVar16 = (uVar16 & 0xff00ff00) >> 8 | (uVar16 & 0xff00ff) << 8;
    for (uVar16 = (uint)LZCOUNT(uVar16 >> 0x10 | uVar16 << 0x10); (1 - (uVar16 >> 5) & 0xff) == 0;
        uVar16 = (uint)LZCOUNT(uVar16 >> 0x10 | uVar16 << 0x10)) {
      uVar17 = uVar17 + 0x20;
      if (0x98 < uVar17) goto LAB_1005bfec;
      local_7c = puVar1[uVar17 >> 5];
      uVar16 = (local_7c & 0xaaaaaaaa) >> 1 | (local_7c & 0x55555555) << 1;
      uVar16 = (uVar16 & 0xcccccccc) >> 2 | (uVar16 & 0x33333333) << 2;
      uVar16 = (uVar16 & 0xf0f0f0f0) >> 4 | (uVar16 & 0xf0f0f0f) << 4;
      uVar16 = (uVar16 & 0xff00ff00) >> 8 | (uVar16 & 0xff00ff) << 8;
    }
    pbVar7 = (byte *)((int)&local_7c + ((int)uVar16 >> 3));
    *pbVar7 = *pbVar7 & ((byte)(1 << (ulonglong)(uVar16 & 7)) ^ 0xff);
    iVar5 = uVar17 + uVar16;
    while (iVar5 != -1) {
      local_78 = uVar17;
      FUN_10055d10(param_1,iVar5,*(undefined4 *)(iVar12 + iVar5 * 4 + 8));
      uVar16 = (local_7c & 0xaaaaaaaa) >> 1 | (local_7c & 0x55555555) << 1;
      uVar16 = (uVar16 & 0xcccccccc) >> 2 | (uVar16 & 0x33333333) << 2;
      uVar16 = (uVar16 & 0xf0f0f0f0) >> 4 | (uVar16 & 0xf0f0f0f) << 4;
      uVar16 = (uVar16 & 0xff00ff00) >> 8 | (uVar16 & 0xff00ff) << 8;
      uVar16 = (uint)LZCOUNT(uVar16 >> 0x10 | uVar16 << 0x10);
      while ((1 - (uVar16 >> 5) & 0xff) == 0) {
        local_78 = uVar17 + 0x20;
        if (0x98 < local_78) goto LAB_1005bfec;
        local_7c = puVar1[local_78 >> 5];
        uVar17 = (local_7c & 0xaaaaaaaa) >> 1 | (local_7c & 0x55555555) << 1;
        uVar17 = (uVar17 & 0xcccccccc) >> 2 | (uVar17 & 0x33333333) << 2;
        uVar17 = (uVar17 & 0xf0f0f0f0) >> 4 | (uVar17 & 0xf0f0f0f) << 4;
        uVar17 = (uVar17 & 0xff00ff00) >> 8 | (uVar17 & 0xff00ff) << 8;
        uVar16 = (uint)LZCOUNT(uVar17 >> 0x10 | uVar17 << 0x10);
        uVar17 = local_78;
      }
      pbVar7 = (byte *)((int)&local_7c + ((int)uVar16 >> 3));
      *pbVar7 = *pbVar7 & ((byte)(1 << (ulonglong)(uVar16 & 7)) ^ 0xff);
      uVar17 = local_78;
      iVar5 = local_78 + uVar16;
    }
LAB_1005bfec:
    puVar1 = (uint *)(iVar12 + 0xa50);
    local_7c = *puVar1;
    local_78 = 0;
    uVar17 = (local_7c & 0xaaaaaaaa) >> 1 | (local_7c & 0x55555555) << 1;
    uVar17 = (uVar17 & 0xcccccccc) >> 2 | (uVar17 & 0x33333333) << 2;
    uVar17 = (uVar17 & 0xf0f0f0f0) >> 4 | (uVar17 & 0xf0f0f0f) << 4;
    uVar17 = (uVar17 & 0xff00ff00) >> 8 | (uVar17 & 0xff00ff) << 8;
    for (uVar17 = (uint)LZCOUNT(uVar17 >> 0x10 | uVar17 << 0x10); (1 - (uVar17 >> 5) & 0xff) == 0;
        uVar17 = (uint)LZCOUNT(uVar17 >> 0x10 | uVar17 << 0x10)) {
      local_78 = local_78 + 0x20;
      if (7 < local_78) goto LAB_1005c348;
      local_7c = puVar1[local_78 >> 5];
      uVar17 = (local_7c & 0xaaaaaaaa) >> 1 | (local_7c & 0x55555555) << 1;
      uVar17 = (uVar17 & 0xcccccccc) >> 2 | (uVar17 & 0x33333333) << 2;
      uVar17 = (uVar17 & 0xf0f0f0f0) >> 4 | (uVar17 & 0xf0f0f0f) << 4;
      uVar17 = (uVar17 & 0xff00ff00) >> 8 | (uVar17 & 0xff00ff) << 8;
    }
    pbVar7 = (byte *)((int)&local_7c + ((int)uVar17 >> 3));
    *pbVar7 = *pbVar7 & ((byte)(1 << (ulonglong)(uVar17 & 7)) ^ 0xff);
    pcVar8 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
    uVar17 = local_78 + uVar17;
    if (uVar17 != 0xffffffff) {
      local_60 = (uint *)(param_1 + 0x934);
      local_58 = (uint *)(param_1 + 0x938);
      local_64 = param_1 + 0x14d4;
      local_70 = iVar12;
      local_5c = local_60;
      local_54 = local_58;
      local_50 = iVar10;
      do {
        uVar16 = local_78;
        iVar10 = local_70 + uVar17 * 4;
        piVar2 = (int *)(iVar10 + 0x9dc);
        if (*piVar2 == 0) {
          uVar13 = (*pcVar8)();
          uVar15 = 0;
          uVar14 = 0;
          uVar11 = 0;
          pcVar18 = extraout_w11_02;
        }
        else {
          uVar11 = (*pcVar8)();
          iVar12 = (*extraout_w11)(uVar11);
          local_6c = *(undefined4 *)(iVar12 + 0x40);
          uStack_68 = *(undefined4 *)(*(int *)(*piVar2 + 4) + 0x50);
          uVar11 = (*pcVar8)();
          (*extraout_w11_00)(uVar11);
          uVar13 = (*pcVar8)();
          uVar11 = *extraout_w8;
          uVar15 = local_6c;
          uVar14 = uStack_68;
          pcVar18 = extraout_w11_01;
        }
        (*pcVar18)(uVar13,uVar17,uVar11,uVar14,uVar15);
        piVar3 = (int *)(iVar10 + 0x9fc);
        if (*piVar3 != 0) {
          uVar11 = (*pcVar8)();
          (*extraout_w11_03)(uVar11);
        }
        iVar10 = param_1 + uVar17 * 4;
        piVar6 = (int *)(iVar10 + 0x14f4);
        if (*piVar6 != 0) {
          uVar11 = (*pcVar8)();
          (*extraout_w11_04)(uVar11);
        }
        *(int *)(iVar10 + 0x14d4) = *piVar2;
        *piVar6 = *piVar3;
        bVar9 = *(int *)(local_64 + uVar17 * 4) != 0;
        pcVar4 = (char *)(uVar17 + param_1 + 0x8f4);
        *local_5c = (uint)(bVar9 != (bool)*pcVar4) << (ulonglong)(uVar17 & 0x1f) | *local_60;
        *pcVar4 = bVar9;
        *local_54 = *local_58 | 1 << (ulonglong)(uVar17 & 0x1f);
        uVar17 = (local_7c & 0xaaaaaaaa) >> 1 | (local_7c & 0x55555555) << 1;
        uVar17 = (uVar17 & 0xcccccccc) >> 2 | (uVar17 & 0x33333333) << 2;
        uVar17 = (uVar17 & 0xf0f0f0f0) >> 4 | (uVar17 & 0xf0f0f0f) << 4;
        uVar17 = (uVar17 & 0xff00ff00) >> 8 | (uVar17 & 0xff00ff) << 8;
        for (uVar17 = (uint)LZCOUNT(uVar17 >> 0x10 | uVar17 << 0x10); iVar10 = local_50,
            (1 - (uVar17 >> 5) & 0xff) == 0; uVar17 = (uint)LZCOUNT(uVar17 >> 0x10 | uVar17 << 0x10)
            ) {
          local_78 = uVar16 + 0x20;
          if (7 < local_78) goto LAB_1005c348;
          local_7c = puVar1[local_78 >> 5];
          uVar17 = (local_7c & 0xaaaaaaaa) >> 1 | (local_7c & 0x55555555) << 1;
          uVar17 = (uVar17 & 0xcccccccc) >> 2 | (uVar17 & 0x33333333) << 2;
          uVar17 = (uVar17 & 0xf0f0f0f0) >> 4 | (uVar17 & 0xf0f0f0f) << 4;
          uVar17 = (uVar17 & 0xff00ff00) >> 8 | (uVar17 & 0xff00ff) << 8;
          uVar16 = local_78;
        }
        pbVar7 = (byte *)((int)&local_7c + ((int)uVar17 >> 3));
        *pbVar7 = *pbVar7 & ((byte)(1 << (ulonglong)(uVar17 & 7)) ^ 0xff);
        uVar17 = local_78 + uVar17;
      } while (uVar17 != 0xffffffff);
    }
  }
LAB_1005c348:
  FUN_1009e1e0(auStack_4c);
  (*(code *)PTR_FUN_100a9044)(DAT_100acc4c);
  return iVar10;
}

