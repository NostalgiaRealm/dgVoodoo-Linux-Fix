/*
 * FUN_1008ca90 at 1008ca90
 * undefined FUN_1008ca90(void)
 * Address ranges: 1008ca90-1008d087
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1008ca90(undefined8 param_1,int param_2,ulonglong param_3,uint param_4,byte param_5)

{
  int iVar1;
  bool bVar2;
  bool bVar3;
  uint uVar4;
  ulonglong uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  ulonglong uVar9;
  int iVar10;
  ushort uVar11;
  undefined2 *puVar12;
  ushort *extraout_w11;
  ushort *puVar13;
  ushort *extraout_w11_00;
  undefined2 uVar14;
  uint uVar15;
  uint extraout_w12;
  uint extraout_w12_00;
  undefined2 *extraout_w12_01;
  undefined2 *puVar16;
  ushort uVar17;
  int iVar18;
  ushort *puVar19;
  ushort *extraout_w14;
  ushort *puVar20;
  ushort *extraout_w14_00;
  undefined4 *extraout_w14_01;
  undefined4 *puVar21;
  ushort *extraout_w15;
  ushort *puVar22;
  ushort *extraout_w15_00;
  ushort uVar23;
  ushort uVar24;
  ushort uVar25;
  ushort uVar26;
  short sStack_68;
  undefined4 local_66;
  uint local_60 [4];
  uint local_50 [4];
  
  uVar9 = (ulonglong)param_5;
  uVar5 = param_3 & 0xffffffff;
  uVar7 = (int)param_3 * 4;
  iVar10 = param_4 + ((int)param_3 + (uint)param_5 * 8) * 0x10;
  uVar8 = *(uint *)(uVar7 + param_2);
  puVar13 = (ushort *)(iVar10 + 0xf4);
  if ((param_5 & 1) == 0) {
    local_50[0] = uVar8 >> 0x16 & 7;
    local_50[1] = uVar8 >> 10 & 7;
    local_50[2] = uVar8 >> 0xd & 7;
    uVar15 = *(uint *)(param_2 + 0x20) >> (ulonglong)(uVar7 & 0x1f);
    iVar1 = 0x24;
    iVar18 = 0x28;
  }
  else {
    local_50[0] = uVar8 >> 0x19 & 7;
    local_50[1] = uVar8 >> 0x10 & 7;
    local_50[2] = uVar8 >> 0x13 & 7;
    uVar15 = *(uint *)(param_2 + 0x2c) >> (ulonglong)(uVar7 & 0x1f);
    iVar1 = 0x30;
    iVar18 = 0x34;
  }
  local_66 = 0;
  local_60[2] = (*(uint *)(param_2 + iVar18) >> (ulonglong)(uVar7 & 0x1f) & 0xf) << 4;
  uVar6 = (uint)param_5;
  uVar4 = uVar8;
  if (uVar6 != 0) {
    uVar4 = uVar8 >> 5;
  }
  uVar4 = uVar4 & 0x1f;
  local_60[0] = (uVar15 & 0xf) << 4;
  local_60[1] = (*(uint *)(param_2 + iVar1) >> (ulonglong)(uVar7 & 0x1f) & 0xf) << 4;
  uVar17 = 0x20;
  if ((uVar8 & 0x70000000) != 0x50000000) {
    uVar17 = 0x10;
  }
  bVar2 = false;
  *puVar13 = uVar17 | (ushort)param_5 << 8;
  iVar1 = (uVar6 + 0xa6) * 8;
  puVar22 = (ushort *)(param_4 + uVar6 * 8 + 0x532);
  uVar8 = 0;
  do {
    uVar7 = (uint)param_5;
    if (((local_60[uVar8] >> 5 & 1) == 0) && (uVar7 == 0 || uVar4 == 0x18)) {
      bVar3 = false;
      uVar17 = 0x50;
      uVar26 = 0x30;
      uVar25 = 0x40;
      uVar24 = 0x70;
      uVar23 = 0x60;
    }
    else {
      bVar3 = true;
      uVar17 = 0x150;
      uVar26 = 0x130;
      uVar25 = 0x140;
      uVar24 = 0x170;
      uVar23 = 0x160;
    }
    uVar15 = local_60[uVar8] & 0x10;
    uVar11 = 0x200;
    if (uVar15 == 0) {
      uVar11 = 0;
    }
    switch(local_50[uVar8]) {
    case 0:
      uVar17 = uVar26 | (ushort)(uVar15 != 0) << 9;
      goto LAB_1008cc3c;
    case 1:
      iVar18 = iVar1;
      if ((param_5 & 1) == 0) {
        if (bVar3) goto LAB_1008ccb8;
      }
      else if (bVar3) {
LAB_1008ccb8:
        iVar18 = 0x538;
      }
      else if (uVar4 == 0x18) {
        iVar18 = 0x53c;
      }
      *(ushort *)(iVar10 + 0xf6 + uVar8 * 2) = *(ushort *)(iVar18 + param_4) ^ uVar11;
      (&sStack_68)[uVar8] = 0x10;
      break;
    case 2:
      *(ushort *)(iVar10 + 0xf6 + uVar8 * 2) = (ushort)param_3 & 0xff | uVar11 | uVar24;
      bVar2 = true;
      break;
    case 3:
      uVar17 = uVar23 | (ushort)(uVar15 != 0) << 9;
      goto LAB_1008cc3c;
    case 4:
      uVar17 = uVar25 | (ushort)(uVar15 != 0) << 9;
      goto LAB_1008cc3c;
    case 5:
      puVar19 = (ushort *)(param_4 + 0x53a);
      if ((param_5 & 1) == 0) {
        if (!bVar3) {
LAB_1008cd14:
          puVar19 = puVar22;
        }
      }
      else if (!bVar3) {
        if (uVar4 != 0x18) goto LAB_1008cd14;
        puVar19 = (ushort *)(param_4 + 0x53e);
      }
      *(ushort *)(iVar10 + 0xf6 + uVar8 * 2) = *puVar19 ^ uVar11;
      (&sStack_68)[uVar8] = 0x20;
      break;
    case 6:
      uVar17 = uVar17 | (ushort)(uVar15 != 0) << 9;
LAB_1008cc3c:
      *(ushort *)(iVar10 + 0xf6 + uVar8 * 2) = uVar17;
    }
    uVar8 = uVar8 + 1;
  } while (uVar8 < 3);
  if (bVar2) {
    uVar14 = *(undefined2 *)(param_4 + 0x534);
  }
  else {
    uVar14 = 0;
  }
  *(undefined2 *)(iVar10 + 0xfc) = uVar14;
  if (bVar2) {
    uVar14 = *(undefined2 *)(param_4 + 0x536);
  }
  else {
    uVar14 = 0;
  }
  puVar21 = (undefined4 *)(iVar10 + 0x100);
  *(undefined2 *)(iVar10 + 0xfe) = uVar14;
  *puVar21 = 0;
  puVar12 = (undefined2 *)(param_4 + 0x536);
  puVar16 = (undefined2 *)(iVar10 + 0x102);
  if ((param_5 & 1) == 0) {
    *(undefined2 *)(param_4 + 0x534) = 0;
    *puVar12 = 0;
  }
  uVar8 = (uint)param_5;
  if ((uVar4 < 0x19) && ((0x1000ff0U >> (ulonglong)uVar4 & 1) != 0)) {
    *(undefined2 *)(iVar10 + 0xf6) = 0;
    goto LAB_1008d05c;
  }
  if (uVar4 - 0x12 < 4) {
    if ((*(ushort *)(iVar10 + 0xf8) & 0xf0) == 0xa0) {
      uVar17 = *(ushort *)(param_4 + 0x538);
    }
    else {
      uVar17 = *(ushort *)(iVar10 + 0xf8) | 0x100;
    }
LAB_1008d058:
    *(ushort *)(iVar10 + 0xf6) = uVar17;
LAB_1008d05c:
    FUN_1008ca18(uVar4,param_4,param_3 & 0xffffffff,uVar8);
    return;
  }
  if ((uVar4 - 0xd & 0xfffffffd) == 0) {
    *(ushort *)(iVar10 + 0xf6) = (ushort)param_3 & 0xff | 0x170;
    goto LAB_1008d05c;
  }
  puVar19 = (ushort *)(iVar1 + param_4);
  if (uVar4 - 0x16 < 2) {
    *(undefined2 *)(iVar10 + 0xf6) = 0;
    if (uVar8 != 0) {
      iVar1 = 0x538;
    }
    uVar17 = *(ushort *)(iVar1 + param_4);
    *(ushort *)(iVar10 + 0xfa) = uVar17;
    if ((uVar17 & 0xf0) == 0x70) {
      uVar9 = (ulonglong)uVar8;
      uVar4 = FUN_1008ca18(uVar4,param_4,param_3 & 0xffffffff);
      puVar21 = extraout_w14_01;
      puVar16 = extraout_w12_01;
    }
    else {
      if ((*puVar13 & 0xf0) == 0x10) {
        *puVar19 = uVar17;
      }
      if ((*puVar13 & 0xf0) == 0x20) {
        *puVar22 = *(ushort *)(iVar10 + 0xfa);
      }
    }
    if ((uVar9 & 1) != 0) {
      return;
    }
    *(undefined2 *)puVar21 = 0x90;
    *(undefined2 *)(param_4 + 0x534) = 0x90;
    if (uVar4 != 0x17) {
      return;
    }
    *puVar16 = 0x90;
    *puVar12 = 0x90;
    return;
  }
  if (uVar4 - 0x19 < 2) goto LAB_1008d05c;
  if (uVar4 == 1) {
    *(undefined2 *)(iVar10 + 0xf8) = *(undefined2 *)(param_4 + 0x538);
  }
  else if (uVar4 != 2) {
    if (uVar4 == 3) {
      puVar20 = (ushort *)(iVar10 + 0xfa);
      uVar8 = 3;
      if ((*puVar20 & 0xf0) != 0x70) {
        uVar15 = (uint)local_66._2_2_;
        if ((*puVar13 & 0xf0) == 0x10) {
          if (local_66._2_2_ == 0x20) {
            uVar9 = (ulonglong)uVar7;
            uVar5 = param_3 & 0xffffffff;
            param_4 = FUN_1008ca18(3,param_4,uVar5,uVar9);
            uVar15 = extraout_w12;
            puVar13 = extraout_w11;
            puVar20 = extraout_w14;
            puVar22 = extraout_w15;
            uVar8 = param_4;
          }
          else {
            *puVar19 = *puVar20;
          }
        }
        if ((*puVar13 & 0xf0) != 0x20) goto LAB_1008ced8;
        if (uVar15 != 0x10) {
          *puVar22 = *puVar20;
          goto LAB_1008ced8;
        }
      }
      FUN_1008ca18(uVar8,param_4,uVar5 & 0xffffffff,uVar9 & 0xffffffff);
LAB_1008ced8:
      *(undefined4 *)(iVar10 + 0xf6) = 0;
      return;
    }
    if (uVar4 == 0xe) {
      uVar17 = 0x160;
    }
    else if (uVar4 == 0x10) {
      uVar17 = *(ushort *)(param_4 + 0x538);
    }
    else {
      if (uVar4 != 0xc) {
        *puVar13 = 0;
        return;
      }
      uVar17 = 0x130;
    }
    goto LAB_1008d058;
  }
  puVar20 = (ushort *)(iVar10 + 0xf8);
  if ((*puVar20 & 0xf0) != 0x70) {
    uVar8 = local_66 & 0xffff;
    if ((*puVar13 & 0xf0) == 0x10) {
      if ((short)local_66 == 0x20) {
        uVar9 = (ulonglong)uVar7;
        uVar5 = param_3 & 0xffffffff;
        param_4 = FUN_1008ca18(uVar4,param_4,uVar5,uVar9);
        uVar8 = extraout_w12_00;
        puVar13 = extraout_w11_00;
        puVar20 = extraout_w14_00;
        puVar22 = extraout_w15_00;
        uVar4 = param_4;
      }
      else {
        *puVar19 = *puVar20;
      }
    }
    if ((*puVar13 & 0xf0) != 0x20) goto LAB_1008cf70;
    if (uVar8 != 0x10) {
      *puVar22 = *puVar20;
      goto LAB_1008cf70;
    }
  }
  FUN_1008ca18(uVar4,param_4,uVar5 & 0xffffffff,uVar9 & 0xffffffff);
LAB_1008cf70:
  *(undefined2 *)(iVar10 + 0xfa) = 0;
  *(undefined2 *)(iVar10 + 0xf6) = 0;
  return;
}

