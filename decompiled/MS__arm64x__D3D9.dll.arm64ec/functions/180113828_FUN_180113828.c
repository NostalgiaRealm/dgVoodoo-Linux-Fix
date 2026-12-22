/*
 * FUN_180113828 at 180113828
 * undefined FUN_180113828(void)
 * Address ranges: 180113828-180113cbb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_180113828(longlong param_1,longlong *param_2)

{
  longlong lVar1;
  longlong lVar2;
  byte bVar3;
  int *piVar4;
  longlong *plVar5;
  longlong lVar6;
  uint uVar7;
  undefined1 *puVar8;
  ulonglong uVar9;
  uint *puVar10;
  int iVar11;
  int iVar12;
  ulonglong uVar13;
  uint uVar14;
  int iVar15;
  uint local_2a0 [2];
  undefined8 local_298;
  undefined8 uStack_290;
  undefined4 local_288;
  undefined8 local_280;
  undefined8 uStack_278;
  undefined4 local_270;
  undefined8 local_268;
  undefined8 uStack_260;
  undefined8 local_258;
  uint local_1d0;
  uint uStack_1cc;
  undefined8 local_1c8;
  undefined8 uStack_1c0;
  undefined2 local_1b8;
  undefined8 local_1b0;
  longlong local_1a8;
  undefined8 local_1a0;
  undefined1 auStack_198 [16];
  undefined8 local_188 [38];
  undefined8 local_58;
  undefined1 local_50;
  
  local_1b0 = 0;
  local_1a8 = 0;
  local_1a0 = 0;
  puVar8 = auStack_198;
  lVar6 = 4;
  do {
    *(undefined8 *)(puVar8 + 0x10) = 0;
    *(undefined8 *)(puVar8 + 0x18) = 0;
    lVar6 = lVar6 + -1;
    puVar8 = puVar8 + 0x20;
  } while (lVar6 != 0);
  local_58 = 0;
  local_50 = 0;
  local_268 = 0x200000001;
  uStack_260 = 0x11600000008;
  local_1b8 = 0xffff;
  local_258 = 0;
  local_1c8 = 0;
  uStack_1c0 = 0xffffffffffffffff;
  FUN_1801137e0(&local_268);
  local_288 = 0x80;
  local_298 = 0;
  uStack_290 = 0;
  local_298 = FUN_18021c090(0x80);
  local_280 = 0;
  uStack_278 = 0;
  local_270 = 0x80;
  uStack_290 = local_298;
  local_280 = FUN_18021c090(0x80);
  uVar13 = 0;
  uStack_278 = local_280;
  while( true ) {
    bVar3 = *(byte *)(uVar13 * 0x14 + param_1);
    if (bVar3 == 0xff) goto LAB_180113960;
    if ((bVar3 & 0x7f) == 0x1e) break;
    if ((char)bVar3 < '\0') {
      FUN_1801132c8();
    }
    else {
      FUN_180112930(&local_268,&local_298,uVar13 * 0x14 + param_1);
    }
    uVar13 = (ulonglong)((int)uVar13 + 1);
  }
  local_50 = 1;
  do {
    if (*(char *)(uVar13 * 0x14 + param_1) < '\0') {
      FUN_1801132c8();
    }
    else {
      FUN_180112930(&local_268,&local_280,uVar13 * 0x14 + param_1);
    }
    uVar13 = (ulonglong)((int)uVar13 + 1);
  } while (*(char *)(param_1 + uVar13 * 0x14) != -1);
LAB_180113960:
  FUN_1801136d8(&local_268,&local_298,1);
  iVar12 = 0;
  iVar11 = 0;
  uVar14 = 0;
  local_2a0[0] = local_1d0 | (uint)local_1c8;
  local_1c8 = CONCAT44(uStack_1cc | local_1c8._4_4_,local_2a0[0]);
  do {
    if (((*(byte *)((longlong)local_2a0 + (longlong)((int)uVar14 >> 3)) >> (ulonglong)(uVar14 & 7) &
         1) != 0) && ((&DAT_180222d20)[uVar14] != '\0')) {
      FUN_1801030c8(param_2,0x30ff0200000000,uVar14,0xffffffff,0,0);
      iVar12 = iVar12 + 1;
      local_2a0[0] = (uint)local_1c8;
    }
    uVar14 = uVar14 + 1;
  } while (uVar14 < 0x10);
  uVar14 = 0;
  do {
    local_2a0[0] = local_1c8._4_4_;
    if (((*(byte *)((longlong)local_2a0 + (longlong)((int)uVar14 >> 3)) >> (ulonglong)(uVar14 & 7) &
         1) != 0) && (5 < uVar14)) {
      iVar11 = iVar11 + 1;
    }
    uVar14 = uVar14 + 1;
  } while (uVar14 < 0x10);
  if (iVar11 != 0) {
    FUN_1801030c8(param_2,0x28810200012013,4,0xffffffff,0,iVar12 * -8 - 8U & 0xf | iVar11 << 4);
    iVar15 = 0;
    uVar14 = 0;
    uVar7 = local_1c8._4_4_;
    do {
      local_2a0[0] = uVar7;
      if (((*(byte *)((longlong)local_2a0 + (longlong)((int)uVar14 >> 3)) >> (ulonglong)(uVar14 & 7)
           & 1) != 0) && (5 < uVar14)) {
        FUN_1801030c8(param_2,0x290200100100,0x80000004,uVar14,iVar15 << 4,0);
        iVar15 = iVar15 + 1;
        uVar7 = local_1c8._4_4_;
      }
      uVar14 = uVar14 + 1;
    } while (uVar14 < 0x10);
  }
  lVar6 = *param_2;
  lVar2 = param_2[1];
  FUN_180102fe8(param_2,local_298,(int)uStack_290 - (int)local_298);
  if (iVar11 != 0) {
    iVar15 = iVar11 + -1;
    uVar14 = 0x10;
    uVar7 = local_1c8._4_4_;
    do {
      local_2a0[0] = uVar7;
      if (((*(byte *)((longlong)local_2a0 + (longlong)((int)uVar14 >> 3)) >> (ulonglong)(uVar14 & 7)
           & 1) != 0) && (5 < uVar14)) {
        FUN_1801030c8(param_2,0x290200100100,uVar14,0x80000004,iVar15 << 4,0);
        iVar15 = iVar15 + -1;
        uVar7 = local_1c8._4_4_;
      }
      uVar14 = uVar14 - 1;
    } while (uVar14 != 0);
    FUN_1801030c8(param_2,0x810200012013,4,0xffffffff,0,iVar12 * -8 - 8U & 0xf | iVar11 << 4);
  }
  iVar12 = 0x10;
  uVar14 = 0xf;
  uVar7 = (uint)local_1c8;
  do {
    local_2a0[0] = uVar7;
    if (((*(byte *)((longlong)local_2a0 + (longlong)((int)uVar14 >> 3)) >> (ulonglong)(uVar14 & 7) &
         1) != 0) && ((&DAT_180222d20)[uVar14] != '\0')) {
      FUN_1801030c8(param_2,0x8f0200000000,uVar14,0xffffffff,0,0);
      uVar7 = (uint)local_1c8;
    }
    iVar12 = iVar12 + -1;
    uVar14 = uVar14 - 1;
  } while (iVar12 != 0);
  FUN_1801030c8(param_2,0xc30100000000,0xffffffff,0xffffffff,0,0);
  iVar12 = (int)param_2[1] - (int)*param_2;
  FUN_180102fe8(param_2,local_280,(int)uStack_278 - (int)local_280);
  uVar13 = 0;
  if ((uint)local_1a0 != 0) {
    if ((uint)local_1a0 == 0) {
      puVar10 = (uint *)&DAT_00000018;
      piVar4 = (int *)&DAT_00000008;
      plVar5 = (longlong *)&DAT_00000010;
      goto LAB_180113c20;
    }
    do {
      lVar1 = local_1a8 + uVar13 * 0x28;
      puVar10 = (uint *)(lVar1 + 0x20);
      piVar4 = (int *)(lVar1 + 0x10);
      plVar5 = (longlong *)(lVar1 + 0x18);
LAB_180113c20:
      uVar9 = 0;
      if (*puVar10 != 0) {
        do {
          uVar7 = *(uint *)(*plVar5 + uVar9 * 4);
          uVar14 = (int)uVar9 + 1;
          uVar9 = (ulonglong)uVar14;
          iVar11 = uVar7 + ((int)lVar2 - (int)lVar6);
          if ((int)uVar7 < 0) {
            iVar11 = (uVar7 & 0x7fffffff) + iVar12;
          }
          *(int *)(*param_2 + (ulonglong)(iVar11 - 4)) = (*piVar4 - iVar11) + iVar12;
        } while (uVar14 < *puVar10);
      }
      uVar14 = (int)uVar13 + 1;
      uVar13 = (ulonglong)uVar14;
    } while (uVar14 < (uint)local_1a0);
  }
  FUN_18021c0c0(local_280);
  FUN_18021c0c0(local_298);
  FUN_180113cf8(&local_268);
  return 1;
}

