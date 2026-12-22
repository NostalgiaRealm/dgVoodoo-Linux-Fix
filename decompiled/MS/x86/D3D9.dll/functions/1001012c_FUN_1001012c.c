/*
 * FUN_1001012c at 1001012c
 * int * __stdcall FUN_1001012c(uint * param_1, int param_2)
 * Address ranges: 1001012c-10010936
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Type propagation algorithm not settling */

int * FUN_1001012c(uint *param_1,int param_2)

{
  byte *pbVar1;
  longlong lVar2;
  bool bVar3;
  byte bVar4;
  byte bVar5;
  short sVar6;
  ushort uVar7;
  SIZE_T SVar8;
  int *piVar9;
  uint uVar10;
  char cVar11;
  uint uVar12;
  uint uVar13;
  uint *puVar14;
  int iVar15;
  undefined4 *puVar16;
  uint local_b8 [32];
  uint local_38;
  uint local_34;
  int *local_30;
  byte *local_2c;
  int *local_28;
  int local_24;
  uint local_20;
  uint local_1c;
  uint local_18;
  byte local_11;
  uint local_10;
  uint *local_c;
  byte local_5;
  
  lVar2 = (ulonglong)*(uint *)(param_2 + 0x4a9c) * 0x14;
  SVar8 = (SIZE_T)lVar2;
  if ((int)((ulonglong)lVar2 >> 0x20) != 0) {
    SVar8 = 0xffffffff;
  }
  piVar9 = (int *)FUN_100d0ac9(SVar8);
  if (piVar9 == (int *)0x0) {
    return (int *)0x0;
  }
  local_28 = piVar9;
  FUN_100d150c(piVar9,0,*(int *)(param_2 + 0x4a9c) * 0x14);
  puVar14 = param_1 + 1;
  local_11 = *(byte *)(param_2 + 0x4aa0);
  local_5 = 0;
  uVar13 = 0;
  local_b8[0] = 0;
  param_1 = puVar14;
LAB_10010196:
  local_10 = uVar13;
LAB_10010199:
  do {
    while( true ) {
      local_1c = *puVar14;
      bVar3 = true;
      local_20._0_1_ = (byte)(local_1c >> 0x1c);
      bVar5 = (byte)local_20 & 1;
      local_20 = (uint)bVar5;
      local_18 = 0;
      uVar10 = local_1c & 0xffff;
      if (0xfffe < uVar10) {
        *(undefined1 *)(piVar9 + uVar13 * 5) = 0xff;
        return piVar9;
      }
      if (uVar10 != 0xfffe) break;
      puVar14 = puVar14 + (local_1c >> 0x10);
switchD_100101e0_caseD_0:
      puVar14 = puVar14 + 1;
      param_1 = puVar14;
    }
    local_20._0_1_ = bVar5;
    if (uVar10 < 0x1d) {
      if (uVar10 == 0x1c) goto LAB_10010326;
      switch(uVar10) {
      case 0:
        goto switchD_100101e0_caseD_0;
      case 1:
      case 6:
      case 7:
      case 0xe:
      case 0xf:
      case 0x10:
      case 0x13:
        goto switchD_100101e0_caseD_1;
      case 2:
      case 5:
      case 8:
      case 9:
      case 10:
      case 0xb:
      case 0xc:
      case 0xd:
      case 0x11:
      case 0x14:
      case 0x15:
      case 0x16:
      case 0x17:
      case 0x18:
switchD_100101e0_caseD_2:
        local_18 = 2;
        break;
      case 4:
      case 0x12:
switchD_100101e0_caseD_4:
        local_18 = 3;
        break;
      case 0x19:
        piVar9[uVar13 * 5 + 1] = 0;
        piVar9[uVar13 * 5 + 2] = 0;
        piVar9[uVar13 * 5 + 3] = 0;
        uVar10 = puVar14[1];
        *(undefined1 *)((int)piVar9 + uVar13 * 0x14 + 1) = 0;
        *(ushort *)(piVar9 + uVar13 * 5 + 4) = (ushort)uVar10 & 0x7ff;
        *(undefined2 *)((int)piVar9 + uVar13 * 0x14 + 0x12) = 0xffff;
        goto LAB_1001022e;
      case 0x1a:
        iVar15 = uVar13 * 0x14;
        piVar9[uVar13 * 5 + 1] = 0;
        piVar9[uVar13 * 5 + 2] = 0;
        piVar9[uVar13 * 5 + 3] = 0;
        *(ushort *)(piVar9 + uVar13 * 5 + 4) = (ushort)puVar14[1] & 0x7ff;
        *(undefined2 *)(iVar15 + 0x12 + (int)piVar9) = 0xffff;
        uVar10 = (puVar14[2] >> 0x14 & 0x700 | puVar14[2] & 0x1800) >> 8;
        if (uVar10 == 0xe) {
          sVar6 = ((ushort)puVar14[2] & 0x7ff) + 0x43b;
LAB_1001029f:
          *(short *)(iVar15 + 0x12 + (int)piVar9) = sVar6;
        }
        else if (uVar10 == 0x13) {
          sVar6 = 0x42a;
          *(undefined1 *)((int)piVar9 + iVar15 + 3) = 1;
          goto LAB_1001029f;
        }
        piVar9[uVar13 * 5 + 3] = (uint)*(byte *)((int)puVar14 + 10);
        *(bool *)((int)piVar9 + iVar15 + 1) = (puVar14[2] & 0xf000000) == 0xd000000;
LAB_100102c0:
        param_1 = puVar14 + 3;
LAB_100102c5:
        bVar3 = false;
        local_c = param_1;
        uVar13 = local_10;
        goto LAB_100106a8;
      case 0x1b:
        uVar10 = (uint)local_5;
        local_5 = local_5 + 1;
        local_b8[uVar10] = uVar13;
        piVar9[uVar13 * 5 + 1] = 0;
        *(ushort *)(piVar9 + uVar13 * 5 + 4) = ((ushort)puVar14[2] & 0x7ff) + 0x42b;
        *(undefined2 *)((int)piVar9 + uVar13 * 0x14 + 0x12) = 0;
        puVar14 = puVar14 + 3;
        piVar9[uVar13 * 5 + 2] = 0;
        piVar9[uVar13 * 5 + 3] = 0;
        *(undefined1 *)((int)piVar9 + uVar13 * 0x14 + 1) = 0;
        goto LAB_10010231;
      }
      goto switchD_100101e0_caseD_3;
    }
    if (uVar10 < 0x2b) break;
    if (uVar10 < 0x4f) {
      if (uVar10 == 0x4e) {
switchD_100101e0_caseD_1:
        local_c = puVar14;
        local_18 = 1;
        goto LAB_100106a8;
      }
      if (uVar10 == 0x2b) {
        local_5 = local_5 - 1;
        piVar9[local_b8[local_5] * 5 + 1] = uVar13;
        goto LAB_10010326;
      }
      if (uVar10 == 0x2c) {
        piVar9[uVar13 * 5 + 1] = 0;
        piVar9[uVar13 * 5 + 2] = 0;
        piVar9[uVar13 * 5 + 3] = 0;
        piVar9[uVar13 * 5 + 4] = -1;
        *(undefined1 *)((int)piVar9 + uVar13 * 0x14 + 1) = 0;
        goto LAB_10010326;
      }
      if (uVar10 == 0x2d) goto LAB_10010419;
      if (uVar10 == 0x2e) goto switchD_10010349_caseD_23;
      if (uVar10 == 0x2f) goto switchD_10010349_caseD_1f;
      if (uVar10 != 0x30) goto switchD_100101e0_caseD_3;
    }
    else {
      if (uVar10 == 0x4f) goto switchD_100101e0_caseD_1;
      if (uVar10 != 0x51) {
        if ((uVar10 == 0x5e) || (uVar10 == 0x5f)) goto switchD_100101e0_caseD_2;
        if (uVar10 == 0x60) {
          piVar9[uVar13 * 5 + 1] = 0;
          piVar9[uVar13 * 5 + 4] = -0xfbd6;
          piVar9[uVar13 * 5 + 2] = (uint)*(byte *)((int)puVar14 + 6);
          piVar9[uVar13 * 5 + 3] = 0;
          *(undefined1 *)((int)piVar9 + uVar13 * 0x14 + 2) = 0;
          *(bool *)((int)piVar9 + uVar13 * 0x14 + 1) = (puVar14[1] & 0xf000000) == 0xd000000;
          goto LAB_1001022e;
        }
        goto switchD_100101e0_caseD_3;
      }
    }
    puVar14 = puVar14 + 6;
    param_1 = puVar14;
  } while( true );
  if (uVar10 == 0x2a) {
    uVar12 = (uint)local_5;
    uVar10 = local_b8[uVar12 - 1];
    local_b8[uVar12 - 1] = uVar13;
    local_b8[uVar12] = uVar13;
    piVar9[uVar10 * 5 + 1] = uVar13;
    bVar5 = (byte)local_20;
    goto LAB_10010326;
  }
  switch(uVar10) {
  case 0x1d:
    uVar10 = local_b8[local_5 - 1];
    uVar12 = uVar13;
    while (((uVar12 = uVar12 - 1, uVar10 < uVar12 &&
            (bVar4 = *(byte *)(piVar9 + uVar12 * 5) & 0x7f, puVar14 = param_1, bVar4 != 0x1d)) &&
           (bVar4 != 0x27))) {
      if (((bVar4 == 0x2c) || (bVar4 == 0x2d)) || (bVar4 == 0x60)) {
        piVar9[uVar12 * 5 + 1] = uVar13;
      }
    }
    break;
  case 0x1e:
    uVar10 = puVar14[1];
    for (uVar12 = uVar13; uVar12 != 0; uVar12 = uVar12 - 1) {
      if ((((*(byte *)(piVar9 + uVar12 * 5) & 0x7f) == 0x19) ||
          ((*(byte *)(piVar9 + uVar12 * 5) & 0x7f) == 0x1a)) &&
         ((uint)*(ushort *)(piVar9 + uVar12 * 5 + 4) == (uVar10 & 0x7ff))) {
        piVar9[uVar12 * 5 + 1] = uVar13;
      }
      puVar14 = param_1;
    }
    *(short *)(piVar9 + uVar13 * 5 + 4) = (short)(uVar10 & 0x7ff);
LAB_1001022e:
    puVar14 = puVar14 + 2;
    goto LAB_10010231;
  case 0x1f:
switchD_10010349_caseD_1f:
    puVar14 = puVar14 + 3;
    param_1 = puVar14;
    goto LAB_10010199;
  case 0x20:
  case 0x21:
    goto switchD_100101e0_caseD_2;
  case 0x22:
    goto switchD_100101e0_caseD_4;
  case 0x23:
  case 0x24:
switchD_10010349_caseD_23:
    local_18 = 1;
    goto switchD_100101e0_caseD_3;
  case 0x25:
    local_18 = (-(uint)(local_11 < 3) & 2) + 1;
    goto switchD_100101e0_caseD_3;
  case 0x26:
    uVar10 = (uint)local_5;
    local_5 = local_5 + 1;
    local_b8[uVar10] = uVar13;
    piVar9[uVar13 * 5 + 1] = 0;
    *(ushort *)(piVar9 + uVar13 * 5 + 4) = ((ushort)puVar14[1] & 0x7ff) + 0x42b;
    *(undefined2 *)((int)piVar9 + uVar13 * 0x14 + 0x12) = 0;
    piVar9[uVar13 * 5 + 2] = 0;
    piVar9[uVar13 * 5 + 3] = 0;
    *(undefined1 *)((int)piVar9 + uVar13 * 0x14 + 1) = 0;
    goto LAB_1001022e;
  case 0x27:
    uVar10 = local_b8[local_5 - 1];
    uVar12 = uVar13;
    while (((uVar12 = uVar12 - 1, uVar10 < uVar12 &&
            (bVar4 = *(byte *)(piVar9 + uVar12 * 5) & 0x7f, puVar14 = param_1, bVar4 != 0x1d)) &&
           (bVar4 != 0x27))) {
      if (((bVar4 == 0x2c) || (bVar4 == 0x2d)) || (bVar4 == 0x60)) {
        piVar9[uVar12 * 5 + 1] = uVar13;
      }
    }
    break;
  case 0x28:
    uVar10 = (uint)local_5;
    iVar15 = uVar13 * 0x14;
    local_5 = local_5 + 1;
    local_b8[uVar10] = uVar13;
    *(undefined2 *)(piVar9 + uVar13 * 5 + 4) = 0xffff;
    *(undefined2 *)((int)piVar9 + iVar15 + 0x12) = 0xffff;
    piVar9[uVar13 * 5 + 1] = 0;
    uVar10 = (puVar14[1] >> 0x14 & 0x700 | puVar14[1] & 0x1800) >> 8;
    if (uVar10 == 0xe) {
      sVar6 = ((ushort)puVar14[1] & 0x7ff) + 0x43b;
LAB_100103d4:
      *(short *)(piVar9 + uVar13 * 5 + 4) = sVar6;
    }
    else if (uVar10 == 0x13) {
      sVar6 = 0x42a;
      *(undefined1 *)((int)piVar9 + iVar15 + 3) = 1;
      goto LAB_100103d4;
    }
    piVar9[uVar13 * 5 + 2] = (uint)*(byte *)((int)puVar14 + 6);
    piVar9[uVar13 * 5 + 3] = 0;
    *(bool *)((int)piVar9 + iVar15 + 1) = (puVar14[1] & 0xf000000) == 0xd000000;
    param_1 = puVar14 + 2;
    goto LAB_100102c5;
  case 0x29:
    uVar10 = (uint)local_5;
    local_5 = local_5 + 1;
    local_b8[uVar10] = uVar13;
LAB_10010419:
    iVar15 = uVar13 * 0x14;
    piVar9[uVar13 * 5 + 1] = 0;
    uVar10 = FUN_1000ffa0(puVar14[1]);
    *(short *)(piVar9 + uVar13 * 5 + 4) = (short)uVar10;
    uVar10 = FUN_1000ffa0(puVar14[2]);
    *(short *)((int)piVar9 + iVar15 + 0x12) = (short)uVar10;
    piVar9[uVar13 * 5 + 2] = (uint)*(byte *)((int)puVar14 + 6);
    piVar9[uVar13 * 5 + 3] = (uint)*(byte *)((int)puVar14 + 10);
    *(byte *)((int)piVar9 + iVar15 + 2) = (byte)(*puVar14 >> 0x10) & 7;
    *(undefined1 *)((int)piVar9 + iVar15 + 1) = 0;
    goto LAB_100102c0;
  default:
    goto switchD_100101e0_caseD_3;
  }
  local_5 = local_5 - 1;
  uVar10 = local_b8[local_5];
  piVar9[uVar10 * 5 + 1] = uVar13;
  piVar9[uVar13 * 5 + 1] = uVar10;
LAB_10010326:
  local_20._0_1_ = bVar5;
  puVar14 = puVar14 + 1;
LAB_10010231:
  bVar3 = false;
  param_1 = puVar14;
  bVar5 = (byte)local_20;
switchD_100101e0_caseD_3:
  local_20._0_1_ = bVar5;
  local_c = puVar14;
LAB_100106a8:
  puVar14 = local_c;
  local_24 = uVar13 * 0x14;
  pbVar1 = (byte *)(piVar9 + uVar13 * 5);
  bVar5 = (byte)local_1c;
  local_2c = pbVar1;
  *pbVar1 = bVar5;
  if ((bVar5 == 0x4e) && (1 < *(byte *)(param_2 + 0x4aa0))) {
    *pbVar1 = 0xe;
    bVar5 = 0xe;
  }
  if (bVar3) {
    local_34 = local_c[1];
    local_38 = local_34 >> 0xd & 0xffffff01;
    param_1 = (uint *)(local_34 >> 0xd & 1);
    if ((byte)local_20 == 0) {
      *(undefined1 *)(local_24 + 0x13 + (int)piVar9) = 0xc3;
    }
    else {
      cVar11 = (char)(local_c[2] >> 0x10);
      *(char *)(local_24 + 0x13 + (int)piVar9) = cVar11;
      if ((local_c[(int)param_1 + 2] & 0xf000000) == 0xd000000) {
        *(char *)(local_24 + 0x13 + (int)piVar9) = cVar11 + '\x01';
      }
      param_1 = (uint *)((int)param_1 + 1);
    }
    if ((short)local_1c == 0x5e) {
      pbVar1[9] = (byte)(local_1c >> 0x10) & 7;
    }
    local_20 = local_10 * 10;
    local_1c = 0;
    if (local_18 != 0) {
      local_30 = piVar9 + local_10 * 5;
      uVar13 = 0;
      do {
        local_1c = puVar14[(int)param_1 + uVar13 + 2];
        uVar10 = FUN_1000ffa0(local_1c);
        *(short *)((int)local_30 + uVar13 * 2 + 1) = (short)uVar10;
        uVar10 = local_1c & 0xf000000;
        if (uVar10 == 0x1000000) {
          pbVar1[uVar13 + 10] = 1;
        }
        else if (uVar10 == 0xb000000) {
          pbVar1[uVar13 + 10] = 2;
        }
        else {
          pbVar1[uVar13 + 10] = (uVar10 != 0xc000000) - 1U & 3;
        }
        if (local_11 < 2) {
          pbVar1[uVar13 + 0xd] = (byte)(local_1c >> 0xd) & 1;
        }
        else {
          pbVar1[uVar13 + 0xd] = 0;
          if ((local_1c & 0x2000) != 0) {
            uVar10 = puVar14[(int)param_1 + uVar13 + 3];
            uVar12 = (uVar10 >> 0x14 & 0x700 | uVar10 & 0x1800) >> 8;
            if (uVar12 == 3) {
              uVar10 = uVar10 & 0xff0000;
              if (uVar10 == 0) {
                pbVar1[uVar13 + 0xd] = 1;
              }
              else if (uVar10 == 0x550000) {
                pbVar1[uVar13 + 0xd] = 2;
              }
              else if (uVar10 == 0xaa0000) {
                pbVar1[uVar13 + 0xd] = 3;
              }
              else if (uVar10 == 0xff0000) {
                pbVar1[uVar13 + 0xd] = 4;
              }
            }
            else if (uVar12 == 0xf) {
              pbVar1[uVar13 + 0xd] = 5;
            }
            param_1 = (uint *)((int)param_1 + 1);
          }
        }
        pbVar1[uVar13 + 7] = (byte)(local_1c >> 0x10);
        uVar13 = uVar13 + 1;
        piVar9 = local_28;
      } while (uVar13 < local_18);
    }
    uVar13 = local_34;
    param_1 = local_c + (int)param_1 + local_18 + 2;
    if (local_18 < 3) {
      puVar16 = (undefined4 *)((int)piVar9 + (local_18 * 2 | 1) + local_20 * 2);
      for (uVar10 = 3 - local_18 >> 1; uVar10 != 0; uVar10 = uVar10 - 1) {
        *puVar16 = 0xffffffff;
        puVar16 = puVar16 + 1;
      }
      for (uVar10 = (uint)((3 - local_18 & 1) != 0); piVar9 = local_28, uVar10 != 0;
          uVar10 = uVar10 - 1) {
        *(undefined2 *)puVar16 = 0xffff;
        puVar16 = (undefined4 *)((int)puVar16 + 2);
      }
    }
    uVar10 = FUN_1000ffa0(local_34);
    *(short *)(local_24 + 0x11 + (int)piVar9) = (short)uVar10;
    *(byte *)(local_24 + 0x10 + (int)piVar9) = (byte)(uVar13 >> 0x10) & 0xf;
    puVar14 = param_1;
    if ((2 < *(byte *)(param_2 + 0x4aa0)) &&
       (((byte)(uVar13 >> 0x1c) & 7 | (byte)(uVar13 >> 8) & 0x18) == 6)) {
      uVar7 = ((ushort)uVar13 & 0x7ff) + 0x44d;
      *(ushort *)(local_24 + 0x11 + (int)piVar9) = uVar7;
      if ((char)local_38 != '\0') {
        *(ushort *)(local_24 + 0x11 + (int)piVar9) = uVar7 | 0x8000;
      }
    }
  }
  else {
    *pbVar1 = bVar5 | 0x80;
  }
  uVar13 = local_10 + 1;
  goto LAB_10010196;
}

