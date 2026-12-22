/*
 * FUN_1800655f8 at 1800655f8
 * undefined __fastcall FUN_1800655f8(undefined8 param_1, longlong param_2, uint param_3, longlong param_4, byte param_5)
 * Address ranges: 1800655f8-180065beb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800655f8(undefined8 param_1,longlong param_2,uint param_3,longlong param_4,byte param_5)

{
  longlong lVar1;
  uint uVar2;
  ushort uVar3;
  byte bVar4;
  ushort uVar5;
  int iVar6;
  ulonglong uVar7;
  ushort *puVar8;
  ushort uVar9;
  longlong lVar10;
  byte bVar11;
  ulonglong uVar12;
  uint uVar13;
  ushort *puVar14;
  longlong lVar15;
  ushort uVar16;
  ushort uVar17;
  undefined1 local_res8 [4];
  short sStackX_c;
  undefined2 uStackX_e;
  ushort *local_res10;
  undefined4 local_res18;
  int local_70;
  int local_6c;
  int local_68;
  uint local_60 [8];
  
  bVar11 = param_5;
  uVar12 = (ulonglong)param_5;
  lVar10 = 0;
  uVar2 = *(uint *)(param_2 + (ulonglong)param_3 * 4);
  bVar4 = (byte)param_3 * '\x04';
  puVar14 = (ushort *)(((ulonglong)param_3 + (uVar12 + 2) * 8) * 0x10 + param_4);
  if (param_5 == 0) {
    local_60[0] = uVar2 >> 0x16 & 7;
    local_60[1] = uVar2 >> 10 & 7;
    local_60[2] = uVar2 >> 0xd & 7;
    local_70 = (*(uint *)(param_2 + 0x20) >> (bVar4 & 0x1f) & 0xf) << 4;
    local_6c = (*(uint *)(param_2 + 0x24) >> (bVar4 & 0x1f) & 0xf) << 4;
    uVar13 = *(uint *)(param_2 + 0x28);
  }
  else {
    local_60[0] = uVar2 >> 0x19 & 7;
    local_60[1] = uVar2 >> 0x10 & 7;
    local_60[2] = uVar2 >> 0x13 & 7;
    local_70 = (*(uint *)(param_2 + 0x2c) >> (bVar4 & 0x1f) & 0xf) << 4;
    local_6c = (*(uint *)(param_2 + 0x30) >> (bVar4 & 0x1f) & 0xf) << 4;
    uVar13 = *(uint *)(param_2 + 0x34);
  }
  lVar1 = uVar12 * 8 + 0x540;
  uStackX_e = (undefined2)((ulonglong)param_1 >> 0x30);
  _local_res8 = (uint6)(ushort)(short)param_1;
  local_68 = (uVar13 >> (bVar4 & 0x1f) & 0xf) << 4;
  uVar3 = (ushort)param_5;
  uVar13 = uVar2 >> 5;
  if (param_5 == 0) {
    uVar13 = uVar2;
  }
  param_5 = 0;
  uVar13 = uVar13 & 0x1f;
  uVar5 = 0x10;
  if ((uVar2 & 0x70000000) == 0x50000000) {
    uVar5 = 0x20;
  }
  local_res10 = (ushort *)(lVar1 + param_4);
  *puVar14 = uVar5 | uVar3 << 8;
  do {
    uVar5 = 0;
    uVar3 = 0x160;
    if (((*(byte *)(&local_70 + lVar10) & 0x20) == 0) && ((bVar11 == 0 || (uVar13 == 0x18)))) {
      uVar16 = 0x40;
      local_res18 = 0x50;
      uVar3 = 0x60;
      uVar17 = 0x30;
      lVar15 = lVar1;
    }
    else {
      uVar5 = 0x100;
      uVar17 = 0x130;
      local_res18 = CONCAT22(local_res18._2_2_,0x150);
      lVar15 = 0x548;
      uVar16 = 0x140;
    }
    uVar2 = local_60[lVar10];
    uVar9 = (*(ushort *)(&local_70 + lVar10) & 0x10) << 5;
    if (uVar2 == 0) {
      uVar7 = (ulonglong)param_5;
LAB_1800658c1:
      puVar14[lVar10 + 1] = uVar9 | uVar17;
    }
    else if (uVar2 == 1) {
      if (((bVar11 == 0) || (uVar5 != 0)) || (uVar13 != 0x18)) {
        uVar3 = *(ushort *)(lVar15 + param_4);
      }
      else {
        uVar3 = *(ushort *)(param_4 + 0x54c);
      }
      uVar7 = (ulonglong)param_5;
      puVar14[lVar10 + 1] = uVar9 ^ uVar3;
      *(undefined2 *)(local_res8 + lVar10 * 2) = 0x10;
    }
    else if (uVar2 == 2) {
      uVar5 = (byte)((byte)param_3 | 0x70) | uVar9 | uVar5;
      puVar14[lVar10 + 1] = uVar5;
      uVar7 = CONCAT71((uint7)(byte)(uVar5 >> 8),1);
      param_5 = 1;
    }
    else if ((uVar2 == 3) || (uVar3 = uVar16, uVar2 == 4)) {
      uVar7 = (ulonglong)param_5;
      puVar14[lVar10 + 1] = uVar9 | uVar3;
    }
    else {
      iVar6 = uVar2 - 5;
      if (iVar6 == 0) {
        if (bVar11 == 0) {
          if (uVar5 != 0) goto LAB_180065806;
LAB_18006580f:
          uVar3 = *(ushort *)(param_4 + 0x542 + uVar12 * 8);
        }
        else if (uVar5 == 0) {
          if (uVar13 != 0x18) goto LAB_18006580f;
          uVar3 = *(ushort *)(param_4 + 0x54e);
        }
        else {
LAB_180065806:
          uVar3 = *(ushort *)(param_4 + 0x54a);
        }
        uVar7 = (ulonglong)param_5;
        *(undefined2 *)(local_res8 + lVar10 * 2) = 0x20;
        puVar14[lVar10 + 1] = uVar3 ^ uVar9;
      }
      else {
        uVar7 = (ulonglong)CONCAT31((int3)((uint)iVar6 >> 8),param_5);
        if (iVar6 == 1) {
          uVar17 = (ushort)local_res18;
          goto LAB_1800658c1;
        }
      }
    }
    lVar10 = lVar10 + 1;
  } while (lVar10 != 3);
  uVar3 = 0;
  uVar5 = uVar3;
  if ((char)uVar7 != '\0') {
    uVar5 = *(ushort *)(param_4 + 0x544);
  }
  puVar14[4] = uVar5;
  if ((char)uVar7 != '\0') {
    uVar3 = *(ushort *)(param_4 + 0x546);
  }
  puVar14[5] = uVar3;
  puVar14[6] = 0;
  puVar14[7] = 0;
  if (bVar11 == 0) {
    *(undefined4 *)(param_4 + 0x544) = 0;
  }
  if (uVar13 < 0xe) {
    if (uVar13 == 0xd) {
LAB_180065afe:
      uVar7 = 0x170;
      uVar3 = (ushort)param_3 & 0xff | 0x170;
      goto LAB_180065a9e;
    }
    if (uVar13 < 8) {
      if (uVar13 != 7) {
        if (uVar13 == 1) {
          puVar14[2] = *(ushort *)(param_4 + 0x548);
        }
        else if (uVar13 != 2) {
          if (uVar13 == 3) {
            uVar3 = puVar14[3];
            uVar7 = (ulonglong)uVar3;
            if (((byte)uVar3 & 0xf0) != 0x70) {
              if ((*puVar14 & 0xf0) == 0x10) {
                if (sStackX_c == 0x20) {
                  FUN_180065584(uVar7,param_4,param_3,bVar11);
                }
                else {
                  *local_res10 = uVar3;
                }
              }
              if ((*puVar14 & 0xf0) != 0x20) goto LAB_1800659db;
              if (sStackX_c != 0x10) {
                *(ushort *)(param_4 + 0x542 + uVar12 * 8) = puVar14[3];
                goto LAB_1800659db;
              }
            }
            FUN_180065584(uVar7,param_4,param_3,(byte)uVar12);
LAB_1800659db:
            puVar14[1] = 0;
            puVar14[2] = 0;
            return;
          }
          if (((uVar13 != 4) && (uVar13 != 5)) && (uVar13 != 6)) goto LAB_180065b4a;
          goto LAB_18006596d;
        }
        uVar3 = puVar14[2];
        uVar7 = (ulonglong)uVar3;
        if (((byte)uVar3 & 0xf0) != 0x70) {
          if ((*puVar14 & 0xf0) == 0x10) {
            if (local_res8._2_2_ == 0x20) {
              FUN_180065584(uVar7,param_4,param_3,bVar11);
            }
            else {
              *local_res10 = uVar3;
            }
          }
          if ((*puVar14 & 0xf0) != 0x20) goto LAB_180065a58;
          if (local_res8._2_2_ != 0x10) {
            *(ushort *)(param_4 + 0x542 + uVar12 * 8) = puVar14[2];
            goto LAB_180065a58;
          }
        }
        FUN_180065584(uVar7,param_4,param_3,(byte)uVar12);
LAB_180065a58:
        puVar14[3] = 0;
        puVar14[1] = 0;
        return;
      }
    }
    else if (((uVar13 != 8) && (uVar13 != 9)) && ((uVar13 != 10 && (uVar13 != 0xb)))) {
      if (uVar13 != 0xc) goto LAB_180065b4a;
      uVar3 = 0x130;
      goto LAB_180065a9e;
    }
  }
  else {
    if (uVar13 < 0x16) {
      if (uVar13 == 0x15) {
LAB_180065adf:
        if (((byte)puVar14[2] & 0xf0) == 0xa0) {
          uVar3 = *(ushort *)(param_4 + 0x548);
        }
        else {
          uVar3 = puVar14[2] | 0x100;
        }
        uVar7 = (ulonglong)uVar3;
        puVar14[1] = uVar3;
      }
      else {
        if (uVar13 == 0xe) {
          uVar3 = 0x160;
        }
        else {
          if (uVar13 == 0xf) goto LAB_180065afe;
          if (uVar13 != 0x10) {
            if (((uVar13 != 0x12) && (uVar13 != 0x13)) && (uVar13 != 0x14)) goto LAB_180065b4a;
            goto LAB_180065adf;
          }
          uVar3 = *(ushort *)(param_4 + 0x548);
        }
LAB_180065a9e:
        puVar14[1] = uVar3;
      }
      goto LAB_180065aa3;
    }
    if ((uVar13 == 0x16) || (uVar13 == 0x17)) {
      puVar14[1] = 0;
      puVar8 = (ushort *)(param_4 + 0x548);
      if (bVar11 == 0) {
        puVar8 = local_res10;
      }
      uVar3 = *puVar8;
      puVar14[3] = uVar3;
      if (((byte)uVar3 & 0xf0) == 0x70) {
        FUN_180065584((ulonglong)uVar3,param_4,param_3,bVar11);
        bVar11 = (byte)uVar12;
      }
      else {
        if ((*puVar14 & 0xf0) == 0x10) {
          *local_res10 = uVar3;
        }
        if ((*puVar14 & 0xf0) == 0x20) {
          *(ushort *)(param_4 + 0x542 + uVar12 * 8) = puVar14[3];
        }
      }
      if (bVar11 != 0) {
        return;
      }
      puVar14[6] = 0x90;
      *(undefined2 *)(param_4 + 0x544) = 0x90;
      if (uVar13 != 0x17) {
        return;
      }
      puVar14[7] = 0x90;
      *(undefined2 *)(param_4 + 0x546) = 0x90;
      return;
    }
    if (uVar13 != 0x18) {
      if ((uVar13 != 0x19) && (uVar13 != 0x1a)) {
LAB_180065b4a:
        *puVar14 = 0;
        return;
      }
      goto LAB_180065aa3;
    }
  }
LAB_18006596d:
  puVar14[1] = 0;
LAB_180065aa3:
  FUN_180065584(uVar7,param_4,param_3,bVar11);
  return;
}

