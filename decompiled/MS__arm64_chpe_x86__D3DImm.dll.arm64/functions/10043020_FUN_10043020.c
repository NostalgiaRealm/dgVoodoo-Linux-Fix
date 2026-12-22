/*
 * FUN_10043020 at 10043020
 * undefined FUN_10043020(void)
 * Address ranges: 10043020-10043567
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10043020(undefined8 param_1,int param_2,ulonglong param_3,uint param_4,byte param_5)

{
  int iVar1;
  ushort *puVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  bool bVar6;
  uint uVar7;
  ulonglong uVar8;
  uint uVar9;
  uint uVar10;
  ulonglong uVar11;
  int iVar12;
  ushort uVar13;
  ushort uVar14;
  undefined2 *puVar15;
  uint uVar16;
  int iVar17;
  uint extraout_w11;
  uint extraout_w11_00;
  undefined2 *extraout_w11_01;
  undefined2 *puVar18;
  ushort uVar19;
  undefined2 uVar20;
  ushort *extraout_w12;
  ushort *puVar21;
  ushort *extraout_w12_00;
  ushort uVar22;
  ushort *extraout_w13;
  ushort *puVar23;
  ushort *extraout_w13_00;
  undefined4 *extraout_w13_01;
  undefined4 *puVar24;
  ushort *extraout_w14;
  ushort *puVar25;
  ushort *extraout_w14_00;
  undefined2 *extraout_w15;
  undefined2 *puVar26;
  ushort uVar27;
  short sStack_40;
  undefined4 local_3e;
  uint local_38 [4];
  uint local_28 [6];
  
  uVar11 = (ulonglong)param_5;
  uVar8 = param_3 & 0xffffffff;
  uVar16 = (int)param_3 * 4;
  iVar12 = param_4 + ((int)param_3 + (uint)param_5 * 8) * 0x10;
  uVar7 = *(uint *)(uVar16 + param_2);
  puVar25 = (ushort *)(iVar12 + 0xe4);
  if ((param_5 & 1) == 0) {
    local_28[0] = uVar7 >> 0x16 & 7;
    local_28[1] = uVar7 >> 10 & 7;
    local_28[2] = uVar7 >> 0xd & 7;
    uVar4 = *(uint *)(param_2 + 0x20) >> (ulonglong)(uVar16 & 0x1f);
    iVar1 = 0x24;
    iVar17 = 0x28;
  }
  else {
    local_28[0] = uVar7 >> 0x19 & 7;
    local_28[1] = uVar7 >> 0x10 & 7;
    local_28[2] = uVar7 >> 0x13 & 7;
    uVar4 = *(uint *)(param_2 + 0x2c) >> (ulonglong)(uVar16 & 0x1f);
    iVar1 = 0x30;
    iVar17 = 0x34;
  }
  local_3e = 0;
  uVar3 = *(uint *)(param_2 + iVar1);
  local_38[2] = (*(uint *)(param_2 + iVar17) >> (ulonglong)(uVar16 & 0x1f) & 0xf) << 4;
  uVar9 = (uint)param_5;
  if (uVar9 != 0) {
    uVar7 = uVar7 >> 5;
  }
  uVar7 = uVar7 & 0x1f;
  *puVar25 = (ushort)param_5 << 8 | 0x10;
  iVar1 = (uVar9 + 0x5a) * 8;
  local_38[0] = (uVar4 & 0xf) << 4;
  local_38[1] = (uVar3 >> (ulonglong)(uVar16 & 0x1f) & 0xf) << 4;
  uVar16 = 0;
  bVar5 = false;
  do {
    if (((local_38[uVar16] >> 5 & 1) == 0) && (uVar9 == 0 || uVar7 == 0x18)) {
      bVar6 = false;
      uVar14 = 0x30;
      uVar22 = 0x40;
      uVar13 = 0x70;
      uVar27 = 0x60;
    }
    else {
      bVar6 = true;
      uVar14 = 0x130;
      uVar22 = 0x140;
      uVar13 = 0x170;
      uVar27 = 0x160;
    }
    uVar4 = local_38[uVar16] & 0x10;
    uVar19 = 0x200;
    if (uVar4 == 0) {
      uVar19 = 0;
    }
    uVar3 = local_28[uVar16];
    uVar10 = (uint)param_5;
    if (uVar3 == 0) {
      uVar22 = uVar14 | (ushort)(uVar4 != 0) << 9;
      goto LAB_10043228;
    }
    if (uVar3 == 1) {
      iVar17 = iVar1;
      if ((param_5 & 1) == 0) {
        if (bVar6) goto LAB_100431e4;
      }
      else if (bVar6) {
LAB_100431e4:
        iVar17 = 0x2d8;
      }
      else if (uVar7 == 0x18) {
        iVar17 = 0x2dc;
      }
      *(ushort *)(iVar12 + 0xe6 + uVar16 * 2) = *(ushort *)(iVar17 + param_4) ^ uVar19;
      (&sStack_40)[uVar16] = 0x10;
    }
    else if (uVar3 == 2) {
      *(ushort *)(iVar12 + 0xe6 + uVar16 * 2) = (ushort)param_3 & 0xff | uVar19 | uVar13;
      bVar5 = true;
    }
    else {
      if (uVar3 == 3) {
        uVar22 = uVar27 | (ushort)(uVar4 != 0) << 9;
      }
      else {
        if (uVar3 != 4) goto LAB_10043234;
        uVar22 = uVar22 | (ushort)(uVar4 != 0) << 9;
      }
LAB_10043228:
      *(ushort *)(iVar12 + 0xe6 + uVar16 * 2) = uVar22;
    }
LAB_10043234:
    uVar16 = uVar16 + 1;
  } while (uVar16 < 3);
  if (bVar5) {
    uVar20 = *(undefined2 *)(param_4 + 0x2d4);
  }
  else {
    uVar20 = 0;
  }
  *(undefined2 *)(iVar12 + 0xec) = uVar20;
  puVar15 = (undefined2 *)(param_4 + 0x2d4);
  if (bVar5) {
    uVar20 = *(undefined2 *)(param_4 + 0x2d6);
  }
  else {
    uVar20 = 0;
  }
  puVar24 = (undefined4 *)(iVar12 + 0xf0);
  *(undefined2 *)(iVar12 + 0xee) = uVar20;
  *puVar24 = 0;
  puVar26 = (undefined2 *)(param_4 + 0x2d6);
  puVar18 = (undefined2 *)(iVar12 + 0xf2);
  if ((param_5 & 1) == 0) {
    *puVar15 = 0;
    *puVar26 = 0;
  }
  if ((uVar7 < 0x19) && ((0x1000ff0U >> (ulonglong)uVar7 & 1) != 0)) {
    *(undefined2 *)(iVar12 + 0xe6) = 0;
    goto LAB_1004354c;
  }
  if (uVar7 - 0x12 < 4) {
    if ((*(ushort *)(iVar12 + 0xe8) & 0xf0) == 0xa0) {
      uVar22 = *(ushort *)(param_4 + 0x2d8);
    }
    else {
      uVar22 = *(ushort *)(iVar12 + 0xe8) | 0x100;
    }
LAB_10043548:
    *(ushort *)(iVar12 + 0xe6) = uVar22;
LAB_1004354c:
    FUN_10042fa8(uVar7,param_4,param_3 & 0xffffffff,uVar10);
    return;
  }
  if ((uVar7 - 0xd & 0xfffffffd) == 0) {
    *(ushort *)(iVar12 + 0xe6) = (ushort)param_3 & 0xff | 0x170;
    goto LAB_1004354c;
  }
  puVar2 = (ushort *)(iVar1 + param_4);
  puVar21 = (ushort *)(param_4 + uVar10 * 8 + 0x2d2);
  if (uVar7 - 0x16 < 2) {
    *(undefined2 *)(iVar12 + 0xe6) = 0;
    if (uVar10 != 0) {
      iVar1 = 0x2d8;
    }
    uVar22 = *(ushort *)(iVar1 + param_4);
    *(ushort *)(iVar12 + 0xea) = uVar22;
    if ((uVar22 & 0xf0) == 0x70) {
      uVar11 = (ulonglong)uVar10;
      uVar7 = FUN_10042fa8(uVar7,param_4,param_3 & 0xffffffff);
      puVar24 = extraout_w13_01;
      puVar18 = extraout_w11_01;
      puVar26 = extraout_w15;
    }
    else {
      if ((*puVar25 & 0xf0) == 0x10) {
        *puVar2 = uVar22;
      }
      if ((*puVar25 & 0xf0) == 0x20) {
        *puVar21 = *(ushort *)(iVar12 + 0xea);
      }
    }
    if ((uVar11 & 1) != 0) {
      return;
    }
    *(undefined2 *)puVar24 = 0x90;
    *puVar15 = 0x90;
    if (uVar7 != 0x17) {
      return;
    }
    *puVar18 = 0x90;
    *puVar26 = 0x90;
    return;
  }
  if (uVar7 == 1) {
    *(undefined2 *)(iVar12 + 0xe8) = *(undefined2 *)(param_4 + 0x2d8);
  }
  else if (uVar7 != 2) {
    if (uVar7 == 3) {
      puVar23 = (ushort *)(iVar12 + 0xea);
      uVar7 = 3;
      if ((*puVar23 & 0xf0) != 0x70) {
        uVar16 = (uint)local_3e._2_2_;
        if ((*puVar25 & 0xf0) == 0x10) {
          if (local_3e._2_2_ == 0x20) {
            uVar11 = (ulonglong)uVar10;
            uVar8 = param_3 & 0xffffffff;
            param_4 = FUN_10042fa8(3,param_4,uVar8,uVar11);
            uVar16 = extraout_w11;
            puVar25 = extraout_w14;
            puVar23 = extraout_w13;
            puVar21 = extraout_w12;
            uVar7 = param_4;
          }
          else {
            *puVar2 = *puVar23;
          }
        }
        if ((*puVar25 & 0xf0) != 0x20) goto LAB_100433c8;
        if (uVar16 != 0x10) {
          *puVar21 = *puVar23;
          goto LAB_100433c8;
        }
      }
      FUN_10042fa8(uVar7,param_4,uVar8 & 0xffffffff,uVar11 & 0xffffffff);
LAB_100433c8:
      *(undefined4 *)(iVar12 + 0xe6) = 0;
      return;
    }
    if (uVar7 == 0xe) {
      uVar22 = 0x160;
    }
    else if (uVar7 == 0x10) {
      uVar22 = *(ushort *)(param_4 + 0x2d8);
    }
    else {
      if (uVar7 != 0xc) {
        *puVar25 = 0;
        return;
      }
      uVar22 = 0x130;
    }
    goto LAB_10043548;
  }
  puVar23 = (ushort *)(iVar12 + 0xe8);
  if ((*puVar23 & 0xf0) != 0x70) {
    uVar16 = local_3e & 0xffff;
    if ((*puVar25 & 0xf0) == 0x10) {
      if ((short)local_3e == 0x20) {
        uVar11 = (ulonglong)uVar10;
        uVar8 = param_3 & 0xffffffff;
        param_4 = FUN_10042fa8(uVar7,param_4,uVar8,uVar11);
        uVar16 = extraout_w11_00;
        puVar25 = extraout_w14_00;
        puVar23 = extraout_w13_00;
        puVar21 = extraout_w12_00;
        uVar7 = param_4;
      }
      else {
        *puVar2 = *puVar23;
      }
    }
    if ((*puVar25 & 0xf0) != 0x20) goto LAB_10043460;
    if (uVar16 != 0x10) {
      *puVar21 = *puVar23;
      goto LAB_10043460;
    }
  }
  FUN_10042fa8(uVar7,param_4,uVar8 & 0xffffffff,uVar11 & 0xffffffff);
LAB_10043460:
  *(undefined2 *)(iVar12 + 0xea) = 0;
  *(undefined2 *)(iVar12 + 0xe6) = 0;
  return;
}

