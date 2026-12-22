/*
 * FUN_18000592c at 18000592c
 * ulonglong __fastcall FUN_18000592c(longlong param_1, uint param_2, undefined8 param_3, uint param_4)
 * Address ranges: 18000592c-180005d27
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_18000592c(longlong param_1,uint param_2,undefined8 param_3,uint param_4)

{
  uint *puVar1;
  ulonglong *puVar2;
  int iVar3;
  longlong lVar4;
  longlong *plVar5;
  byte *pbVar6;
  bool bVar7;
  ulonglong uVar8;
  longlong *plVar9;
  byte bVar10;
  uint uVar11;
  ulonglong uVar12;
  uint uVar13;
  longlong lVar14;
  uint uVar15;
  longlong lVar16;
  uint uVar17;
  int iVar18;
  int iVar19;
  ulonglong local_60;
  uint local_58;
  
  uVar8 = FUN_18001c834(param_1,param_2,param_3,param_4);
  if ((int)uVar8 < 0) {
LAB_180005d14:
    return uVar8 & 0xffffffff;
  }
  lVar4 = *(longlong *)(*(longlong *)(param_1 + 0x3f8) + (ulonglong)(param_2 - 1) * 8);
  local_58 = 0;
  puVar2 = (ulonglong *)(lVar4 + 0xacf0);
  local_60 = *puVar2;
  while( true ) {
    uVar12 = 0;
    if (local_60 != 0) {
      for (; (local_60 >> uVar12 & 1) == 0; uVar12 = uVar12 + 1) {
      }
    }
    if (local_60 != 0) break;
    local_58 = local_58 + 0x40;
    if (0xf < local_58) goto LAB_180005a24;
    local_60 = puVar2[local_58 >> 6];
  }
  pbVar6 = (byte *)((longlong)&local_60 + ((longlong)(uVar12 & 0xffffffff) >> 3));
  *pbVar6 = *pbVar6 & ~('\x01' << (uVar12 & 7));
  uVar11 = (int)uVar12 + local_58;
  uVar13 = local_58;
  while (local_58 = uVar13, uVar11 != 0xffffffff) {
    lVar16 = (longlong)(int)uVar11;
    FUN_180007368(param_1,uVar11,*(longlong **)(lVar4 + 0xab60 + lVar16 * 8),
                  *(int *)(lVar4 + 44000 + lVar16 * 4),*(int *)(lVar4 + 0xac20 + lVar16 * 4));
    uVar12 = 0;
    if (local_60 != 0) {
      for (; (local_60 >> uVar12 & 1) == 0; uVar12 = uVar12 + 1) {
      }
    }
    if (local_60 == 0) {
      do {
        uVar13 = uVar13 + 0x40;
        local_58 = uVar13;
        if (0xf < uVar13) goto LAB_180005a24;
        local_60 = puVar2[uVar13 >> 6];
        uVar12 = 0;
        if (local_60 != 0) {
          for (; (local_60 >> uVar12 & 1) == 0; uVar12 = uVar12 + 1) {
          }
        }
      } while (local_60 == 0);
    }
    pbVar6 = (byte *)((longlong)&local_60 + ((longlong)(uVar12 & 0xffffffff) >> 3));
    *pbVar6 = *pbVar6 & ~('\x01' << (uVar12 & 7));
    uVar13 = local_58;
    uVar11 = (int)uVar12 + local_58;
  }
LAB_180005a24:
  if (*(char *)(lVar4 + 0xacfa) != '\0') {
    FUN_180007510(param_1,*(longlong **)(lVar4 + 0xab58));
  }
  uVar11 = 0;
  puVar2 = (ulonglong *)(lVar4 + 0xacd8);
  local_60 = *puVar2;
  uVar12 = 0;
  if (local_60 != 0) {
    for (; (local_60 >> uVar12 & 1) == 0; uVar12 = uVar12 + 1) {
    }
  }
  local_58 = 0;
  if (local_60 != 0) {
LAB_180005a80:
    pbVar6 = (byte *)((longlong)&local_60 + ((longlong)(uVar12 & 0xffffffff) >> 3));
    *pbVar6 = *pbVar6 & ~('\x01' << (uVar12 & 7));
    iVar19 = local_58 + (int)uVar12;
    uVar11 = local_58;
    while (iVar19 != -1) {
      iVar18 = 0;
      lVar14 = (longlong)iVar19;
      lVar16 = *(longlong *)(lVar4 + 0x5310 + lVar14 * 8);
      local_58 = uVar11;
      if (lVar16 == 0) {
        (**(code **)(**(longlong **)(param_1 + 0x28) + 0xd8))
                  (*(longlong **)(param_1 + 0x28),iVar19,0,0,0,0,0,0);
      }
      else {
        iVar18 = 0;
        if (lVar16 != *(longlong *)(param_1 + 0x1338 + lVar14 * 8)) {
          iVar3 = *(int *)(lVar16 + 0x20);
          if (iVar3 == 3) {
LAB_180005ad8:
            (**(code **)(**(longlong **)(param_1 + 0x28) + 0xd8))
                      (*(longlong **)(param_1 + 0x28),iVar19,0,*(undefined8 *)(lVar16 + 0x58),0,0,0,
                       0);
            iVar18 = *(int *)(lVar16 + 0x74);
          }
          else if (iVar3 == 4) {
            (**(code **)(**(longlong **)(param_1 + 0x28) + 0xd8))
                      (*(longlong **)(param_1 + 0x28),iVar19,0,*(undefined8 *)(lVar16 + 0xe0),0,0,0,
                       0);
            iVar18 = *(int *)(lVar16 + 0xf8);
          }
          else if (iVar3 == 5) goto LAB_180005ad8;
        }
      }
      plVar5 = *(longlong **)(lVar4 + 0x5310 + lVar14 * 8);
      plVar9 = *(longlong **)(param_1 + 0x1338 + lVar14 * 8);
      bVar10 = (byte)iVar19;
      if (plVar5 != plVar9) {
        uVar13 = 1 << (bVar10 & 0x1f);
        if (plVar5 != (longlong *)0x0) {
          (**(code **)(*plVar5 + 8))(plVar5);
          puVar1 = (uint *)(*(longlong *)(lVar4 + 0x5310 + lVar14 * 8) + 0x38);
          *puVar1 = *puVar1 | uVar13;
        }
        lVar16 = *(longlong *)(param_1 + 0x1338 + lVar14 * 8);
        if (lVar16 != 0) {
          puVar1 = (uint *)(lVar16 + 0x38);
          *puVar1 = *puVar1 & ~uVar13;
          (**(code **)(**(longlong **)(param_1 + 0x1338 + lVar14 * 8) + 0x10))();
        }
        plVar9 = *(longlong **)(lVar4 + 0x5310 + lVar14 * 8);
        *(longlong **)(param_1 + 0x1338 + lVar14 * 8) = plVar9;
      }
      *(uint *)(param_1 + 0xd14) =
           *(uint *)(param_1 + 0xd14) |
           (uint)((plVar9 != (longlong *)0x0) != (bool)*(char *)(lVar14 + 0xcc0 + param_1)) <<
           (bVar10 & 0x1f);
      *(bool *)(lVar14 + 0xcc0 + param_1) = plVar9 != (longlong *)0x0;
      if ((*(longlong *)(param_1 + 0x1338 + lVar14 * 8) == 0) || (bVar7 = true, 1 < iVar18 - 0x28U))
      {
        bVar7 = false;
      }
      uVar15 = 1 << (bVar10 & 0x1f);
      uVar17 = ~uVar15;
      uVar13 = *(uint *)(param_1 + 0x67f4) | uVar15;
      if (!bVar7) {
        uVar13 = *(uint *)(param_1 + 0x67f4) & uVar17;
      }
      *(uint *)(param_1 + 0x67f4) = uVar13;
      uVar13 = uVar15 | *(uint *)(param_1 + 0x67f8);
      if (!bVar7) {
        uVar13 = *(uint *)(param_1 + 0x67f8) & uVar17;
      }
      *(uint *)(param_1 + 0x67f8) = uVar13;
      lVar16 = *(longlong *)(param_1 + 0x1338 + (longlong)iVar19 * 8);
      if ((lVar16 == 0) || (iVar19 = 1, *(char *)(lVar16 + 0x3e) == '\0')) {
        iVar19 = 0;
      }
      uVar12 = 0;
      if (local_60 != 0) {
        for (; (local_60 >> uVar12 & 1) == 0; uVar12 = uVar12 + 1) {
        }
      }
      *(uint *)(param_1 + 0xd18) = iVar19 << (bVar10 & 0x1f) | *(uint *)(param_1 + 0xd18) & uVar17;
      if (local_60 == 0) {
        do {
          uVar11 = uVar11 + 0x40;
          local_58 = uVar11;
          if (0xf < uVar11) goto LAB_180005ce3;
          local_60 = puVar2[uVar11 >> 6];
          uVar12 = 0;
          if (local_60 != 0) {
            for (; (local_60 >> uVar12 & 1) == 0; uVar12 = uVar12 + 1) {
            }
          }
        } while (local_60 == 0);
      }
      pbVar6 = (byte *)((longlong)&local_60 + ((longlong)(uVar12 & 0xffffffff) >> 3));
      *pbVar6 = *pbVar6 & ~('\x01' << (uVar12 & 7));
      uVar11 = local_58;
      iVar19 = local_58 + (int)uVar12;
    }
  }
  else {
    while( true ) {
      uVar11 = uVar11 + 0x40;
      local_58 = uVar11;
      if (0xf < uVar11) break;
      local_60 = puVar2[uVar11 >> 6];
      uVar12 = 0;
      if (local_60 != 0) {
        for (; (local_60 >> uVar12 & 1) == 0; uVar12 = uVar12 + 1) {
        }
      }
      if (local_60 != 0) goto LAB_180005a80;
    }
  }
LAB_180005ce3:
  if ((*(char *)(lVar4 + 0xacfb) != '\0') &&
     (*(int *)(lVar4 + 0xac60) != *(int *)(param_1 + 0x67f0))) {
    *(int *)(param_1 + 0x67f0) = *(int *)(lVar4 + 0xac60);
    *(undefined4 *)(param_1 + 0x67f8) = 0xffff;
    *(undefined4 *)(param_1 + 0x6804) = 0x1f;
  }
  goto LAB_180005d14;
}

