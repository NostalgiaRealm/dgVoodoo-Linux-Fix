/*
 * FUN_10072e28 at 10072e28
 * undefined FUN_10072e28(void)
 * Address ranges: 10072e28-100733ff
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10072e28(undefined8 param_1,int param_2,ulonglong param_3,uint param_4,byte param_5)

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
  ushort *puVar11;
  ushort uVar12;
  ushort *puVar13;
  int iVar14;
  undefined2 uVar15;
  uint uVar16;
  uint extraout_w12;
  uint extraout_w12_00;
  undefined2 *extraout_w12_01;
  undefined2 *puVar17;
  ushort *extraout_w13;
  ushort *puVar18;
  ushort *extraout_w13_00;
  undefined4 *extraout_w13_01;
  undefined4 *puVar19;
  ushort uVar20;
  ushort *extraout_w15;
  ushort *puVar21;
  ushort *extraout_w15_00;
  ushort uVar22;
  ushort uVar23;
  ushort uVar24;
  short sStack_60;
  undefined4 local_5e;
  uint local_58 [4];
  uint local_48 [6];
  
  uVar9 = (ulonglong)param_5;
  uVar5 = param_3 & 0xffffffff;
  uVar7 = (int)param_3 * 4;
  iVar10 = param_4 + ((int)param_3 + (uint)param_5 * 8) * 0x10;
  uVar8 = *(uint *)(uVar7 + param_2);
  puVar21 = (ushort *)(iVar10 + 0xe4);
  if ((param_5 & 1) == 0) {
    local_48[0] = uVar8 >> 0x16 & 7;
    local_48[1] = uVar8 >> 10 & 7;
    local_48[2] = uVar8 >> 0xd & 7;
    uVar16 = *(uint *)(param_2 + 0x20) >> (ulonglong)(uVar7 & 0x1f);
    iVar1 = 0x24;
    iVar14 = 0x28;
  }
  else {
    local_48[0] = uVar8 >> 0x19 & 7;
    local_48[1] = uVar8 >> 0x10 & 7;
    local_48[2] = uVar8 >> 0x13 & 7;
    uVar16 = *(uint *)(param_2 + 0x2c) >> (ulonglong)(uVar7 & 0x1f);
    iVar1 = 0x30;
    iVar14 = 0x34;
  }
  local_5e = 0;
  local_58[2] = (*(uint *)(param_2 + iVar14) >> (ulonglong)(uVar7 & 0x1f) & 0xf) << 4;
  uVar6 = (uint)param_5;
  uVar4 = uVar8;
  if (uVar6 != 0) {
    uVar4 = uVar8 >> 5;
  }
  uVar4 = uVar4 & 0x1f;
  local_58[0] = (uVar16 & 0xf) << 4;
  local_58[1] = (*(uint *)(param_2 + iVar1) >> (ulonglong)(uVar7 & 0x1f) & 0xf) << 4;
  uVar20 = 0x20;
  if ((uVar8 & 0x70000000) != 0x50000000) {
    uVar20 = 0x10;
  }
  bVar2 = false;
  *puVar21 = uVar20 | (ushort)param_5 << 8;
  iVar1 = (uVar6 + 0x5a) * 8;
  puVar11 = (ushort *)(param_4 + uVar6 * 8 + 0x2d2);
  uVar8 = 0;
  do {
    uVar7 = (uint)param_5;
    if (((local_58[uVar8] >> 5 & 1) == 0) && (uVar7 == 0 || uVar4 == 0x18)) {
      bVar3 = false;
      uVar23 = 0x30;
      uVar20 = 0x40;
      uVar24 = 0x70;
      uVar12 = 0x60;
    }
    else {
      bVar3 = true;
      uVar23 = 0x130;
      uVar20 = 0x140;
      uVar24 = 0x170;
      uVar12 = 0x160;
    }
    uVar16 = local_58[uVar8] & 0x10;
    uVar22 = 0x200;
    if (uVar16 == 0) {
      uVar22 = 0;
    }
    uVar6 = local_48[uVar8];
    if (uVar6 == 0) {
      uVar20 = uVar23 | (ushort)(uVar16 != 0) << 9;
      goto LAB_100730b0;
    }
    if (uVar6 == 1) {
      iVar14 = iVar1;
      if ((param_5 & 1) == 0) {
        if (bVar3) goto LAB_10073070;
      }
      else if (bVar3) {
LAB_10073070:
        iVar14 = 0x2d8;
      }
      else if (uVar4 == 0x18) {
        iVar14 = 0x2dc;
      }
      *(ushort *)(iVar10 + 0xe6 + uVar8 * 2) = *(ushort *)(iVar14 + param_4) ^ uVar22;
      (&sStack_60)[uVar8] = 0x10;
    }
    else if (uVar6 == 2) {
      *(ushort *)(iVar10 + 0xe6 + uVar8 * 2) = (ushort)param_3 & 0xff | uVar22 | uVar24;
      bVar2 = true;
    }
    else {
      if (uVar6 == 3) {
        uVar20 = uVar12 | (ushort)(uVar16 != 0) << 9;
      }
      else {
        if (uVar6 != 4) {
          if (uVar6 == 5) {
            puVar13 = (ushort *)(param_4 + 0x2da);
            if ((param_5 & 1) == 0) {
              if (!bVar3) {
LAB_10072fe8:
                puVar13 = puVar11;
              }
            }
            else if (!bVar3) {
              if (uVar4 != 0x18) goto LAB_10072fe8;
              puVar13 = (ushort *)(param_4 + 0x2de);
            }
            *(ushort *)(iVar10 + 0xe6 + uVar8 * 2) = *puVar13 ^ uVar22;
            (&sStack_60)[uVar8] = 0x20;
          }
          goto LAB_100730bc;
        }
        uVar20 = uVar20 | (ushort)(uVar16 != 0) << 9;
      }
LAB_100730b0:
      *(ushort *)(iVar10 + 0xe6 + uVar8 * 2) = uVar20;
    }
LAB_100730bc:
    uVar8 = uVar8 + 1;
  } while (uVar8 < 3);
  if (bVar2) {
    uVar15 = *(undefined2 *)(param_4 + 0x2d4);
  }
  else {
    uVar15 = 0;
  }
  *(undefined2 *)(iVar10 + 0xec) = uVar15;
  if (bVar2) {
    uVar15 = *(undefined2 *)(param_4 + 0x2d6);
  }
  else {
    uVar15 = 0;
  }
  puVar19 = (undefined4 *)(iVar10 + 0xf0);
  *(undefined2 *)(iVar10 + 0xee) = uVar15;
  *puVar19 = 0;
  puVar17 = (undefined2 *)(iVar10 + 0xf2);
  if ((param_5 & 1) == 0) {
    *(undefined2 *)(param_4 + 0x2d4) = 0;
    *(undefined2 *)(param_4 + 0x2d6) = 0;
  }
  uVar8 = (uint)param_5;
  if ((uVar4 < 0x19) && ((0x1000ff0U >> (ulonglong)uVar4 & 1) != 0)) {
    *(undefined2 *)(iVar10 + 0xe6) = 0;
    goto LAB_100733dc;
  }
  if (uVar4 - 0x12 < 4) {
    if ((*(ushort *)(iVar10 + 0xe8) & 0xf0) == 0xa0) {
      uVar20 = *(ushort *)(param_4 + 0x2d8);
    }
    else {
      uVar20 = *(ushort *)(iVar10 + 0xe8) | 0x100;
    }
LAB_100733d8:
    *(ushort *)(iVar10 + 0xe6) = uVar20;
LAB_100733dc:
    FUN_10072db0(uVar4,param_4,param_3 & 0xffffffff,uVar8);
    return;
  }
  if ((uVar4 - 0xd & 0xfffffffd) == 0) {
    *(ushort *)(iVar10 + 0xe6) = (ushort)param_3 & 0xff | 0x170;
    goto LAB_100733dc;
  }
  puVar13 = (ushort *)(iVar1 + param_4);
  if (uVar4 - 0x16 < 2) {
    *(undefined2 *)(iVar10 + 0xe6) = 0;
    if (uVar8 != 0) {
      iVar1 = 0x2d8;
    }
    uVar20 = *(ushort *)(iVar1 + param_4);
    *(ushort *)(iVar10 + 0xea) = uVar20;
    if ((uVar20 & 0xf0) == 0x70) {
      uVar9 = (ulonglong)uVar8;
      uVar4 = FUN_10072db0(uVar4,param_4,param_3 & 0xffffffff);
      puVar19 = extraout_w13_01;
      puVar17 = extraout_w12_01;
    }
    else {
      if ((*puVar21 & 0xf0) == 0x10) {
        *puVar13 = uVar20;
      }
      if ((*puVar21 & 0xf0) == 0x20) {
        *puVar11 = *(ushort *)(iVar10 + 0xea);
      }
    }
    if ((uVar9 & 1) != 0) {
      return;
    }
    *(undefined2 *)puVar19 = 0x90;
    *(undefined2 *)(param_4 + 0x2d4) = 0x90;
    if (uVar4 != 0x17) {
      return;
    }
    *puVar17 = 0x90;
    *(undefined2 *)(param_4 + 0x2d6) = 0x90;
    return;
  }
  if (uVar4 - 0x19 < 2) goto LAB_100733dc;
  if (uVar4 == 1) {
    *(undefined2 *)(iVar10 + 0xe8) = *(undefined2 *)(param_4 + 0x2d8);
  }
  else if (uVar4 != 2) {
    if (uVar4 == 3) {
      puVar18 = (ushort *)(iVar10 + 0xea);
      uVar8 = 3;
      if ((*puVar18 & 0xf0) != 0x70) {
        uVar16 = (uint)local_5e._2_2_;
        if ((*puVar21 & 0xf0) == 0x10) {
          if (local_5e._2_2_ == 0x20) {
            uVar9 = (ulonglong)uVar7;
            uVar5 = param_3 & 0xffffffff;
            param_4 = FUN_10072db0(3,param_4,uVar5,uVar9);
            uVar16 = extraout_w12;
            puVar21 = extraout_w15;
            puVar18 = extraout_w13;
            uVar8 = param_4;
          }
          else {
            *puVar13 = *puVar18;
          }
        }
        if ((*puVar21 & 0xf0) != 0x20) goto LAB_10073258;
        if (uVar16 != 0x10) {
          *puVar11 = *puVar18;
          goto LAB_10073258;
        }
      }
      FUN_10072db0(uVar8,param_4,uVar5 & 0xffffffff,uVar9 & 0xffffffff);
LAB_10073258:
      *(undefined4 *)(iVar10 + 0xe6) = 0;
      return;
    }
    if (uVar4 == 0xe) {
      uVar20 = 0x160;
    }
    else if (uVar4 == 0x10) {
      uVar20 = *(ushort *)(param_4 + 0x2d8);
    }
    else {
      if (uVar4 != 0xc) {
        *puVar21 = 0;
        return;
      }
      uVar20 = 0x130;
    }
    goto LAB_100733d8;
  }
  puVar18 = (ushort *)(iVar10 + 0xe8);
  if ((*puVar18 & 0xf0) != 0x70) {
    uVar8 = local_5e & 0xffff;
    if ((*puVar21 & 0xf0) == 0x10) {
      if ((short)local_5e == 0x20) {
        uVar9 = (ulonglong)uVar7;
        uVar5 = param_3 & 0xffffffff;
        param_4 = FUN_10072db0(uVar4,param_4,uVar5,uVar9);
        uVar8 = extraout_w12_00;
        puVar21 = extraout_w15_00;
        puVar18 = extraout_w13_00;
        uVar4 = param_4;
      }
      else {
        *puVar13 = *puVar18;
      }
    }
    if ((*puVar21 & 0xf0) != 0x20) goto LAB_100732f0;
    if (uVar8 != 0x10) {
      *puVar11 = *puVar18;
      goto LAB_100732f0;
    }
  }
  FUN_10072db0(uVar4,param_4,uVar5 & 0xffffffff,uVar9 & 0xffffffff);
LAB_100732f0:
  *(undefined2 *)(iVar10 + 0xea) = 0;
  *(undefined2 *)(iVar10 + 0xe6) = 0;
  return;
}

