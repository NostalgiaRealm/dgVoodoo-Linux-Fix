/*
 * FUN_180166920 at 180166920
 * undefined FUN_180166920(void)
 * Address ranges: 180166920-1801674ab
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180166920(longlong param_1,uint param_2,int param_3,longlong param_4,longlong param_5)

{
  longlong lVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  int iVar7;
  char cVar8;
  int *piVar9;
  int *piVar10;
  ulonglong uVar11;
  int *piVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  byte bVar16;
  code *extraout_x11;
  code *extraout_x11_00;
  code *extraout_x11_01;
  ulonglong uVar17;
  code *extraout_x11_02;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  int *piVar21;
  uint uVar22;
  char in_stack_00000008;
  uint local_50;
  undefined4 uStack_4c;
  code *local_48;
  int *local_40 [2];
  
  local_40[0] = (int *)(param_1 + 0xf000);
  uVar11 = (ulonglong)param_2;
  lVar1 = param_1 + 0x734;
  uVar22 = *(uint *)(param_1 + 0x6948) &
           ((*(uint *)(&DAT_180224d00 + uVar11 * 4) | *(uint *)(&DAT_180224d10 + uVar11 * 4)) ^
           0xffffffff);
  iVar3 = (int)param_2 >> 3;
  if (param_4 == 0) {
    if (param_5 == 0) {
      lVar1 = param_1 + uVar11 * 4;
      if ((*(int *)(lVar1 + 0x7550) - 5U & 0xff) < 2) {
        *(byte *)(param_1 + 0xf684 + (longlong)iVar3) =
             *(byte *)(param_1 + 0xf684 + (longlong)iVar3) | (byte)(1 << (ulonglong)(param_2 & 7));
      }
      *(undefined4 *)(lVar1 + 0x7550) = 0;
      uVar13 = *(uint *)(param_1 + 0x7590) & (1 << (ulonglong)(param_2 & 0x1f) ^ 0xffffffffU);
      *(uint *)(param_1 + 0x7590) = uVar13;
      *(ulonglong *)(param_1 + 0xfe0) =
           *(ulonglong *)(param_1 + 0xfe0) &
           (7L << ((ulonglong)(param_2 * 3) & 0x3f) ^ 0xffffffffffffffffU) & 0xffffffffffff |
           *(ulonglong *)(param_1 + 0xfe0) & 0xdfff000000000000 | (ulonglong)(uVar13 != 0) << 0x3d;
      goto LAB_18016744c;
    }
  }
  else if (param_5 == 0) {
    uVar22 = *(uint *)(&DAT_180224d10 + uVar11 * 4) | uVar22;
    if (*(int *)(param_4 + 0x44) == 2 || *(int *)(param_4 + 0x44) == 5) {
      uVar22 = *(uint *)(&DAT_180224d00 + uVar11 * 4) | uVar22;
    }
    if (*(int *)(lVar1 + uVar11 * 8) != param_3) {
      *(int *)(lVar1 + uVar11 * 8) = param_3;
      *(byte *)(param_1 + 0xf684 + (longlong)iVar3) =
           *(byte *)(param_1 + 0xf684 + (longlong)iVar3) | (byte)(1 << (ulonglong)(param_2 & 7));
    }
    local_48 = (code *)__hybrid_os_arm64x_dispatch_icall;
    (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
    local_50 = (*extraout_x11_00)(param_4);
    local_50 = local_50 & 0xff;
    (*local_48)(0x18021e000);
    cVar8 = (*extraout_x11_01)(param_4);
    uVar13 = *(uint *)(param_4 + 0x44);
    if ((uVar13 == 0) && (*(char *)(param_1 + 0xa9) != '\0')) {
      uVar13 = 1;
    }
    uVar17 = (ulonglong)(byte)(&DAT_180224cf8)[uVar13];
    if ((*(uint *)(param_4 + 0x40) >> 3 & 1) == 0) {
      uVar15 = 7;
      if (*(int *)(param_4 + 0x2c) != 0x21 || in_stack_00000008 == '\0') {
        uVar15 = (uint)(byte)(&DAT_180224cf8)[uVar13];
      }
      uVar17 = (ulonglong)uVar15;
    }
    else if (uVar13 == 4) {
      local_50 = 1;
      uVar17 = 4;
    }
    else if (uVar13 == 5) {
      local_50 = 1;
      uVar17 = 2;
    }
    lVar1 = param_1 + uVar11 * 4;
    if ((*(int *)(lVar1 + 0x7550) + 0xfbU & 0xff) < 2 != ((int)uVar17 + 0xfbU & 0xff) < 2) {
      *(byte *)(param_1 + 0xf684 + (longlong)iVar3) =
           *(byte *)(param_1 + 0xf684 + (longlong)iVar3) | (byte)(1 << (ulonglong)(param_2 & 7));
    }
    *(int *)(lVar1 + 0x7550) = (int)uVar17;
    *(ulonglong *)(param_1 + 0xfe0) =
         ((uVar17 & 7) << ((ulonglong)(param_2 * 3) & 0x3f) |
         *(ulonglong *)(param_1 + 0xfe0) &
         (7L << ((ulonglong)(param_2 * 3) & 0x3f) ^ 0xffffffffffffffffU)) & 0xffffffffffff |
         *(ulonglong *)(param_1 + 0xfe0) & 0xffff000000000000;
    if (in_stack_00000008 != '\0') {
      if (param_2 < 4) {
        lVar1 = param_1 + uVar11 * 0x80;
        iVar14 = -1;
        iVar4 = iVar14;
        if (local_50 == 0) {
          iVar4 = 0;
        }
        iVar5 = 0;
        if (local_50 == 0) {
          iVar5 = 0x3f800000;
        }
        iVar7 = 0;
        if (cVar8 == '\0') {
          iVar14 = 0;
          iVar7 = 0x3f800000;
        }
        if ((((iVar4 != *(int *)(lVar1 + 0x7330)) || (iVar14 != *(int *)(lVar1 + 0x7334))) ||
            (iVar5 != *(int *)(lVar1 + 0x7338))) || (bVar16 = 0, iVar7 != *(int *)(lVar1 + 0x733c)))
        {
          bVar16 = 1;
        }
        *(int *)(lVar1 + 0x7338) = iVar5;
        *(int *)(lVar1 + 0x7334) = iVar14;
        *(int *)(lVar1 + 0x7330) = iVar4;
        *(int *)(lVar1 + 0x733c) = iVar7;
        *(byte *)(param_1 + 0xf691) = *(byte *)(param_1 + 0xf691) | bVar16;
      }
      (*local_48)(0x18021e000);
      (*extraout_x11_02)(param_4,local_40,&local_48);
      if ((((*local_40[0] == -1) && (local_40[0][1] == -1)) &&
          ((local_40[0][2] == -1 && ((local_40[0][3] == -1 && (*(int *)local_48 == 0)))))) &&
         ((*(int *)(local_48 + 4) == 0 &&
          ((*(int *)(local_48 + 8) == 0 && (*(int *)(local_48 + 0xc) == 0)))))) {
        bVar6 = false;
      }
      else {
        bVar6 = true;
      }
      uVar15 = 1 << (ulonglong)(param_2 & 0x1f);
      lVar1 = param_1 + uVar11 * 0x20;
      uVar13 = *(uint *)(param_1 + 0x7590) & (uVar15 ^ 0xffffffff);
      if (bVar6) {
        uVar13 = uVar15 | *(uint *)(param_1 + 0x7590);
      }
      *(uint *)(param_1 + 0x7590) = uVar13;
      *(ulonglong *)(param_1 + 0xfe0) =
           *(ulonglong *)(param_1 + 0xfe0) & 0xdfffffffffffffff | (ulonglong)(uVar13 != 0) << 0x3d;
      uVar17 = (uVar11 + 0x339) * 0x20;
      piVar2 = (int *)(uVar17 + param_1);
      if ((((*local_40[0] == *(int *)(uVar17 + param_1)) && (local_40[0][1] == piVar2[1])) &&
          (local_40[0][2] == piVar2[2])) &&
         (((local_40[0][3] == piVar2[3] && (*(int *)local_48 == *(int *)(lVar1 + 0x6730))) &&
          ((*(int *)(local_48 + 4) == *(int *)(lVar1 + 0x6734) &&
           ((*(int *)(local_48 + 8) == *(int *)(lVar1 + 0x6738) &&
            (*(int *)(local_48 + 0xc) == *(int *)(lVar1 + 0x673c))))))))) {
        bVar16 = 0;
        piVar21 = piVar2 + 1;
        piVar9 = piVar2 + 2;
        piVar10 = piVar2 + 3;
      }
      else {
        piVar21 = (int *)((uVar17 | 4) + param_1);
        piVar10 = (int *)((uVar17 | 0xc) + param_1);
        bVar16 = 1;
        piVar9 = (int *)((uVar17 | 8) + param_1);
      }
      *piVar2 = *local_40[0];
      *piVar21 = local_40[0][1];
      *piVar9 = local_40[0][2];
      *piVar10 = local_40[0][3];
      *(int *)(lVar1 + 0x6730) = *(int *)local_48;
      *(int *)(lVar1 + 0x6734) = *(int *)(local_48 + 4);
      *(int *)(lVar1 + 0x6738) = *(int *)(local_48 + 8);
      *(int *)(lVar1 + 0x673c) = *(int *)(local_48 + 0xc);
      *(byte *)(param_1 + 0xf6c3) = *(byte *)(param_1 + 0xf6c3) | bVar16;
    }
    if (*(char *)(param_1 + 0xaa) != '\0') {
      if (((((*(int *)(param_1 + 0x7550) - 5U < 2) || (*(int *)(param_1 + 0x7554) - 5U < 2)) ||
           (*(int *)(param_1 + 0x7558) - 5U < 2)) ||
          ((*(int *)(param_1 + 0x755c) - 5U < 2 || (*(int *)(param_1 + 0x7560) - 5U < 2)))) ||
         ((*(int *)(param_1 + 0x7564) - 5U < 2 ||
          ((*(int *)(param_1 + 0x7568) - 5U < 2 ||
           (bVar6 = false, *(int *)(param_1 + 0x756c) - 5U < 2)))))) {
        bVar6 = true;
      }
      uVar13 = *(uint *)(param_1 + 0x6538) & 0xfffeffff;
      if (bVar6) {
        uVar13 = *(uint *)(param_1 + 0x6538) | 0x10000;
      }
      *(uint *)(param_1 + 0x6538) = uVar13;
      uVar13 = *(uint *)(param_1 + 0x655c) & 0xfffeffff;
      if (bVar6) {
        uVar13 = *(uint *)(param_1 + 0x655c) | 0x10000;
      }
      lVar1 = param_1 + uVar11 * 0x40;
      uVar15 = 1 << (ulonglong)(param_2 & 0x1f);
      *(uint *)(param_1 + 0x655c) = uVar13;
      if (*(int *)(lVar1 + 0x655c) == 0) {
        uVar13 = *(uint *)(param_1 + 0x7594) & (uVar15 ^ 0xffffffff);
      }
      else {
        uVar13 = *(uint *)(param_1 + 0x7594) | uVar15;
      }
      *(uint *)(param_1 + 0x7594) = uVar13;
      if (bVar6) {
        *(uint *)(param_1 + 0x6578) = *(uint *)(param_1 + 0x6578) | 0x10000;
        uVar18 = *(uint *)(param_1 + 0x659c) | 0x10000;
      }
      else {
        *(uint *)(param_1 + 0x6578) = *(uint *)(param_1 + 0x6578) & 0xfffeffff;
        uVar18 = *(uint *)(param_1 + 0x659c) & 0xfffeffff;
      }
      *(uint *)(param_1 + 0x659c) = uVar18;
      uVar18 = uVar13 & (uVar15 ^ 0xffffffff);
      if (*(int *)(lVar1 + 0x655c) != 0) {
        uVar18 = uVar13 | uVar15;
      }
      *(uint *)(param_1 + 0x7594) = uVar18;
      if (bVar6) {
        *(uint *)(param_1 + 0x65b8) = *(uint *)(param_1 + 0x65b8) | 0x10000;
        uVar19 = *(uint *)(param_1 + 0x65dc) | 0x10000;
      }
      else {
        *(uint *)(param_1 + 0x65b8) = *(uint *)(param_1 + 0x65b8) & 0xfffeffff;
        uVar19 = *(uint *)(param_1 + 0x65dc) & 0xfffeffff;
      }
      *(uint *)(param_1 + 0x65dc) = uVar19;
      iVar4 = *(int *)(lVar1 + 0x655c);
      uVar19 = uVar13 & (uVar15 ^ 0xffffffff);
      if (iVar4 != 0) {
        uVar19 = uVar18 | uVar15;
      }
      *(uint *)(param_1 + 0x7594) = uVar19;
      if (bVar6) {
        *(uint *)(param_1 + 0x65f8) = *(uint *)(param_1 + 0x65f8) | 0x10000;
        uVar20 = *(uint *)(param_1 + 0x661c) | 0x10000;
      }
      else {
        *(uint *)(param_1 + 0x65f8) = *(uint *)(param_1 + 0x65f8) & 0xfffeffff;
        uVar20 = *(uint *)(param_1 + 0x661c) & 0xfffeffff;
      }
      *(uint *)(param_1 + 0x661c) = uVar20;
      if (iVar4 != 0) {
        uVar13 = uVar18;
      }
      iVar4 = *(int *)(param_1 + uVar11 * 0x40 + 0x655c);
      uVar18 = uVar13 & (uVar15 ^ 0xffffffff);
      if (iVar4 != 0) {
        uVar18 = uVar19 | uVar15;
      }
      *(uint *)(param_1 + 0x7594) = uVar18;
      if (bVar6) {
        *(uint *)(param_1 + 0x6638) = *(uint *)(param_1 + 0x6638) | 0x10000;
        uVar20 = *(uint *)(param_1 + 0x665c) | 0x10000;
      }
      else {
        *(uint *)(param_1 + 0x6638) = *(uint *)(param_1 + 0x6638) & 0xfffeffff;
        uVar20 = *(uint *)(param_1 + 0x665c) & 0xfffeffff;
      }
      *(uint *)(param_1 + 0x665c) = uVar20;
      if (iVar4 != 0) {
        uVar13 = uVar19;
      }
      iVar4 = *(int *)(param_1 + uVar11 * 0x40 + 0x655c);
      uVar19 = uVar13 & (uVar15 ^ 0xffffffff);
      if (iVar4 != 0) {
        uVar19 = uVar18 | uVar15;
      }
      *(uint *)(param_1 + 0x7594) = uVar19;
      if (bVar6) {
        *(uint *)(param_1 + 0x6678) = *(uint *)(param_1 + 0x6678) | 0x10000;
        uVar20 = *(uint *)(param_1 + 0x669c) | 0x10000;
      }
      else {
        *(uint *)(param_1 + 0x6678) = *(uint *)(param_1 + 0x6678) & 0xfffeffff;
        uVar20 = *(uint *)(param_1 + 0x669c) & 0xfffeffff;
      }
      *(uint *)(param_1 + 0x669c) = uVar20;
      if (iVar4 != 0) {
        uVar13 = uVar18;
      }
      iVar4 = *(int *)(param_1 + uVar11 * 0x40 + 0x655c);
      uVar18 = uVar13 & (uVar15 ^ 0xffffffff);
      if (iVar4 != 0) {
        uVar18 = uVar19 | uVar15;
      }
      *(uint *)(param_1 + 0x7594) = uVar18;
      if (bVar6) {
        *(uint *)(param_1 + 0x66b8) = *(uint *)(param_1 + 0x66b8) | 0x10000;
        uVar20 = *(uint *)(param_1 + 0x66dc) | 0x10000;
      }
      else {
        *(uint *)(param_1 + 0x66b8) = *(uint *)(param_1 + 0x66b8) & 0xfffeffff;
        uVar20 = *(uint *)(param_1 + 0x66dc) & 0xfffeffff;
      }
      *(uint *)(param_1 + 0x66dc) = uVar20;
      if (iVar4 != 0) {
        uVar13 = uVar19;
      }
      iVar4 = *(int *)(param_1 + uVar11 * 0x40 + 0x655c);
      uVar19 = uVar13 & (uVar15 ^ 0xffffffff);
      if (iVar4 != 0) {
        uVar19 = uVar18 | uVar15;
      }
      *(uint *)(param_1 + 0x7594) = uVar19;
      if (bVar6) {
        *(uint *)(param_1 + 0x66f8) = *(uint *)(param_1 + 0x66f8) | 0x10000;
        uVar20 = *(uint *)(param_1 + 0x671c) | 0x10000;
      }
      else {
        *(uint *)(param_1 + 0x66f8) = *(uint *)(param_1 + 0x66f8) & 0xfffeffff;
        uVar20 = *(uint *)(param_1 + 0x671c) & 0xfffeffff;
      }
      *(uint *)(param_1 + 0x671c) = uVar20;
      if (iVar4 != 0) {
        uVar13 = uVar18;
      }
      uVar13 = uVar13 & (uVar15 ^ 0xffffffff);
      if (*(int *)(param_1 + uVar11 * 0x40 + 0x655c) != 0) {
        uVar13 = uVar19 | uVar15;
      }
      *(uint *)(param_1 + 0x7594) = uVar13;
      *(undefined1 *)(param_1 + 0xf6c3) = 1;
      *(ulonglong *)(param_1 + 0xfe0) =
           *(ulonglong *)(param_1 + 0xfe0) & 0xbfffffffffffffff | (ulonglong)(uVar13 != 0) << 0x3e;
    }
    if ((param_2 < 8) && (*(int *)(param_1 + uVar11 * 4 + 0x7550) - 5U < 2)) {
      *(float *)(param_1 + uVar11 * 0x40 + 0x6550) = 1.0 / (float)*(uint *)(param_4 + 0x24);
      *(float *)(param_1 + uVar11 * 0x40 + 0x6554) = 1.0 / (float)*(uint *)(param_4 + 0x28);
      *(undefined4 *)(param_1 + uVar11 * 0x40 + 0x6558) = 0x3f800000;
      *(undefined1 *)(param_1 + 0xf6c3) = 1;
    }
    goto LAB_18016744c;
  }
  if (*(int *)(lVar1 + uVar11 * 8) != param_3) {
    *(int *)(lVar1 + uVar11 * 8) = param_3;
    *(byte *)(param_1 + 0xf684 + (longlong)iVar3) =
         *(byte *)(param_1 + 0xf684 + (longlong)iVar3) | (byte)(1 << (ulonglong)(param_2 & 7));
  }
  lVar1 = param_1 + uVar11 * 4;
  if ((*(int *)(lVar1 + 0x7550) - 5U & 0xff) < 2) {
    *(byte *)(param_1 + 0xf684 + (longlong)iVar3) =
         *(byte *)(param_1 + 0xf684 + (longlong)iVar3) | (byte)(1 << (ulonglong)(param_2 & 7));
  }
  *(undefined4 *)(lVar1 + 0x7550) = 3;
  *(ulonglong *)(param_1 + 0xfe0) =
       (*(ulonglong *)(param_1 + 0xfe0) &
        (7L << ((ulonglong)(param_2 * 3) & 0x3f) ^ 0xffffffffffffffffU) |
       3L << ((ulonglong)(param_2 * 3) & 0x3f)) & 0xffffffffffff |
       *(ulonglong *)(param_1 + 0xfe0) & 0xffff000000000000;
  if (in_stack_00000008 != '\0') {
    (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
    (*extraout_x11)(param_5,&local_48,&local_50);
    piVar2 = (int *)CONCAT44(uStack_4c,local_50);
    if ((((((*(int *)local_48 == -1) && (*(int *)(local_48 + 4) == -1)) &&
          (*(int *)(local_48 + 8) == -1)) && ((*(int *)(local_48 + 0xc) == -1 && (*piVar2 == 0))))
        && (piVar2[1] == 0)) && ((piVar2[2] == 0 && (piVar2[3] == 0)))) {
      bVar6 = false;
    }
    else {
      bVar6 = true;
    }
    uVar15 = 1 << (ulonglong)(param_2 & 0x1f);
    lVar1 = param_1 + uVar11 * 0x20;
    uVar13 = *(uint *)(param_1 + 0x7590) & (uVar15 ^ 0xffffffff);
    if (bVar6) {
      uVar13 = uVar15 | *(uint *)(param_1 + 0x7590);
    }
    *(uint *)(param_1 + 0x7590) = uVar13;
    *(ulonglong *)(param_1 + 0xfe0) =
         *(ulonglong *)(param_1 + 0xfe0) & 0xdfffffffffffffff | (ulonglong)(uVar13 != 0) << 0x3d;
    uVar11 = (uVar11 + 0x339) * 0x20;
    piVar21 = (int *)(uVar11 + param_1);
    if ((((*(int *)local_48 == *(int *)(uVar11 + param_1)) && (*(int *)(local_48 + 4) == piVar21[1])
         ) && (*(int *)(local_48 + 8) == piVar21[2])) &&
       (((*(int *)(local_48 + 0xc) == piVar21[3] && (*piVar2 == *(int *)(lVar1 + 0x6730))) &&
        ((piVar2[1] == *(int *)(lVar1 + 0x6734) &&
         ((piVar2[2] == *(int *)(lVar1 + 0x6738) && (piVar2[3] == *(int *)(lVar1 + 0x673c))))))))) {
      bVar16 = 0;
      piVar9 = piVar21 + 1;
      piVar10 = piVar21 + 2;
      piVar12 = piVar21 + 3;
    }
    else {
      piVar9 = (int *)((uVar11 | 4) + param_1);
      piVar12 = (int *)((uVar11 | 0xc) + param_1);
      bVar16 = 1;
      piVar10 = (int *)((uVar11 | 8) + param_1);
    }
    *piVar21 = *(int *)local_48;
    *piVar9 = *(int *)(local_48 + 4);
    *piVar10 = *(int *)(local_48 + 8);
    *piVar12 = *(int *)(local_48 + 0xc);
    *(int *)(lVar1 + 0x6730) = *piVar2;
    *(int *)(lVar1 + 0x6734) = piVar2[1];
    *(int *)(lVar1 + 0x6738) = piVar2[2];
    *(int *)(lVar1 + 0x673c) = piVar2[3];
    *(byte *)((longlong)local_40[0] + 0x6c3) = *(byte *)((longlong)local_40[0] + 0x6c3) | bVar16;
  }
LAB_18016744c:
  *(undefined2 *)(param_1 + 0xf688) = 0x101;
  *(byte *)(param_1 + 0xf680 + (longlong)iVar3) =
       *(byte *)(param_1 + 0xf680 + (longlong)iVar3) | (byte)(1 << (ulonglong)(param_2 & 7));
  if (uVar22 != *(uint *)(param_1 + 0x6948)) {
    *(uint *)(param_1 + 0x6948) = uVar22;
    *(undefined1 *)(param_1 + 0xf691) = 1;
  }
  return;
}

