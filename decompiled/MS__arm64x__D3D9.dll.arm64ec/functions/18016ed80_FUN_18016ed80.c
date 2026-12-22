/*
 * FUN_18016ed80 at 18016ed80
 * undefined FUN_18016ed80(void)
 * Address ranges: 18016ed80-18016f26f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18016ed80(undefined8 param_1,longlong param_2,uint param_3,longlong param_4,byte param_5)

{
  uint uVar1;
  bool bVar2;
  bool bVar3;
  uint uVar4;
  longlong extraout_x1;
  ulonglong uVar5;
  ushort *puVar6;
  longlong lVar7;
  uint uVar8;
  longlong lVar9;
  longlong lVar10;
  ushort uVar11;
  longlong lVar12;
  longlong lVar13;
  short sVar14;
  ushort uVar15;
  uint uVar16;
  ushort *extraout_x12;
  ushort *puVar17;
  uint uVar18;
  uint extraout_w15;
  uint extraout_w15_00;
  ushort uVar19;
  ushort uVar20;
  ushort uVar21;
  ushort uVar22;
  short sStack_80;
  undefined4 local_7e;
  longlong local_78;
  longlong lStack_70;
  ulonglong local_68;
  uint local_60 [4];
  uint local_50 [4];
  
  uVar5 = (ulonglong)param_5;
  lVar7 = param_4 + 0x542;
  uVar1 = param_3 << 2;
  local_68 = ((ulonglong)param_3 + (uVar5 + 2) * 8) * 0x10;
  uVar18 = *(uint *)(param_2 + (ulonglong)param_3 * 4);
  puVar6 = (ushort *)(local_68 + param_4);
  if ((param_5 & 1) == 0) {
    local_50[0] = uVar18 >> 0x16 & 7;
    local_50[1] = uVar18 >> 10 & 7;
    local_50[2] = uVar18 >> 0xd & 7;
    uVar16 = *(uint *)(param_2 + 0x20);
    uVar8 = *(uint *)(param_2 + 0x24);
    uVar4 = *(uint *)(param_2 + 0x28);
  }
  else {
    local_50[0] = uVar18 >> 0x19 & 7;
    local_50[1] = uVar18 >> 0x10 & 7;
    local_50[2] = uVar18 >> 0x13 & 7;
    uVar16 = *(uint *)(param_2 + 0x2c);
    uVar8 = *(uint *)(param_2 + 0x30);
    uVar4 = *(uint *)(param_2 + 0x34);
  }
  local_7e = 0;
  local_60[2] = (uVar4 >> (ulonglong)(uVar1 & 0x1f) & 0xf) << 4;
  uVar4 = uVar18;
  if (param_5 != 0) {
    uVar4 = uVar18 >> 5;
  }
  uVar4 = uVar4 & 0x1f;
  local_60[0] = (uVar16 >> (ulonglong)(uVar1 & 0x1f) & 0xf) << 4;
  local_60[1] = (uVar8 >> (ulonglong)(uVar1 & 0x1f) & 0xf) << 4;
  uVar11 = 0x20;
  if ((uVar18 & 0x70000000) != 0x50000000) {
    uVar11 = 0x10;
  }
  lVar9 = uVar5 * 8;
  *puVar6 = uVar11 | (ushort)param_5 << 8;
  lVar13 = (uVar5 + 0xa8) * 8;
  lVar12 = 0;
  bVar2 = false;
  do {
    if (((local_60[lVar12] >> 5 & 1) == 0) && (param_5 == 0 || uVar4 == 0x18)) {
      bVar3 = false;
      uVar11 = 0x50;
      uVar22 = 0x30;
      uVar21 = 0x40;
      uVar20 = 0x70;
      uVar19 = 0x60;
      lVar10 = lVar13;
    }
    else {
      bVar3 = true;
      uVar11 = 0x150;
      uVar22 = 0x130;
      uVar21 = 0x140;
      uVar20 = 0x170;
      uVar19 = 0x160;
      lVar10 = 0x548;
    }
    uVar18 = local_60[lVar12] & 0x10;
    uVar15 = 0x200;
    if (uVar18 == 0) {
      uVar15 = 0;
    }
    switch(local_50[lVar12]) {
    case 0:
      uVar11 = uVar22 | (ushort)(uVar18 != 0) << 9;
      break;
    case 1:
      if (((param_5 & 1) == 0) || (bVar3 || uVar4 != 0x18)) {
        uVar11 = *(ushort *)(lVar10 + param_4);
      }
      else {
        uVar11 = *(ushort *)(param_4 + 0x54c);
      }
      puVar6[lVar12 + 1] = uVar11 ^ uVar15;
      sVar14 = 0x10;
      goto LAB_18016efd0;
    case 2:
      puVar6[lVar12 + 1] = (ushort)param_3 & 0xff | uVar15 | uVar20;
      bVar2 = true;
      goto switchD_18016eefc_default;
    case 3:
      uVar11 = uVar19 | (ushort)(uVar18 != 0) << 9;
      break;
    case 4:
      uVar11 = uVar21 | (ushort)(uVar18 != 0) << 9;
      break;
    case 5:
      if ((param_5 & 1) == 0) {
        if (bVar3) goto LAB_18016efb0;
LAB_18016efb8:
        uVar11 = *(ushort *)(lVar7 + lVar9);
      }
      else if (bVar3) {
LAB_18016efb0:
        uVar11 = *(ushort *)(param_4 + 0x54a);
      }
      else {
        if (uVar4 != 0x18) goto LAB_18016efb8;
        uVar11 = *(ushort *)(param_4 + 0x54e);
      }
      puVar6[lVar12 + 1] = uVar11 ^ uVar15;
      sVar14 = 0x20;
LAB_18016efd0:
      (&sStack_80)[lVar12] = sVar14;
      goto switchD_18016eefc_default;
    case 6:
      uVar11 = uVar11 | (ushort)(uVar18 != 0) << 9;
      break;
    default:
      goto switchD_18016eefc_default;
    }
    puVar6[lVar12 + 1] = uVar11;
switchD_18016eefc_default:
    lVar12 = lVar12 + 1;
  } while (lVar12 != 3);
  if (bVar2) {
    uVar11 = *(ushort *)(param_4 + 0x544);
  }
  else {
    uVar11 = 0;
  }
  puVar6[4] = uVar11;
  if (bVar2) {
    uVar11 = *(ushort *)(param_4 + 0x546);
  }
  else {
    uVar11 = 0;
  }
  puVar6[5] = uVar11;
  puVar6[6] = 0;
  puVar6[7] = 0;
  if ((param_5 & 1) == 0) {
    *(undefined4 *)(param_4 + 0x544) = 0;
  }
  local_78 = lVar7;
  lStack_70 = lVar9;
  if ((uVar4 < 0x19) && ((0x1000ff0U >> (ulonglong)uVar4 & 1) != 0)) {
    puVar6[1] = 0;
    goto LAB_18016f254;
  }
  if (uVar4 - 0x12 < 4) {
    if ((puVar6[2] & 0xf0) == 0xa0) {
      uVar11 = *(ushort *)(param_4 + 0x548);
    }
    else {
      uVar11 = puVar6[2] | 0x100;
    }
  }
  else {
    if ((uVar4 - 0xd & 0xfffffffd) != 0) {
      if (uVar4 - 0x16 < 2) {
        puVar6[1] = 0;
        lVar12 = lVar13;
        if (param_5 != 0) {
          lVar12 = 0x548;
        }
        uVar11 = *(ushort *)(lVar12 + param_4);
        puVar6[3] = uVar11;
        if ((uVar11 & 0xf0) == 0x70) {
          uVar4 = FUN_18016ed18();
          param_4 = extraout_x1;
        }
        else {
          if ((*puVar6 & 0xf0) == 0x10) {
            *(ushort *)(lVar13 + param_4) = uVar11;
          }
          if ((*puVar6 & 0xf0) == 0x20) {
            *(ushort *)(lVar7 + lVar9) = puVar6[3];
          }
        }
        if ((uVar5 & 1) != 0) {
          return;
        }
        puVar6[6] = 0x90;
        *(undefined2 *)(param_4 + 0x544) = 0x90;
        if (uVar4 != 0x17) {
          return;
        }
        puVar6[7] = 0x90;
        *(undefined2 *)(param_4 + 0x546) = 0x90;
        return;
      }
      if (uVar4 - 0x19 < 2) goto LAB_18016f254;
      if (uVar4 == 1) {
        puVar17 = puVar6 + 2;
        puVar6[2] = *(ushort *)(param_4 + 0x548);
      }
      else {
        if (uVar4 != 2) {
          if (uVar4 == 3) {
            if ((puVar6[3] & 0xf0) != 0x70) {
              uVar18 = (uint)local_7e._2_2_;
              if ((*puVar6 & 0xf0) == 0x10) {
                if (local_7e._2_2_ == 0x20) {
                  FUN_18016ed18();
                  uVar18 = extraout_w15;
                }
                else {
                  *(ushort *)(lVar13 + param_4) = puVar6[3];
                }
              }
              if ((*puVar6 & 0xf0) != 0x20) goto LAB_18016f11c;
              if (uVar18 != 0x10) {
                *(ushort *)(lVar7 + lVar9) = puVar6[3];
                goto LAB_18016f11c;
              }
            }
            FUN_18016ed18();
LAB_18016f11c:
            puVar6[1] = 0;
            puVar6[2] = 0;
            return;
          }
          if (uVar4 == 0xe) {
            uVar11 = 0x160;
          }
          else if (uVar4 == 0x10) {
            uVar11 = *(ushort *)(param_4 + 0x548);
          }
          else {
            if (uVar4 != 0xc) {
              *puVar6 = 0;
              return;
            }
            uVar11 = 0x130;
          }
          goto LAB_18016f250;
        }
        puVar17 = (ushort *)((local_68 | 4) + param_4);
      }
      if ((*puVar17 & 0xf0) != 0x70) {
        uVar18 = local_7e & 0xffff;
        if ((*puVar6 & 0xf0) == 0x10) {
          if ((short)local_7e == 0x20) {
            FUN_18016ed18();
            puVar17 = extraout_x12;
            uVar18 = extraout_w15_00;
          }
          else {
            *(ushort *)(lVar13 + param_4) = *puVar17;
          }
        }
        if ((*puVar6 & 0xf0) != 0x20) goto LAB_18016f19c;
        if (uVar18 != 0x10) {
          *(ushort *)(lVar7 + lVar9) = *puVar17;
          goto LAB_18016f19c;
        }
      }
      FUN_18016ed18();
LAB_18016f19c:
      puVar6[3] = 0;
      puVar6[1] = 0;
      return;
    }
    uVar11 = (ushort)param_3 & 0xff | 0x170;
  }
LAB_18016f250:
  puVar6[1] = uVar11;
LAB_18016f254:
  FUN_18016ed18();
  return;
}

