/*
 * FUN_1001c760 at 1001c760
 * undefined FUN_1001c760(void)
 * Address ranges: 1001c760-1001d1ab
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1001c760(undefined8 param_1,uint *param_2,uint param_3)

{
  short *psVar1;
  byte *pbVar2;
  byte *pbVar3;
  int iVar4;
  uint uVar5;
  byte bVar6;
  bool bVar7;
  undefined2 uVar8;
  ushort uVar9;
  int iVar10;
  uint extraout_w1;
  int extraout_w1_00;
  uint uVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  byte bVar17;
  undefined4 uVar18;
  uint uVar19;
  uint uVar20;
  ulonglong uVar21;
  int iVar22;
  int extraout_w10;
  int extraout_w10_00;
  ushort *extraout_w10_01;
  int extraout_w11;
  uint extraout_w12;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  uint local_c4 [33];
  
  uVar21 = (ulonglong)*(uint *)(param_3 + 0x4a9c) * 0x14;
  uVar18 = (undefined4)uVar21;
  if (uVar21 >> 0x20 != 0) {
    uVar18 = 0xffffffff;
  }
  iVar10 = FUN_10156250(uVar18);
  if (iVar10 == 0) {
    return 0;
  }
  FUN_10156570(iVar10,0,((ulonglong)(uint)(*(int *)(param_3 + 0x4a9c) * 5) & 0x3fffffff) << 2);
  local_c4[1] = 0;
  bVar6 = *(byte *)(param_3 + 0x4aa0);
  uVar24 = 0;
  uVar23 = 0;
  uVar25 = 1;
  if (bVar6 < 3) {
    uVar25 = 3;
  }
  local_c4[0] = param_3;
LAB_1001c7f8:
  param_2 = param_2 + 1;
LAB_1001c7fc:
  do {
    uVar11 = *param_2;
    uVar21 = 0;
    bVar7 = true;
    uVar20 = uVar11 & 0xffff;
    uVar26 = 1;
    if ((uVar20 < 0x12) && ((0x23f24U >> (ulonglong)(uVar11 & 0x1f) & 1) != 0)) {
LAB_1001cebc:
      uVar21 = 2;
      goto LAB_1001cec0;
    }
    if ((uVar20 < 0x14) && ((0x9c0c2U >> (ulonglong)(uVar11 & 0x1f) & 1) != 0)) {
LAB_1001ceb4:
      uVar21 = 1;
      goto LAB_1001cec0;
    }
    if ((uVar20 - 0x14 < 5) ||
       ((uVar20 - 0x20 < 0x3f &&
        ((0x4000000000000003U >> ((ulonglong)(uVar20 - 0x20) & 0x3f) & 1) != 0))))
    goto LAB_1001cebc;
    if ((uVar20 < 0x2f) && ((0x401800000000U >> ((ulonglong)uVar20 & 0x3f) & 1) != 0))
    goto LAB_1001ceb4;
    if ((uVar20 - 0x12 & 0xffffffef) == 0) {
LAB_1001c954:
      uVar21 = 3;
      goto LAB_1001cec0;
    }
    if (uVar20 - 0x4e < 2) goto LAB_1001ceb4;
    if (uVar20 == 0x25) {
      uVar21 = (ulonglong)uVar25;
LAB_1001cec0:
      uVar14 = (ulonglong)(uVar23 * 5);
      bVar17 = (byte)uVar11;
      pbVar3 = (byte *)(iVar10 + uVar23 * 0x14);
      *pbVar3 = bVar17;
      if ((uVar11 & 0xff) == 0x4e) {
        if (*(byte *)(param_3 + 0x4aa0) < 2) {
          bVar17 = 0x4e;
        }
        else {
          bVar17 = 0xe;
          *pbVar3 = 0xe;
        }
      }
      if (bVar7) {
        uVar5 = param_2[1];
        pbVar2 = pbVar3 + 0x13;
        uVar19 = uVar5 & 0x2000;
        uVar13 = (ulonglong)(uVar19 != 0);
        if ((uVar11 >> 0x1c & 1) == 0) {
          *pbVar2 = 0xc3;
        }
        else {
          bVar17 = (byte)(param_2[2] >> 0x10);
          *pbVar2 = bVar17;
          if ((param_2[(uVar19 != 0) + 2] & 0xf000000) == 0xd000000) {
            *pbVar2 = bVar17 + 1;
          }
          if (uVar19 != 0) {
            uVar26 = 2;
          }
          uVar13 = (ulonglong)uVar26;
        }
        iVar22 = (int)uVar13;
        if (uVar20 == 0x5e) {
          pbVar3[9] = (byte)(uVar11 >> 0x10) & 7;
        }
        uVar20 = 0;
        uVar26 = 0;
        if ((int)uVar21 != 0) {
          uVar12 = (ulonglong)(uVar23 * 5);
          uVar15 = 3;
          uVar16 = 2;
          do {
            uVar8 = FUN_1001c6c0(param_2[uVar20 + (int)uVar13 + 2]);
            uVar26 = (uint)uVar21;
            uVar20 = extraout_w12 & 0xf000000;
            *(undefined2 *)(iVar10 + (extraout_w1_00 + (int)uVar12 * 2) * 2 + 1) = uVar8;
            iVar4 = extraout_w1_00 + (int)uVar14 * 4 + iVar10;
            pbVar3 = (byte *)(iVar4 + 10);
            if (uVar20 == 0x1000000) {
              *pbVar3 = 1;
            }
            else if (uVar20 == 0xb000000) {
              *pbVar3 = (byte)uVar16;
            }
            else {
              bVar17 = 0;
              if (uVar20 == 0xc000000) {
                bVar17 = (byte)uVar15;
              }
              *pbVar3 = bVar17;
            }
            pbVar3 = (byte *)(iVar4 + 0xd);
            if (bVar6 < 2) {
              *pbVar3 = (byte)(extraout_w12 >> 0xd) & 1;
            }
            else {
              *pbVar3 = 0;
              if ((extraout_w12 >> 0xd & 1) != 0) {
                uVar20 = *(uint *)(extraout_w11 + 0xc);
                uVar11 = (uVar20 & 0x1800 | uVar20 >> 0x14 & 0x7ff) >> 8;
                if (uVar11 == 3) {
                  uVar20 = uVar20 & 0xff0000;
                  if (uVar20 == 0) {
                    *pbVar3 = 1;
                  }
                  else if (uVar20 == 0x550000) {
                    *pbVar3 = (byte)uVar16;
                  }
                  else if (uVar20 == 0xaa0000) {
                    *pbVar3 = (byte)uVar15;
                  }
                  else if (uVar20 == 0xff0000) {
                    bVar17 = 4;
                    goto LAB_1001d06c;
                  }
                }
                else if (uVar11 == 0xf) {
                  bVar17 = 5;
LAB_1001d06c:
                  *pbVar3 = bVar17;
                }
                uVar13 = (ulonglong)((int)uVar13 + 1);
              }
            }
            iVar22 = (int)uVar13;
            uVar20 = extraout_w1_00 + 1;
            *(char *)(iVar4 + 7) = (char)(extraout_w12 >> 0x10);
          } while (uVar20 < uVar26);
        }
        param_2 = param_2 + iVar22 + uVar26 + 2;
        if (uVar26 < 3) {
          FUN_10156570(((uVar26 + uVar23 * 10) * 2 | 1) + iVar10,0xffff,(ulonglong)(3 - uVar26) << 1
                      );
        }
        uVar9 = FUN_1001c6c0(uVar5);
        *extraout_w10_01 = uVar9;
        *(byte *)(iVar10 + uVar23 * 0x14 + 0x10) = (byte)(uVar5 >> 0x10) & 0xf;
        if ((2 < *(byte *)(local_c4[0] + 0x4aa0)) &&
           ((uVar5 & 0x1800 | uVar5 >> 0x14 & 0x7ff) >> 8 == 6)) {
          uVar9 = ((ushort)uVar5 & 0x7ff) + 0x44d;
          *extraout_w10_01 = uVar9;
          if (uVar19 != 0) {
            *extraout_w10_01 = uVar9 | 0x8000;
          }
        }
      }
      else {
        *pbVar3 = bVar17 | 0x80;
      }
      uVar23 = uVar23 + 1;
      goto LAB_1001c7fc;
    }
    if (uVar20 == 0x26) {
      uVar19 = uVar24 & 0xff;
      uVar24 = uVar19 + 1;
      iVar22 = iVar10 + uVar23 * 0x14;
      *(undefined4 *)(iVar22 + 4) = 0;
      local_c4[uVar19 + 1] = uVar23;
      *(ushort *)(iVar22 + 0x10) = ((ushort)param_2[1] & 0x7ff) + 0x42b;
      *(undefined2 *)(iVar22 + 0x12) = 0;
      *(undefined8 *)(iVar22 + 8) = 0;
LAB_1001cc18:
      *(undefined1 *)(iVar22 + 1) = 0;
LAB_1001cc20:
      bVar7 = false;
      param_2 = param_2 + 2;
      goto LAB_1001cec0;
    }
    if (uVar20 == 0x27) {
      uVar19 = local_c4[uVar24 & 0xff];
      uVar5 = uVar23;
      while (uVar5 = uVar5 - 1, uVar19 < uVar5) {
        pbVar3 = (byte *)(iVar10 + uVar5 * 0x14);
        bVar17 = *pbVar3 & 0x7f;
        if (bVar17 == 0x27 || bVar17 == 0x1d) break;
        if ((byte)(bVar17 - 0x2c) < 2 || bVar17 == 0x60) {
          *(uint *)(pbVar3 + 4) = uVar23;
        }
      }
LAB_1001caa0:
      uVar19 = (uVar24 & 0xff) + 0xff;
      uVar24 = uVar19 & 0xff;
      uVar19 = local_c4[(uVar19 & 0xff) + 1];
      *(uint *)(iVar10 + uVar19 * 0x14 + 4) = uVar23;
      *(uint *)(iVar10 + uVar23 * 0x14 + 4) = uVar19;
      goto LAB_1001cad4;
    }
    if (uVar20 == 0x28) {
      iVar22 = iVar10 + uVar23 * 0x14;
      uVar19 = uVar24 & 0xff;
      uVar24 = uVar19 + 1;
      *(undefined4 *)(iVar22 + 4) = 0;
      psVar1 = (short *)(iVar22 + 0x10);
      local_c4[uVar19 + 1] = uVar23;
      psVar1[0] = -1;
      psVar1[1] = -1;
      uVar19 = param_2[1];
      uVar5 = (uVar19 & 0x1800 | uVar19 >> 0x14 & 0x7ff) >> 8;
      if (uVar5 == 0xe) {
        *psVar1 = ((ushort)uVar19 & 0x7ff) + 0x43b;
      }
      else if (uVar5 == 0x13) {
        *psVar1 = 0x42a;
        *(undefined1 *)(iVar22 + 3) = 1;
      }
      *(uint *)(iVar22 + 8) = (uint)*(byte *)((int)param_2 + 6);
      *(undefined4 *)(iVar22 + 0xc) = 0;
      uVar19 = param_2[1];
LAB_1001cde4:
      *(bool *)(iVar22 + 1) = (uVar19 & 0xf000000) == 0xd000000;
      goto LAB_1001cc20;
    }
    if (uVar20 == 0x29) {
      uVar20 = uVar24 & 0xff;
      uVar24 = uVar20 + 1;
      *(undefined4 *)(iVar10 + uVar23 * 0x14 + 4) = 0;
      local_c4[uVar20 + 1] = uVar23;
LAB_1001cce0:
      uVar8 = FUN_1001c6c0(param_2[1]);
      *(undefined2 *)(extraout_w10 + 0x10) = uVar8;
      uVar8 = FUN_1001c6c0(param_2[2]);
      *(undefined2 *)(extraout_w10_00 + 0x12) = uVar8;
      *(uint *)(extraout_w10_00 + 8) = (uint)*(byte *)((int)param_2 + 6);
      *(uint *)(extraout_w10_00 + 0xc) = (uint)*(byte *)((int)param_2 + 10);
      *(byte *)(extraout_w10_00 + 2) = (byte)(*param_2 >> 0x10) & 7;
      iVar22 = extraout_w10_00;
      uVar20 = extraout_w1;
LAB_1001cd38:
      *(undefined1 *)(iVar22 + 1) = 0;
LAB_1001cbd4:
      bVar7 = false;
      param_2 = param_2 + 3;
      goto LAB_1001cec0;
    }
    if (uVar20 == 0x2a) {
      local_c4[(uVar24 & 0xff) + 1] = uVar23;
      uVar19 = local_c4[uVar24 & 0xff];
      local_c4[uVar24 & 0xff] = uVar23;
      *(uint *)(iVar10 + uVar19 * 0x14 + 4) = uVar23;
LAB_1001cad4:
      bVar7 = false;
      param_2 = param_2 + 1;
      goto LAB_1001cec0;
    }
    if (uVar20 == 0x2b) {
      uVar24 = uVar24 + 0xff & 0xff;
      *(uint *)(iVar10 + local_c4[uVar24 + 1] * 0x14 + 4) = uVar23;
      goto LAB_1001cad4;
    }
    if (uVar20 == 0x2c) {
      iVar22 = iVar10 + uVar23 * 0x14;
      *(undefined8 *)(iVar22 + 4) = 0;
      *(undefined8 *)(iVar22 + 0xc) = 0xffffffff00000000;
      *(undefined1 *)(iVar22 + 1) = 0;
      goto LAB_1001cad4;
    }
    if (uVar20 == 0x2d) {
      *(undefined4 *)(iVar10 + uVar23 * 0x14 + 4) = 0;
      goto LAB_1001cce0;
    }
    if (uVar20 == 0x2f) {
LAB_1001c9c8:
      param_2 = param_2 + 3;
      goto LAB_1001c7fc;
    }
    if (uVar20 == 0x30) {
LAB_1001c9c0:
      param_2 = param_2 + 6;
      goto LAB_1001c7fc;
    }
    if (uVar20 == 0x19) {
      iVar22 = iVar10 + uVar23 * 0x14;
      *(undefined8 *)(iVar22 + 4) = 0;
      *(undefined4 *)(iVar22 + 0xc) = 0;
      *(ushort *)(iVar22 + 0x10) = (ushort)param_2[1] & 0x7ff;
      *(undefined2 *)(iVar22 + 0x12) = 0xffff;
      goto LAB_1001cc18;
    }
    if (uVar20 == 0x1a) {
      iVar22 = iVar10 + uVar23 * 0x14;
      *(undefined8 *)(iVar22 + 4) = 0;
      *(uint *)(iVar22 + 0xc) = 0;
      psVar1 = (short *)(iVar22 + 0x12);
      *(ushort *)(iVar22 + 0x10) = (ushort)param_2[1] & 0x7ff;
      *psVar1 = -1;
      uVar19 = param_2[2];
      uVar5 = (uVar19 & 0x1800 | uVar19 >> 0x14 & 0x7ff) >> 8;
      if (uVar5 == 0xe) {
        *psVar1 = ((ushort)uVar19 & 0x7ff) + 0x43b;
      }
      else if (uVar5 == 0x13) {
        *psVar1 = 0x42a;
        *(undefined1 *)(iVar22 + 3) = 1;
      }
      *(uint *)(iVar22 + 0xc) = (uint)*(byte *)((int)param_2 + 10);
      *(bool *)(iVar22 + 1) = (param_2[2] & 0xf000000) == 0xd000000;
      goto LAB_1001cbd4;
    }
    if (uVar20 == 0x1b) {
      uVar19 = uVar24 & 0xff;
      uVar24 = uVar19 + 1;
      iVar22 = iVar10 + uVar23 * 0x14;
      *(undefined4 *)(iVar22 + 4) = 0;
      local_c4[uVar19 + 1] = uVar23;
      *(ushort *)(iVar22 + 0x10) = ((ushort)param_2[2] & 0x7ff) + 0x42b;
      *(undefined2 *)(iVar22 + 0x12) = 0;
      *(undefined8 *)(iVar22 + 8) = 0;
      goto LAB_1001cd38;
    }
    if (uVar20 == 0x1c) goto LAB_1001cad4;
    if (uVar20 == 0x1d) {
      uVar19 = local_c4[uVar24 & 0xff];
      uVar5 = uVar23;
      while (uVar5 = uVar5 - 1, uVar19 < uVar5) {
        pbVar3 = (byte *)(iVar10 + uVar5 * 0x14);
        bVar17 = *pbVar3 & 0x7f;
        if (bVar17 == 0x27 || bVar17 == 0x1d) break;
        if ((byte)(bVar17 - 0x2c) < 2 || bVar17 == 0x60) {
          *(uint *)(pbVar3 + 4) = uVar23;
        }
      }
      goto LAB_1001caa0;
    }
    if (uVar20 == 0x1e) {
      uVar19 = param_2[1];
      for (uVar5 = uVar23; uVar5 != 0; uVar5 = uVar5 - 1) {
        pbVar3 = (byte *)(iVar10 + uVar5 * 0x14);
        if (((byte)((*pbVar3 & 0x7f) - 0x19) < 2) &&
           ((uint)*(ushort *)(pbVar3 + 0x10) == (uVar19 & 0x7ff))) {
          *(uint *)(pbVar3 + 4) = uVar23;
        }
      }
      *(short *)(iVar10 + uVar23 * 0x14 + 0x10) = (short)(uVar19 & 0x7ff);
      goto LAB_1001cc20;
    }
    if (uVar20 == 0x1f) goto LAB_1001c9c8;
    if (uVar20 == 0x51) goto LAB_1001c9c0;
    if (uVar20 == 0x5f) goto LAB_1001cebc;
    if (uVar20 == 0x60) {
      iVar22 = iVar10 + uVar23 * 0x14;
      *(undefined4 *)(iVar22 + 4) = 0;
      *(undefined4 *)(iVar22 + 0x10) = 0xffff042a;
      *(uint *)(iVar22 + 8) = (uint)*(byte *)((int)param_2 + 6);
      *(undefined4 *)(iVar22 + 0xc) = 0;
      *(undefined1 *)(iVar22 + 2) = 0;
      uVar19 = param_2[1];
      goto LAB_1001cde4;
    }
    if (uVar20 != 0xfffe) {
      if (uVar20 == 0xffff) {
        *(undefined1 *)(iVar10 + uVar23 * 0x14) = 0xff;
        return iVar10;
      }
      if (uVar20 != 0) {
        if (uVar20 == 4) goto LAB_1001c954;
        goto LAB_1001cec0;
      }
      goto LAB_1001c7f8;
    }
    param_2 = param_2 + (uVar11 >> 0x10) + 1;
  } while( true );
}

