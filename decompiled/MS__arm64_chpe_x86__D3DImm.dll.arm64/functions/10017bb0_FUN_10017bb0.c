/*
 * FUN_10017bb0 at 10017bb0
 * undefined FUN_10017bb0(void)
 * Address ranges: 10017bb0-10018fcb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Removing unreachable block (ram,0x10017f40) */

void FUN_10017bb0(int param_1,int param_2,undefined4 *param_3,int param_4,int param_5,int param_6,
                 int param_7,uint param_8,uint param_9,undefined4 param_10,byte param_11)

{
  byte *pbVar1;
  uint *puVar2;
  uint *puVar3;
  ulonglong uVar4;
  undefined *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined1 uVar8;
  char cVar9;
  ulonglong *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  bool bVar13;
  bool bVar14;
  int *piVar15;
  int iVar16;
  byte bVar17;
  uint uVar18;
  int iVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  ulonglong uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  uint local_110;
  undefined4 *local_108;
  int local_f4;
  byte *local_e0;
  byte *local_dc;
  byte *local_d8;
  byte *local_d4;
  byte *local_d0;
  byte *local_cc;
  byte *local_c8;
  int local_bc;
  int local_ac;
  undefined8 local_98;
  undefined1 local_90;
  ulonglong local_88;
  uint local_80;
  uint local_7c;
  uint local_78;
  int *local_74;
  uint *local_70;
  ulonglong local_68 [5];
  
  if (*(char *)(param_3 + 7) == -1) {
    uVar20 = 0;
  }
  else {
    uVar20 = (uint)*(byte *)((int)param_3 + 0x1d);
  }
  if (*(uint *)(param_1 + 0x18f0) < uVar20) {
    uVar20 = *(uint *)(param_1 + 0x18f0);
  }
  uVar18 = 2;
  if (*(char *)(param_3 + 0xf) != -1) {
    uVar18 = 3;
  }
  cVar9 = *(char *)(param_3 + 0xb);
  uVar24 = (uint)(*(char *)(param_3 + 0xf) != -1);
  if (*(char *)(param_3 + 0x11) != -1) {
    uVar24 = uVar18;
  }
  uVar18 = 0;
  if (cVar9 != -1) {
    uVar18 = 4;
  }
  if ((*(char *)(param_3 + 0x13) != -1) && (uVar18 = 8, cVar9 != -1)) {
    uVar18 = 0xc;
  }
  uVar21 = 0;
  if (*(char *)(param_3 + 0x15) != -1) {
    uVar21 = 0x10;
  }
  if ((*(char *)(param_3 + 0x17) != -1) && (uVar21 = 0x20, *(char *)(param_3 + 0x15) != -1)) {
    uVar21 = 0x30;
  }
  uVar22 = 0;
  if (*(char *)(param_3 + 0x19) != -1) {
    uVar22 = 0x40;
  }
  if ((*(char *)(param_3 + 0x1b) != -1) && (uVar22 = 0x80, *(char *)(param_3 + 0x19) != -1)) {
    uVar22 = 0xc0;
  }
  uVar23 = 0;
  if (*(char *)(param_3 + 0x1d) != -1) {
    uVar23 = 0x100;
  }
  if ((*(char *)(param_3 + 0x1f) != -1) && (uVar23 = 0x200, *(char *)(param_3 + 0x1d) != -1)) {
    uVar23 = 0x300;
  }
  uVar18 = uVar23 | uVar22 | uVar21 | uVar18 | uVar24 |
           (uint)(*(char *)(param_3 + 0x21) != -1) << 10;
  if (*(char *)(param_3 + 7) != -1) {
    uVar18 = *(uint *)(&DAT_100a5538 + uVar20 * 4) | uVar18;
  }
  pbVar1 = (byte *)((int)param_3 + 0x4d);
  local_70 = (uint *)(param_1 + 0xf24);
  if ((((*local_70 == (uint)*pbVar1) &&
       (*(uint *)(param_1 + 0xf34) == (uint)*(byte *)((int)param_3 + 0x55))) &&
      (*(uint *)(param_1 + 0xf44) == (uint)*(byte *)((int)param_3 + 0x5d))) &&
     (((*(uint *)(param_1 + 0xf54) == (uint)*(byte *)((int)param_3 + 0x65) &&
       (*(uint *)(param_1 + 0xf64) == (uint)*(byte *)((int)param_3 + 0x6d))) &&
      ((*(uint *)(param_1 + 0xf74) == (uint)*(byte *)((int)param_3 + 0x75) &&
       ((*(uint *)(param_1 + 0xf84) == (uint)*(byte *)((int)param_3 + 0x7d) &&
        (*(uint *)(param_1 + 0xf94) == (uint)*(byte *)((int)param_3 + 0x85))))))))) {
    bVar13 = false;
  }
  else {
    bVar13 = true;
  }
  local_c8 = (byte *)((int)param_3 + 0x85);
  local_cc = (byte *)((int)param_3 + 0x7d);
  local_d0 = (byte *)((int)param_3 + 0x75);
  local_d4 = (byte *)((int)param_3 + 0x6d);
  local_d8 = (byte *)((int)param_3 + 0x65);
  local_dc = (byte *)((int)param_3 + 0x5d);
  local_e0 = (byte *)((int)param_3 + 0x55);
  local_74 = param_3 + 1;
  if (*local_74 == 0) {
    iVar19 = 0;
    if (*(char *)(param_1 + 0x1907) != '\0') {
      iVar19 = 6;
    }
  }
  else {
    if (((*(uint *)(param_1 + 0x18f8) >> 2 & 1) == 0) || (*(int *)(param_1 + 0x18f4) == 0)) {
      iVar19 = 2;
      iVar16 = 1;
    }
    else {
      iVar19 = 4;
      iVar16 = 3;
    }
    if (((*(char *)(param_1 + 0x78) != '\0') && (*(char *)(param_1 + 0x1903) == '\0')) &&
       (uVar20 = (*(uint *)(param_1 + 0x444) & 0xaaaaaaaa) >> 1 |
                 (*(uint *)(param_1 + 0x444) & 0x55555555) << 1,
       uVar20 = (uVar20 & 0xcccccccc) >> 2 | (uVar20 & 0x33333333) << 2,
       uVar20 = (uVar20 & 0xf0f0f0f0) >> 4 | (uVar20 & 0xf0f0f0f) << 4,
       uVar20 = (uVar20 & 0xff00ff00) >> 8 | (uVar20 & 0xff00ff) << 8,
       (uint)LZCOUNT(uVar20 >> 0x10 | uVar20 << 0x10) < 5)) {
      iVar19 = 5;
    }
    if (*(char *)(param_1 + 0xc) == '\0') {
      bVar14 = param_11 == 0;
    }
    else {
      bVar14 = cVar9 == -1 || param_11 == 0;
    }
    if (bVar14) {
      iVar19 = iVar16;
    }
    if (((uVar18 & 0x7800) != 0) || (*(char *)(param_1 + 0x1907) != '\0')) {
      iVar19 = iVar19 + 6;
    }
  }
  local_78 = param_8;
  if (*(char *)(param_1 + 0x1d4a) != '\0') {
    FUN_10038390(param_1);
  }
  local_88 = 0;
  local_f4 = 0;
  local_ac = 0;
  if (bVar13) {
    *(uint *)(param_1 + 0x44c) =
         (uint)*pbVar1 |
         ((uint)*local_e0 |
         ((uint)*local_dc |
         ((uint)*local_d8 |
         ((uint)*local_d4 | ((uint)*local_d0 | ((uint)*local_cc | (uint)*local_c8 << 3) << 3) << 3)
         << 3) << 3) << 3) << 3;
  }
  if (*(int *)(*(int *)(param_1 + 0x1d58) + iVar19 * 4 + 0xe4) != 0) goto LAB_10018760;
  bVar17 = 0;
  local_7c = *(uint *)(param_1 + 0x18f4);
  if ((*(uint *)(param_1 + 0x18f8) & 4) == 0) {
    local_7c = 0;
  }
  local_88 = (ulonglong)local_7c;
  uVar20 = (*(uint *)(param_1 + 0x444) & 0xaaaaaaaa) >> 1 |
           (*(uint *)(param_1 + 0x444) & 0x55555555) << 1;
  uVar20 = (uVar20 & 0xcccccccc) >> 2 | (uVar20 & 0x33333333) << 2;
  uVar20 = (uVar20 & 0xf0f0f0f0) >> 4 | (uVar20 & 0xf0f0f0f) << 4;
  uVar24 = (uVar20 & 0xff00ff00) >> 8 | (uVar20 & 0xff00ff) << 8;
  uVar20 = 0;
  uVar24 = (uint)LZCOUNT(uVar24 >> 0x10 | uVar24 << 0x10);
  iVar16 = param_1;
  if (uVar24 != 0) {
    do {
      if (((*(byte *)(iVar16 + 0x42c) | 0x80) & *(byte *)(iVar16 + 0x43c)) != 0 ||
          ((*(byte *)(iVar16 + 0x424) | 0x80) & *(byte *)(iVar16 + 0x434)) != 0) {
        bVar17 = (&DAT_100a5f50)[uVar20] | bVar17;
      }
      uVar20 = uVar20 + 1;
      iVar16 = iVar16 + 1;
    } while (uVar20 < uVar24);
  }
  *(uint *)(param_1 + 0x48c) =
       *(uint *)(param_1 + 0x48c) & 0x7fd00000 | (uint)param_11 << 0x1f | uVar18 & 0xfffff;
  FUN_1001c1e0((undefined8 *)(param_1 + 0x448),bVar17,local_68);
  puVar2 = (uint *)(param_1 + 0x1dc4);
  uVar20 = *puVar2;
  if (uVar20 == 0) {
LAB_100182a8:
    piVar15 = (int *)(param_1 + 0x1dc0);
    local_108 = (undefined4 *)FUN_100894d0(0x124);
    if (local_108 == (undefined4 *)0x0) goto LAB_10018760;
    uVar8 = *(undefined1 *)(param_1 + 0x1db8);
    uVar6 = *(undefined4 *)(param_1 + 0x1db4);
    uVar7 = *(undefined4 *)(param_1 + 0x1db0);
    *local_108 = &PTR_FUN_100a4798;
    *(undefined8 *)(local_108 + 1) = 0;
    local_108[4] = &PTR_FUN_100a4954;
    local_108[3] = 0;
    local_110 = 0;
    uVar28 = *(undefined8 *)(param_1 + 0x448);
    uVar27 = *(undefined8 *)(param_1 + 0x460);
    uVar26 = *(undefined8 *)(param_1 + 0x458);
    *(undefined8 *)(local_108 + 8) = *(undefined8 *)(param_1 + 0x450);
    *(undefined8 *)(local_108 + 6) = uVar28;
    *(undefined8 *)(local_108 + 0xc) = uVar27;
    *(undefined8 *)(local_108 + 10) = uVar26;
    uVar28 = *(undefined8 *)(param_1 + 0x468);
    uVar27 = *(undefined8 *)(param_1 + 0x480);
    uVar26 = *(undefined8 *)(param_1 + 0x478);
    *(undefined8 *)(local_108 + 0x10) = *(undefined8 *)(param_1 + 0x470);
    *(undefined8 *)(local_108 + 0xe) = uVar28;
    *(undefined8 *)(local_108 + 0x14) = uVar27;
    *(undefined8 *)(local_108 + 0x12) = uVar26;
    *(undefined8 *)(local_108 + 0x16) = *(undefined8 *)(param_1 + 0x488);
    *local_108 = &PTR_FUN_100a47a0;
    local_108[1] = uVar7;
    *(undefined8 *)(local_108 + 0x1a) = 0;
    *(undefined8 *)(local_108 + 0x18) = 0;
    *(undefined1 *)(local_108 + 0x48) = uVar8;
    local_108[2] = uVar6;
    local_108[3] = local_108 + 0x18;
    uVar20 = *puVar2;
    if (uVar20 != 0) {
      uVar24 = 0;
      uVar21 = uVar20;
      do {
        local_110 = uVar21 + uVar24 >> 1;
        puVar10 = (ulonglong *)(*piVar15 + local_110 * 0x28);
        iVar16 = 0;
        if (((*puVar10 == local_68[0]) && (iVar16 = 1, puVar10[1] == local_68[1])) &&
           ((iVar16 = 2, puVar10[2] == local_68[2] && (iVar16 = 3, puVar10[3] == local_68[3]))))
        break;
        uVar22 = local_110;
        if (puVar10[iVar16] <= local_68[iVar16]) {
          iVar16 = 0;
          if ((((*puVar10 == local_68[0]) && (iVar16 = 1, puVar10[1] == local_68[1])) &&
              ((iVar16 = 2, puVar10[2] == local_68[2] && (iVar16 = 3, puVar10[3] == local_68[3]))))
             || (local_68[iVar16] <= puVar10[iVar16])) break;
          uVar24 = local_110 + 1;
          local_110 = uVar24;
          uVar22 = uVar21;
        }
        uVar21 = uVar22;
      } while (uVar21 != uVar24);
    }
    if (local_110 == uVar20) {
LAB_100184e4:
      puVar3 = (uint *)(param_1 + 0x1dc8);
      uVar24 = *puVar3;
      if (uVar24 == uVar20) {
        local_80 = 0x10;
        if (uVar24 != 0) {
          local_80 = uVar24 << 1;
        }
        iVar16 = 0x280;
        if (uVar24 != 0) {
          iVar16 = uVar24 * 0x50;
        }
        iVar16 = FUN_100895c0(iVar16);
        if (iVar16 != 0) {
          uVar20 = 0;
          if (*puVar2 != 0) {
            local_98 = local_68[2];
            do {
              puVar11 = (undefined8 *)(iVar16 + uVar20 * 0x28);
              puVar12 = (undefined8 *)(*piVar15 + uVar20 * 0x28);
              uVar20 = uVar20 + 1;
              uVar28 = *puVar12;
              uVar27 = puVar12[3];
              uVar26 = puVar12[2];
              puVar11[1] = puVar12[1];
              *puVar11 = uVar28;
              puVar11[3] = uVar27;
              puVar11[2] = uVar26;
              puVar11[4] = puVar12[4];
            } while (uVar20 < *puVar2);
          }
          FUN_100895e0(*(int *)(param_1 + 0x1dbc));
          *(int *)(param_1 + 0x1dbc) = iVar16;
          *piVar15 = iVar16;
          *puVar3 = local_80;
        }
      }
      uVar20 = *puVar2;
      if (*puVar3 == uVar20) goto LAB_10018738;
      if (local_110 < uVar20) {
        if (3 < uVar20 - local_110) {
          do {
            puVar11 = (undefined8 *)(*piVar15 + uVar20 * 0x28);
            puVar11[1] = puVar11[-4];
            *puVar11 = puVar11[-5];
            puVar11[3] = puVar11[-2];
            puVar11[2] = puVar11[-3];
            puVar11[4] = puVar11[-1];
            puVar11 = (undefined8 *)(*piVar15 + (uVar20 - 2) * 0x28);
            iVar16 = *piVar15 + uVar20 * 0x28;
            uVar28 = *puVar11;
            uVar27 = puVar11[3];
            uVar26 = puVar11[2];
            *(undefined8 *)(iVar16 + -0x20) = puVar11[1];
            *(undefined8 *)(iVar16 + -0x28) = uVar28;
            *(undefined8 *)(iVar16 + -0x10) = uVar27;
            *(undefined8 *)(iVar16 + -0x18) = uVar26;
            *(undefined8 *)(iVar16 + -8) = puVar11[4];
            puVar11 = (undefined8 *)(*piVar15 + (uVar20 - 3) * 0x28);
            puVar12 = (undefined8 *)(*piVar15 + (uVar20 - 2) * 0x28);
            uVar28 = *puVar11;
            uVar27 = puVar11[3];
            uVar26 = puVar11[2];
            puVar12[1] = puVar11[1];
            *puVar12 = uVar28;
            puVar12[3] = uVar27;
            puVar12[2] = uVar26;
            puVar12[4] = puVar11[4];
            puVar11 = (undefined8 *)(*piVar15 + (uVar20 - 3) * 0x28);
            puVar12 = (undefined8 *)(*piVar15 + (uVar20 - 4) * 0x28);
            uVar20 = uVar20 - 4;
            uVar28 = *puVar12;
            uVar27 = puVar12[3];
            uVar26 = puVar12[2];
            puVar11[1] = puVar12[1];
            *puVar11 = uVar28;
            puVar11[3] = uVar27;
            puVar11[2] = uVar26;
            puVar11[4] = puVar12[4];
          } while (local_110 + 3 < uVar20);
          if (uVar20 <= local_110) goto LAB_100186ec;
        }
        local_98 = local_68[2];
        do {
          puVar11 = (undefined8 *)(*piVar15 + uVar20 * 0x28);
          uVar20 = uVar20 - 1;
          puVar11[1] = puVar11[-4];
          *puVar11 = puVar11[-5];
          puVar11[3] = puVar11[-2];
          puVar11[2] = puVar11[-3];
          puVar11[4] = puVar11[-1];
        } while (local_110 < uVar20);
      }
LAB_100186ec:
      *puVar2 = *puVar2 + 1;
      puVar10 = (ulonglong *)(*piVar15 + local_110 * 0x28);
      puVar10[1] = local_68[1];
      *puVar10 = local_68[0];
      puVar10[3] = local_68[3];
      puVar10[2] = local_68[2];
      iVar16 = *piVar15 + local_110 * 0x28;
    }
    else {
      uVar24 = 0;
      do {
        if (*(ulonglong *)(*piVar15 + (local_110 * 5 + uVar24) * 8) != local_68[uVar24])
        goto LAB_100184e4;
        uVar24 = uVar24 + 1;
      } while (uVar24 < 4);
      iVar16 = *piVar15 + local_110 * 0x28;
    }
    *(undefined4 **)(iVar16 + 0x20) = local_108;
  }
  else {
    uVar24 = 0;
    uVar21 = uVar20;
    do {
      uVar22 = uVar21 + uVar24 >> 1;
      puVar10 = (ulonglong *)(*(int *)(param_1 + 0x1dc0) + uVar22 * 0x28);
      iVar16 = 0;
      if (((*puVar10 == local_68[0]) && (iVar16 = 1, puVar10[1] == local_68[1])) &&
         ((iVar16 = 2, puVar10[2] == local_68[2] && (iVar16 = 3, puVar10[3] == local_68[3]))))
      break;
      uVar23 = uVar22;
      if (puVar10[iVar16] <= local_68[iVar16]) {
        iVar16 = 0;
        if (((((*puVar10 == local_68[0]) && (iVar16 = 1, puVar10[1] == local_68[1])) &&
             (iVar16 = 2, puVar10[2] == local_68[2])) && (iVar16 = 3, puVar10[3] == local_68[3])) ||
           (local_68[iVar16] <= puVar10[iVar16])) break;
        uVar24 = uVar22 + 1;
        uVar22 = uVar24;
        uVar23 = uVar21;
      }
      uVar21 = uVar23;
    } while (uVar21 != uVar24);
    if (uVar22 == uVar20) goto LAB_100182a8;
    uVar20 = 0;
    do {
      if (*(ulonglong *)(*(int *)(param_1 + 0x1dc0) + (uVar22 * 5 + uVar20) * 8) != local_68[uVar20]
         ) goto LAB_100182a8;
      uVar20 = uVar20 + 1;
    } while (uVar20 < 4);
    local_108 = (undefined4 *)(*(int *)(param_1 + 0x1dc0) + uVar22 * 0x28 + 0x20);
    if (local_108 == (undefined4 *)0x0) goto LAB_100182a8;
    local_108 = (undefined4 *)*local_108;
  }
LAB_10018738:
  piVar15 = (int *)FUN_1001beb0(local_108,local_7c);
  if (piVar15 != (int *)0x0) {
    local_f4 = *piVar15;
    local_ac = piVar15[1];
  }
LAB_10018760:
  if (((*(uint *)(param_1 + 0x18f8) >> 2 & 1) != 0) && (iVar19 == 0 || iVar19 == 6)) {
    FUN_10037ff0(param_1);
  }
  if (local_f4 == 0) {
    local_f4 = *(int *)(*(int *)(param_1 + 0x1d58) + iVar19 * 4 + 0xe4);
    iVar16 = iVar19;
  }
  else {
    iVar16 = 0xc;
  }
  local_98 = CONCAT44(iVar16,param_3);
  cVar9 = *(char *)(param_1 + 0x191b);
  local_90 = 0;
  bVar14 = iVar19 == 5 || iVar19 == 0xb;
  *(bool *)(param_1 + 0x191b) = bVar14;
  uVar24 = 0;
  *(byte *)(param_1 + 0x1d38) = bVar14 != (bool)cVar9 | *(byte *)(param_1 + 0x1d38);
  piVar15 = (int *)(param_1 + 0x1d94);
  uVar4 = CONCAT44(iVar16,*param_3);
  puVar2 = (uint *)(param_1 + 0x1d9c);
  uVar20 = *puVar2;
  if (uVar20 != 0) {
    uVar21 = 0;
    uVar22 = uVar20;
    do {
      uVar24 = uVar22 + uVar21 >> 1;
      uVar25 = *(ulonglong *)(*piVar15 + uVar24 * 0x18);
      uVar23 = uVar24;
      if (uVar25 <= uVar4) {
        if (uVar4 <= uVar25) break;
        uVar21 = uVar24 + 1;
        uVar24 = uVar21;
        uVar23 = uVar22;
      }
      uVar22 = uVar23;
    } while (uVar22 != uVar21);
  }
  if ((uVar24 == uVar20) || (*(ulonglong *)(uVar24 * 0x18 + *piVar15) != uVar4)) {
    puVar3 = (uint *)(param_1 + 0x1d98);
    uVar21 = *puVar3;
    if (uVar20 == uVar21) {
      uVar20 = uVar21 * 2;
      iVar19 = uVar21 * 0x30;
      if ((ulonglong)uVar20 * 0x18 >> 0x20 != 0) {
        iVar19 = -1;
      }
      iVar16 = FUN_100895c0(iVar19);
      iVar19 = iVar16;
      if (iVar16 != 0) {
        for (; 3 < uVar20; uVar20 = uVar20 - 4) {
          *(undefined8 *)(iVar19 + 8) = 0;
          *(undefined1 *)(iVar19 + 0x10) = 0;
          *(undefined8 *)(iVar19 + 0x20) = 0;
          *(undefined1 *)(iVar19 + 0x28) = 0;
          *(undefined8 *)(iVar19 + 0x38) = 0;
          *(undefined1 *)(iVar19 + 0x40) = 0;
          *(undefined8 *)(iVar19 + 0x50) = 0;
          *(undefined1 *)(iVar19 + 0x58) = 0;
          iVar19 = iVar19 + 0x60;
        }
        for (; uVar20 != 0; uVar20 = uVar20 - 1) {
          *(undefined8 *)(iVar19 + 8) = 0;
          *(undefined1 *)(iVar19 + 0x10) = 0;
          iVar19 = iVar19 + 0x18;
        }
        uVar20 = 0;
        if (*puVar3 != 0) {
          do {
            puVar11 = (undefined8 *)(iVar16 + uVar20 * 0x18);
            puVar12 = (undefined8 *)(*piVar15 + uVar20 * 0x18);
            uVar20 = uVar20 + 1;
            uVar26 = *puVar12;
            puVar11[1] = puVar12[1];
            *puVar11 = uVar26;
            puVar11[2] = puVar12[2];
          } while (uVar20 < *puVar3);
        }
        FUN_100895e0(*piVar15);
        *piVar15 = iVar16;
        *puVar3 = *puVar3 << 1;
      }
    }
    uVar20 = *puVar2;
    if (uVar24 < uVar20) {
      if (3 < uVar20 - uVar24) {
        do {
          puVar11 = (undefined8 *)(*piVar15 + uVar20 * 0x18);
          puVar11[1] = puVar11[-2];
          *puVar11 = puVar11[-3];
          puVar11[2] = puVar11[-1];
          puVar11 = (undefined8 *)(*piVar15 + (uVar20 - 2) * 0x18);
          iVar19 = *piVar15 + uVar20 * 0x18;
          uVar26 = *puVar11;
          *(undefined8 *)(iVar19 + -0x10) = puVar11[1];
          *(undefined8 *)(iVar19 + -0x18) = uVar26;
          *(undefined8 *)(iVar19 + -8) = puVar11[2];
          puVar11 = (undefined8 *)(*piVar15 + (uVar20 - 3) * 0x18);
          puVar12 = (undefined8 *)(*piVar15 + (uVar20 - 2) * 0x18);
          uVar26 = *puVar11;
          puVar12[1] = puVar11[1];
          *puVar12 = uVar26;
          puVar12[2] = puVar11[2];
          puVar11 = (undefined8 *)(*piVar15 + (uVar20 - 3) * 0x18);
          puVar12 = (undefined8 *)(*piVar15 + (uVar20 - 4) * 0x18);
          uVar20 = uVar20 - 4;
          uVar26 = *puVar12;
          puVar11[1] = puVar12[1];
          *puVar11 = uVar26;
          puVar11[2] = puVar12[2];
        } while (uVar24 + 3 < uVar20);
      }
      for (; uVar24 < uVar20; uVar20 = uVar20 - 1) {
        puVar11 = (undefined8 *)(*piVar15 + uVar20 * 0x18);
        puVar11[1] = puVar11[-2];
        *puVar11 = puVar11[-3];
        puVar11[2] = puVar11[-1];
      }
    }
    FUN_1001a5f0(piVar15,uVar24,uVar4,&local_98);
    *puVar2 = *puVar2 + 1;
  }
  iVar19 = *(int *)(uVar24 * 0x18 + *piVar15 + 0x14);
  uVar20 = (0x1000 - *(int *)(param_1 + 0x54)) - *(int *)(param_1 + 0x50);
  uVar24 = (0x1000 - *(int *)(param_1 + 0x68)) - *(int *)(param_1 + 0x6c);
  puVar5 = (undefined *)0x100aa170;
  if (*(char *)(param_1 + 0x1904) == '\0') {
    puVar5 = &DAT_100aa190;
  }
  if (((((*(char *)(param_1 + 0x1905) != '\0') || (*(uint *)(param_1 + 0x990) != uVar18 || bVar13))
       || (*(int *)(param_1 + 0x4f4) != param_6)) ||
      (((*(int *)(param_1 + 0x4b0) != param_7 || (*(int *)(param_1 + 0x1f38) != param_5)) ||
       ((*(int *)(param_1 + 0x1ef8) != param_4 ||
        ((*(int *)(param_1 + 0x1eec) != local_f4 || (*(int *)(param_1 + 0x18e0) != *local_74))))))))
     || ((*(int *)(param_1 + 0x1f4c) != *(int *)(puVar5 + param_2 * 4) ||
         ((((*(int *)(param_1 + 0x6c) != 0) != (param_9 != 0) || uVar20 < local_78) ||
           uVar24 < param_9 || (*(int *)(param_1 + 0x1ee8) != iVar19)))))) {
    iVar16 = param_7;
    if (param_4 != *(int *)(param_1 + 0x1d74)) {
      iVar16 = 0;
    }
    FUN_10017980(param_1,uVar20 < local_78,uVar24 < param_9,iVar16);
    local_bc = param_6;
    if (param_4 == *(int *)(param_1 + 0x1d74)) {
      local_bc = *(int *)(param_1 + 0x5c);
    }
    if (*(char *)(param_1 + 0x1905) != '\0') {
      *(undefined1 *)(param_1 + 0x1d39) = 1;
      *(byte *)(param_1 + 0x1d34) = *(byte *)(param_1 + 0x1d34) | 1;
    }
    if (bVar13) {
      *local_70 = (uint)*pbVar1;
      *(uint *)(param_1 + 0xf34) = (uint)*local_e0;
      *(uint *)(param_1 + 0xf44) = (uint)*local_dc;
      *(uint *)(param_1 + 0xf54) = (uint)*local_d8;
      *(uint *)(param_1 + 0xf64) = (uint)*local_d4;
      *(uint *)(param_1 + 0xf74) = (uint)*local_d0;
      *(uint *)(param_1 + 0xf84) = (uint)*local_cc;
      *(uint *)(param_1 + 0xf94) = (uint)*local_c8;
      *(undefined1 *)(param_1 + 0x1d41) = 1;
    }
    if (*(uint *)(param_1 + 0x990) != uVar18) {
      *(uint *)(param_1 + 0x990) = uVar18;
      *(undefined1 *)(param_1 + 0x1d41) = 1;
    }
    if (*(int *)(param_1 + 0x4b0) != param_7) {
      *(int *)(param_1 + 0x4b0) = param_7;
      *(undefined1 *)(param_1 + 0x1d3f) = 1;
    }
    if (*(int *)(param_1 + 0x1ef8) != param_4) {
      *(int *)(param_1 + 0x1ef8) = param_4;
      *(undefined1 *)(param_1 + 0x1d3f) = 1;
    }
    if (*(int *)(param_1 + 0x4f4) != local_bc) {
      *(int *)(param_1 + 0x4f4) = local_bc;
      *(undefined1 *)(param_1 + 0x1d3f) = 1;
    }
    if (*(int *)(param_1 + 0x1f38) != param_5) {
      *(int *)(param_1 + 0x1f38) = param_5;
      *(undefined1 *)(param_1 + 0x1d40) = 1;
    }
    if (*(int *)(param_1 + 0x1ee8) != iVar19) {
      *(int *)(param_1 + 0x1ee8) = iVar19;
      *(undefined1 *)(param_1 + 0x2270) = 1;
    }
    if (*(int *)(param_1 + 0x1ef4) != local_ac) {
      *(int *)(param_1 + 0x1ef4) = local_ac;
      *(undefined1 *)(param_1 + 0x2270) = 1;
    }
    if (*(int *)(param_1 + 0x1eec) != local_f4) {
      *(int *)(param_1 + 0x1eec) = local_f4;
      iVar19 = *(int *)(param_1 + 0x1d58);
      if ((((local_f4 == *(int *)(iVar19 + 0xf4)) || (local_f4 == *(int *)(iVar19 + 0xf0))) ||
          (local_f4 == *(int *)(iVar19 + 0x10c))) || (local_f4 == *(int *)(iVar19 + 0x108))) {
        local_88 = local_88 | 0x3f;
      }
      *(uint *)(param_1 + 0x1f50) = (uint)local_88 & 0x3f;
      *(undefined1 *)(param_1 + 0x2270) = 1;
    }
    if ((*(int *)(param_1 + 0x18e0) != param_3[1]) || (*(char *)(param_1 + 0x1905) != '\0')) {
      *(int *)(param_1 + 0x18e0) = param_3[1];
      *(undefined1 *)(param_1 + 0x1d3e) = 1;
    }
    if (*(int *)(param_1 + 0x1f4c) != *(int *)(puVar5 + param_2 * 4)) {
      *(int *)(param_1 + 0x1f4c) = *(int *)(puVar5 + param_2 * 4);
      *(undefined1 *)(param_1 + 0x2270) = 1;
    }
    bVar17 = *(byte *)(param_1 + 0x1905);
    *(byte *)(param_1 + 0x1d3c) = *(byte *)(param_1 + 0x1d3c) | bVar17;
    *(byte *)(param_1 + 0x1d3b) = *(byte *)(param_1 + 0x1d3b) | bVar17;
    *(byte *)(param_1 + 0x1d3d) = *(byte *)(param_1 + 0x1d3d) | bVar17;
    *(byte *)(param_1 + 0x1d38) = *(byte *)(param_1 + 0x1d38) | bVar17;
    if (bVar17 != 0) {
      *(undefined1 *)(param_1 + 0x1905) = 0;
      FUN_10037dc0(param_1);
    }
  }
  return;
}

