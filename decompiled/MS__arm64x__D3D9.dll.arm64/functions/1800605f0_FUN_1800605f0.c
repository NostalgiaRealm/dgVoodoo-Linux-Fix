/*
 * FUN_1800605f0 at 1800605f0
 * undefined FUN_1800605f0(void)
 * Address ranges: 1800605f0-180060ad3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800605f0(undefined8 param_1,longlong param_2,uint param_3,longlong param_4,byte param_5)

{
  longlong lVar1;
  uint uVar2;
  bool bVar3;
  bool bVar4;
  uint uVar5;
  longlong extraout_x1;
  ulonglong uVar6;
  ushort *puVar7;
  longlong lVar8;
  ushort uVar9;
  uint uVar10;
  ushort uVar11;
  longlong lVar12;
  longlong lVar13;
  uint uVar14;
  uint uVar15;
  uint extraout_w13;
  uint extraout_w13_00;
  ushort *extraout_x14;
  ushort *puVar16;
  ulonglong uVar17;
  ushort uVar18;
  ushort uVar19;
  ushort uVar20;
  ushort uVar21;
  longlong lVar22;
  short sStack_80;
  undefined4 local_7e;
  uint local_78 [4];
  uint local_68 [6];
  
  uVar6 = (ulonglong)param_5;
  lVar1 = param_4 + 0x542;
  uVar2 = param_3 << 2;
  uVar17 = ((ulonglong)param_3 + (uVar6 + 2) * 8) * 0x10;
  uVar15 = *(uint *)(param_2 + (ulonglong)param_3 * 4);
  puVar7 = (ushort *)(uVar17 + param_4);
  if ((param_5 & 1) == 0) {
    local_68[0] = uVar15 >> 0x16 & 7;
    local_68[1] = uVar15 >> 10 & 7;
    local_68[2] = uVar15 >> 0xd & 7;
    uVar14 = *(uint *)(param_2 + 0x20);
    uVar10 = *(uint *)(param_2 + 0x24);
    uVar5 = *(uint *)(param_2 + 0x28);
  }
  else {
    local_68[0] = uVar15 >> 0x19 & 7;
    local_68[1] = uVar15 >> 0x10 & 7;
    local_68[2] = uVar15 >> 0x13 & 7;
    uVar14 = *(uint *)(param_2 + 0x2c);
    uVar10 = *(uint *)(param_2 + 0x30);
    uVar5 = *(uint *)(param_2 + 0x34);
  }
  local_7e = 0;
  local_78[2] = (uVar5 >> (ulonglong)(uVar2 & 0x1f) & 0xf) << 4;
  uVar5 = uVar15;
  if (param_5 != 0) {
    uVar5 = uVar15 >> 5;
  }
  uVar5 = uVar5 & 0x1f;
  local_78[0] = (uVar14 >> (ulonglong)(uVar2 & 0x1f) & 0xf) << 4;
  local_78[1] = (uVar10 >> (ulonglong)(uVar2 & 0x1f) & 0xf) << 4;
  uVar11 = 0x20;
  if ((uVar15 & 0x70000000) != 0x50000000) {
    uVar11 = 0x10;
  }
  lVar8 = uVar6 * 8;
  *puVar7 = uVar11 | (ushort)param_5 << 8;
  lVar13 = (uVar6 + 0xa8) * 8;
  lVar12 = 0;
  bVar3 = false;
  do {
    if (((local_78[lVar12] >> 5 & 1) == 0) && (param_5 == 0 || uVar5 == 0x18)) {
      bVar4 = false;
      uVar11 = 0x50;
      uVar21 = 0x30;
      uVar20 = 0x40;
      uVar19 = 0x70;
      uVar18 = 0x60;
      lVar22 = lVar13;
    }
    else {
      bVar4 = true;
      uVar11 = 0x150;
      uVar21 = 0x130;
      uVar20 = 0x140;
      uVar19 = 0x170;
      uVar18 = 0x160;
      lVar22 = 0x548;
    }
    uVar15 = local_78[lVar12] & 0x10;
    uVar9 = 0x200;
    if (uVar15 == 0) {
      uVar9 = 0;
    }
    switch(local_68[lVar12]) {
    case 0:
      uVar11 = uVar21 | (ushort)(uVar15 != 0) << 9;
      goto LAB_180060778;
    case 1:
      if (((param_5 & 1) == 0) || (bVar4 || uVar5 != 0x18)) {
        uVar11 = *(ushort *)(lVar22 + param_4);
      }
      else {
        uVar11 = *(ushort *)(param_4 + 0x54c);
      }
      puVar7[lVar12 + 1] = uVar11 ^ uVar9;
      (&sStack_80)[lVar12] = 0x10;
      break;
    case 2:
      puVar7[lVar12 + 1] = (ushort)param_3 & 0xff | uVar9 | uVar19;
      bVar3 = true;
      break;
    case 3:
      uVar11 = uVar18 | (ushort)(uVar15 != 0) << 9;
      goto LAB_180060778;
    case 4:
      uVar11 = uVar20 | (ushort)(uVar15 != 0) << 9;
      goto LAB_180060778;
    case 5:
      if ((param_5 & 1) == 0) {
        if (bVar4) goto LAB_180060820;
LAB_180060828:
        uVar11 = *(ushort *)(lVar1 + lVar8);
      }
      else if (bVar4) {
LAB_180060820:
        uVar11 = *(ushort *)(param_4 + 0x54a);
      }
      else {
        if (uVar5 != 0x18) goto LAB_180060828;
        uVar11 = *(ushort *)(param_4 + 0x54e);
      }
      puVar7[lVar12 + 1] = uVar11 ^ uVar9;
      (&sStack_80)[lVar12] = 0x20;
      break;
    case 6:
      uVar11 = uVar11 | (ushort)(uVar15 != 0) << 9;
LAB_180060778:
      puVar7[lVar12 + 1] = uVar11;
    }
    lVar12 = lVar12 + 1;
  } while (lVar12 != 3);
  if (bVar3) {
    uVar11 = *(ushort *)(param_4 + 0x544);
  }
  else {
    uVar11 = 0;
  }
  puVar7[4] = uVar11;
  if (bVar3) {
    uVar11 = *(ushort *)(param_4 + 0x546);
  }
  else {
    uVar11 = 0;
  }
  puVar7[5] = uVar11;
  puVar7[6] = 0;
  puVar7[7] = 0;
  if ((param_5 & 1) == 0) {
    *(undefined4 *)(param_4 + 0x544) = 0;
  }
  if ((uVar5 < 0x19) && ((0x1000ff0U >> (ulonglong)uVar5 & 1) != 0)) {
    puVar7[1] = 0;
    goto LAB_180060ab4;
  }
  if (uVar5 - 0x12 < 4) {
    if ((puVar7[2] & 0xf0) == 0xa0) {
      uVar11 = *(ushort *)(param_4 + 0x548);
    }
    else {
      uVar11 = puVar7[2] | 0x100;
    }
  }
  else {
    if ((uVar5 - 0xd & 0xfffffffd) != 0) {
      if (uVar5 - 0x16 < 2) {
        puVar7[1] = 0;
        lVar12 = lVar13;
        if (param_5 != 0) {
          lVar12 = 0x548;
        }
        uVar11 = *(ushort *)(lVar12 + param_4);
        puVar7[3] = uVar11;
        if ((uVar11 & 0xf0) == 0x70) {
          uVar5 = func_0x00018016ed18();
          param_4 = extraout_x1;
        }
        else {
          if ((*puVar7 & 0xf0) == 0x10) {
            *(ushort *)(lVar13 + param_4) = uVar11;
          }
          if ((*puVar7 & 0xf0) == 0x20) {
            *(ushort *)(lVar1 + lVar8) = puVar7[3];
          }
        }
        if ((uVar6 & 1) != 0) {
          return;
        }
        puVar7[6] = 0x90;
        *(undefined2 *)(param_4 + 0x544) = 0x90;
        if (uVar5 != 0x17) {
          return;
        }
        puVar7[7] = 0x90;
        *(undefined2 *)(param_4 + 0x546) = 0x90;
        return;
      }
      if (uVar5 - 0x19 < 2) goto LAB_180060ab4;
      if (uVar5 == 1) {
        puVar16 = puVar7 + 2;
        puVar7[2] = *(ushort *)(param_4 + 0x548);
      }
      else {
        if (uVar5 != 2) {
          if (uVar5 == 3) {
            if ((puVar7[3] & 0xf0) != 0x70) {
              uVar15 = (uint)local_7e._2_2_;
              if ((*puVar7 & 0xf0) == 0x10) {
                if (local_7e._2_2_ == 0x20) {
                  func_0x00018016ed18();
                  uVar15 = extraout_w13;
                }
                else {
                  *(ushort *)(lVar13 + param_4) = puVar7[3];
                }
              }
              if ((*puVar7 & 0xf0) != 0x20) goto LAB_18006097c;
              if (uVar15 != 0x10) {
                *(ushort *)(lVar1 + lVar8) = puVar7[3];
                goto LAB_18006097c;
              }
            }
            func_0x00018016ed18();
LAB_18006097c:
            puVar7[1] = 0;
            puVar7[2] = 0;
            return;
          }
          if (uVar5 == 0xe) {
            uVar11 = 0x160;
          }
          else if (uVar5 == 0x10) {
            uVar11 = *(ushort *)(param_4 + 0x548);
          }
          else {
            if (uVar5 != 0xc) {
              *puVar7 = 0;
              return;
            }
            uVar11 = 0x130;
          }
          goto LAB_180060ab0;
        }
        puVar16 = (ushort *)((uVar17 | 4) + param_4);
      }
      if ((*puVar16 & 0xf0) != 0x70) {
        uVar15 = local_7e & 0xffff;
        if ((*puVar7 & 0xf0) == 0x10) {
          if ((short)local_7e == 0x20) {
            func_0x00018016ed18();
            puVar16 = extraout_x14;
            uVar15 = extraout_w13_00;
          }
          else {
            *(ushort *)(lVar13 + param_4) = *puVar16;
          }
        }
        if ((*puVar7 & 0xf0) != 0x20) goto LAB_1800609fc;
        if (uVar15 != 0x10) {
          *(ushort *)(lVar1 + lVar8) = *puVar16;
          goto LAB_1800609fc;
        }
      }
      func_0x00018016ed18();
LAB_1800609fc:
      puVar7[3] = 0;
      puVar7[1] = 0;
      return;
    }
    uVar11 = (ushort)param_3 & 0xff | 0x170;
  }
LAB_180060ab0:
  puVar7[1] = uVar11;
LAB_180060ab4:
  func_0x00018016ed18();
  return;
}

