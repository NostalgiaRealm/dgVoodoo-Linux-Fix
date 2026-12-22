/*
 * FUN_10009c00 at 10009c00
 * undefined FUN_10009c00(void)
 * Address ranges: 10009c00-1000a26b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_10009c00(int param_1,int param_2)

{
  uint *puVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  byte *pbVar10;
  code *pcVar11;
  bool bVar12;
  int iVar13;
  undefined4 uVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  undefined4 *extraout_w8;
  undefined4 *extraout_w8_00;
  uint uVar18;
  uint uVar19;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  code *extraout_w11_03;
  int iVar20;
  uint local_7c;
  uint local_78;
  int local_70;
  int local_6c;
  int local_68;
  uint *local_64;
  uint *local_60;
  uint *local_5c;
  uint *local_58;
  uint *local_54;
  int local_50;
  int iStack_4c;
  int local_48;
  
  iVar20 = param_1 + 0x4000;
  iVar13 = FUN_10029800(param_1,param_2,0x8876086c);
  if (-1 < iVar13) {
    local_78 = 0;
    iVar8 = *(int *)(*(int *)(param_1 + 0x3b4) + param_2 * 4 + -4);
    iVar3 = iVar8 + 0x8000;
    iVar4 = iVar8 + 0xa000;
    local_7c = *(uint *)(iVar8 + 0xac18);
    uVar16 = (local_7c & 0xaaaaaaaa) >> 1 | (local_7c & 0x55555555) << 1;
    uVar16 = (uVar16 & 0xcccccccc) >> 2 | (uVar16 & 0x33333333) << 2;
    uVar16 = (uVar16 & 0xf0f0f0f0) >> 4 | (uVar16 & 0xf0f0f0f) << 4;
    uVar16 = (uVar16 & 0xff00ff00) >> 8 | (uVar16 & 0xff00ff) << 8;
    for (uVar16 = (uint)LZCOUNT(uVar16 >> 0x10 | uVar16 << 0x10); (1 - (uVar16 >> 5) & 0xff) == 0;
        uVar16 = (uint)LZCOUNT(uVar16 >> 0x10 | uVar16 << 0x10)) {
      local_78 = local_78 + 0x20;
      if (0xf < local_78) goto LAB_10009dac;
      local_7c = *(uint *)(iVar8 + 0xac18 + (local_78 >> 5) * 4);
      uVar16 = (local_7c & 0xaaaaaaaa) >> 1 | (local_7c & 0x55555555) << 1;
      uVar16 = (uVar16 & 0xcccccccc) >> 2 | (uVar16 & 0x33333333) << 2;
      uVar16 = (uVar16 & 0xf0f0f0f0) >> 4 | (uVar16 & 0xf0f0f0f) << 4;
      uVar16 = (uVar16 & 0xff00ff00) >> 8 | (uVar16 & 0xff00ff) << 8;
    }
    pbVar10 = (byte *)((int)&local_7c + ((int)uVar16 >> 3));
    *pbVar10 = *pbVar10 & ((byte)(1 << (ulonglong)(uVar16 & 7)) ^ 0xff);
    iVar15 = uVar16 + local_78;
    while (uVar16 = local_78, iVar15 != -1) {
      iVar5 = iVar8 + iVar15 * 4;
      FUN_1000cba0(param_1,iVar15,*(undefined4 *)(iVar5 + 0xaae4),*(undefined4 *)(iVar5 + 0xab24),
                   *(undefined4 *)(iVar5 + 0xab64),0);
      uVar17 = (local_7c & 0xaaaaaaaa) >> 1 | (local_7c & 0x55555555) << 1;
      uVar17 = (uVar17 & 0xcccccccc) >> 2 | (uVar17 & 0x33333333) << 2;
      uVar17 = (uVar17 & 0xf0f0f0f0) >> 4 | (uVar17 & 0xf0f0f0f) << 4;
      uVar17 = (uVar17 & 0xff00ff00) >> 8 | (uVar17 & 0xff00ff) << 8;
      uVar17 = (uint)LZCOUNT(uVar17 >> 0x10 | uVar17 << 0x10);
      while ((1 - (uVar17 >> 5) & 0xff) == 0) {
        local_78 = uVar16 + 0x20;
        if (0xf < local_78) goto LAB_10009dac;
        local_7c = *(uint *)(iVar8 + 0xac18 + (local_78 >> 5) * 4);
        uVar16 = (local_7c & 0xaaaaaaaa) >> 1 | (local_7c & 0x55555555) << 1;
        uVar16 = (uVar16 & 0xcccccccc) >> 2 | (uVar16 & 0x33333333) << 2;
        uVar16 = (uVar16 & 0xf0f0f0f0) >> 4 | (uVar16 & 0xf0f0f0f) << 4;
        uVar16 = (uVar16 & 0xff00ff00) >> 8 | (uVar16 & 0xff00ff) << 8;
        uVar17 = (uint)LZCOUNT(uVar16 >> 0x10 | uVar16 << 0x10);
        uVar16 = local_78;
      }
      pbVar10 = (byte *)((int)&local_7c + ((int)uVar17 >> 3));
      *pbVar10 = *pbVar10 & ((byte)(1 << (ulonglong)(uVar17 & 7)) ^ 0xff);
      iVar15 = local_78 + uVar17;
    }
LAB_10009dac:
    if (*(char *)(iVar8 + 0xac1e) != '\0') {
      FUN_1000ce70(param_1,*(undefined4 *)(iVar8 + 0xaae0),0);
    }
    local_7c = *(uint *)(iVar8 + 0xac0c);
    local_78 = 0;
    uVar16 = (local_7c & 0xaaaaaaaa) >> 1 | (local_7c & 0x55555555) << 1;
    uVar16 = (uVar16 & 0xcccccccc) >> 2 | (uVar16 & 0x33333333) << 2;
    uVar16 = (uVar16 & 0xf0f0f0f0) >> 4 | (uVar16 & 0xf0f0f0f) << 4;
    uVar16 = (uVar16 & 0xff00ff00) >> 8 | (uVar16 & 0xff00ff) << 8;
    for (uVar16 = (uint)LZCOUNT(uVar16 >> 0x10 | uVar16 << 0x10); iStack_4c = iVar4,
        local_48 = iVar3, local_70 = iVar20, (1 - (uVar16 >> 5) & 0xff) == 0;
        uVar16 = (uint)LZCOUNT(uVar16 >> 0x10 | uVar16 << 0x10)) {
      local_78 = local_78 + 0x20;
      if (0xf < local_78) goto LAB_1000a218;
      local_7c = *(uint *)(iVar8 + 0xac0c + (local_78 >> 5) * 4);
      uVar16 = (local_7c & 0xaaaaaaaa) >> 1 | (local_7c & 0x55555555) << 1;
      uVar16 = (uVar16 & 0xcccccccc) >> 2 | (uVar16 & 0x33333333) << 2;
      uVar16 = (uVar16 & 0xf0f0f0f0) >> 4 | (uVar16 & 0xf0f0f0f) << 4;
      uVar16 = (uVar16 & 0xff00ff00) >> 8 | (uVar16 & 0xff00ff) << 8;
    }
    pbVar10 = (byte *)((int)&local_7c + ((int)uVar16 >> 3));
    *pbVar10 = *pbVar10 & ((byte)(1 << (ulonglong)(uVar16 & 7)) ^ 0xff);
    pcVar11 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
    uVar16 = local_78 + uVar16;
    if (uVar16 != 0xffffffff) {
      local_5c = (uint *)(param_1 + 0x667c);
      local_64 = (uint *)(param_1 + 0xcc8);
      local_68 = param_1 + 0x1258;
      local_54 = (uint *)(param_1 + 0xccc);
      local_6c = iVar8;
      local_60 = local_64;
      local_58 = local_5c;
      local_50 = iVar13;
      do {
        uVar17 = local_78;
        iVar13 = 0;
        piVar6 = (int *)(local_6c + uVar16 * 4 + 0x52d8);
        iVar20 = *piVar6;
        if (iVar20 == 0) {
          uVar14 = (*pcVar11)();
          (*extraout_w11_01)(uVar14,uVar16,0,0,0,0,0,0);
        }
        else if (iVar20 != *(int *)(param_1 + uVar16 * 4 + 0x1258)) {
          iVar3 = *(int *)(iVar20 + 0x18);
          if (iVar3 == 3) {
LAB_10009ef4:
            uVar14 = (*pcVar11)();
            (*extraout_w11)(uVar14,uVar16,0,*extraout_w8,0,0,0,0);
            iVar13 = 0x58;
          }
          else {
            if (iVar3 != 4) {
              if (iVar3 != 5) goto LAB_10009fe8;
              goto LAB_10009ef4;
            }
            uVar14 = (*pcVar11)();
            (*extraout_w11_00)(uVar14,uVar16,0,*extraout_w8_00,0,0,0,0);
            iVar13 = 0xa8;
          }
          iVar13 = *(int *)(iVar20 + iVar13);
        }
LAB_10009fe8:
        piVar7 = (int *)(param_1 + uVar16 * 4 + 0x1258);
        if (*piVar6 != *piVar7) {
          if (*piVar6 != 0) {
            uVar14 = (*pcVar11)();
            (*extraout_w11_02)(uVar14);
            *(uint *)(*piVar6 + 0x2c) = *(uint *)(*piVar6 + 0x2c) | 1 << (ulonglong)(uVar16 & 0x1f);
          }
          if (*piVar7 != 0) {
            puVar1 = (uint *)(*piVar7 + 0x2c);
            *puVar1 = *puVar1 & (1 << (ulonglong)(uVar16 & 0x1f) ^ 0xffffffffU);
            uVar14 = (*pcVar11)();
            (*extraout_w11_03)(uVar14);
          }
          *piVar7 = *(int *)(local_6c + uVar16 * 4 + 0x52d8);
        }
        bVar12 = *(int *)(local_68 + uVar16 * 4) != 0;
        pcVar2 = (char *)(uVar16 + param_1 + 0xc78);
        *local_60 = (uint)(bVar12 != (bool)*pcVar2) << (ulonglong)(uVar16 & 0x1f) | *local_64;
        *pcVar2 = bVar12;
        if ((*piVar7 == 0) || (bVar12 = true, 1 < iVar13 - 0x28U)) {
          bVar12 = false;
        }
        uVar9 = 1 << (ulonglong)(uVar16 & 0x1f);
        if (bVar12) {
          uVar19 = *local_5c | uVar9;
          uVar18 = uVar9 | *(uint *)(local_70 + 0x2678);
        }
        else {
          uVar19 = *local_5c & (uVar9 ^ 0xffffffff);
          uVar18 = *(uint *)(local_70 + 0x2678) & (uVar9 ^ 0xffffffff);
        }
        *(uint *)(local_70 + 0x2678) = uVar18;
        *local_58 = uVar19;
        iVar20 = *(int *)(param_1 + uVar16 * 4 + 0x1258);
        if ((iVar20 == 0) || (*(char *)(iVar20 + 0x32) == '\0')) {
          iVar20 = 0;
        }
        else {
          iVar20 = 1;
        }
        *local_54 = iVar20 << (ulonglong)(uVar16 & 0x1f) | *local_54 & (uVar9 ^ 0xffffffff);
        uVar16 = (local_7c & 0xaaaaaaaa) >> 1 | (local_7c & 0x55555555) << 1;
        uVar16 = (uVar16 & 0xcccccccc) >> 2 | (uVar16 & 0x33333333) << 2;
        uVar16 = (uVar16 & 0xf0f0f0f0) >> 4 | (uVar16 & 0xf0f0f0f) << 4;
        uVar16 = (uVar16 & 0xff00ff00) >> 8 | (uVar16 & 0xff00ff) << 8;
        for (uVar16 = (uint)LZCOUNT(uVar16 >> 0x10 | uVar16 << 0x10); iVar13 = local_50,
            (1 - (uVar16 >> 5) & 0xff) == 0; uVar16 = (uint)LZCOUNT(uVar16 >> 0x10 | uVar16 << 0x10)
            ) {
          uVar17 = uVar17 + 0x20;
          if (0xf < uVar17) goto LAB_1000a218;
          local_7c = *(uint *)(iVar8 + 0xac0c + (uVar17 >> 5) * 4);
          uVar16 = (local_7c & 0xaaaaaaaa) >> 1 | (local_7c & 0x55555555) << 1;
          uVar16 = (uVar16 & 0xcccccccc) >> 2 | (uVar16 & 0x33333333) << 2;
          uVar16 = (uVar16 & 0xf0f0f0f0) >> 4 | (uVar16 & 0xf0f0f0f) << 4;
          uVar16 = (uVar16 & 0xff00ff00) >> 8 | (uVar16 & 0xff00ff) << 8;
          local_78 = uVar17;
        }
        pbVar10 = (byte *)((int)&local_7c + ((int)uVar16 >> 3));
        *pbVar10 = *pbVar10 & ((byte)(1 << (ulonglong)(uVar16 & 7)) ^ 0xff);
        uVar16 = local_78 + uVar16;
      } while (uVar16 != 0xffffffff);
    }
LAB_1000a218:
    if ((*(char *)(iStack_4c + 0xc1f) != '\0') &&
       (*(int *)(local_48 + 0x2ba4) != *(int *)(local_70 + 0x2674))) {
      *(int *)(local_70 + 0x2674) = *(int *)(local_48 + 0x2ba4);
      *(undefined4 *)(param_1 + 0x667c) = 0xffff;
      *(undefined4 *)(local_70 + 0x2688) = 0x1f;
    }
  }
  return iVar13;
}

