/*
 * FUN_18001256c at 18001256c
 * undefined1 * __fastcall FUN_18001256c(undefined8 param_1, longlong param_2, longlong param_3)
 * Address ranges: 18001256c-180012f50
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 * FUN_18001256c(undefined8 param_1,longlong param_2,longlong param_3)

{
  byte *pbVar1;
  byte bVar2;
  bool bVar3;
  bool bVar4;
  uint uVar5;
  undefined1 *puVar6;
  byte bVar7;
  char cVar8;
  uint uVar9;
  ulonglong uVar10;
  uint uVar11;
  ushort uVar12;
  uint *puVar13;
  longlong lVar14;
  undefined8 uVar15;
  ulonglong uVar16;
  int iVar17;
  uint uVar18;
  uint uVar19;
  ulonglong uVar20;
  uint uVar21;
  ulonglong local_res8;
  uint local_d8;
  uint auStack_bc [33];
  
  puVar6 = (undefined1 *)
           thunk_FUN_1800f9ccc(SUB168(ZEXT816(0x14) * ZEXT416(*(uint *)(param_3 + 0x4a9c)),0));
  uVar20 = 0;
  if (puVar6 == (undefined1 *)0x0) {
    return (undefined1 *)0x0;
  }
  FUN_1800fa68c(puVar6,0,(ulonglong)*(uint *)(param_3 + 0x4a9c) * 0x14);
  bVar2 = *(byte *)(param_3 + 0x4aa0);
  puVar13 = (uint *)(param_2 + 4);
  local_res8 = 0;
  auStack_bc[1] = 0;
  uVar15 = 0x7ff;
  do {
    uVar10 = local_res8;
    uVar21 = 0;
    while( true ) {
      uVar5 = *puVar13;
      uVar9 = uVar5 & 0xffff;
      uVar19 = (uint)uVar20;
      cVar8 = (char)local_res8;
      if (uVar9 < 0xffff) break;
      bVar4 = true;
      puVar6[uVar20 * 0x14] = 0xff;
LAB_180012f23:
      if (bVar4) {
        return puVar6;
      }
    }
    bVar4 = false;
    if (uVar9 == 0xfffe) {
      puVar13 = puVar13 + ((uVar5 >> 0x10) + 1);
      goto LAB_180012f23;
    }
    bVar3 = true;
    local_d8 = 0;
    uVar12 = (ushort)uVar15;
    uVar11 = local_d8;
    if (uVar9 < 0x1d) {
      if (uVar9 == 0x1c) goto LAB_180012bfe;
      if (uVar9 < 0xf) {
        if (uVar9 != 0xe) {
          if (7 < uVar9) {
            if ((((uVar9 != 8) && (uVar9 != 9)) && (uVar9 != 10)) &&
               ((uVar9 != 0xb && (iVar17 = uVar9 - 0xc, iVar17 != 0)))) {
LAB_18001271f:
              if (iVar17 != 1) goto LAB_18001269a;
            }
            goto LAB_180012728;
          }
          if (uVar9 != 7) {
            if (uVar9 == 0) {
              puVar13 = puVar13 + 1;
              goto LAB_180012f23;
            }
            if (uVar9 != 1) {
              if (uVar9 != 2) {
                if (uVar9 == 4) goto LAB_1800128cf;
                if (uVar9 != 5) {
                  if (uVar9 != 6) goto LAB_18001269a;
                  goto LAB_180012691;
                }
              }
              goto LAB_180012728;
            }
          }
        }
LAB_180012691:
        uVar11 = 1;
      }
      else {
        if (uVar9 < 0x16) {
          if (uVar9 != 0x15) {
            if ((uVar9 != 0xf) && (uVar9 != 0x10)) {
              if (uVar9 == 0x11) goto LAB_180012728;
              if (uVar9 == 0x12) {
LAB_1800128cf:
                uVar11 = 3;
                goto LAB_18001269a;
              }
              iVar17 = uVar9 - 0x13;
              if (iVar17 != 0) goto LAB_18001271f;
            }
            goto LAB_180012691;
          }
        }
        else if (((uVar9 != 0x16) && (uVar9 != 0x17)) && (uVar9 != 0x18)) {
          if (uVar9 == 0x19) {
            *(undefined8 *)(puVar6 + uVar20 * 0x14 + 4) = 0;
            *(undefined4 *)(puVar6 + uVar20 * 0x14 + 0xc) = 0;
            uVar12 = (ushort)puVar13[1] & uVar12;
            *(undefined2 *)(puVar6 + uVar20 * 0x14 + 0x12) = 0xffff;
LAB_18001286c:
            *(ushort *)(puVar6 + uVar20 * 0x14 + 0x10) = uVar12;
            puVar6[uVar20 * 0x14 + 1] = 0;
LAB_180012876:
            bVar3 = false;
            puVar13 = puVar13 + 2;
            uVar11 = local_d8;
          }
          else {
            if (uVar9 == 0x1a) {
              *(undefined8 *)(puVar6 + uVar20 * 0x14 + 4) = 0;
              *(undefined4 *)(puVar6 + uVar20 * 0x14 + 0xc) = 0;
              uVar11 = puVar13[1];
              *(undefined2 *)(puVar6 + uVar20 * 0x14 + 0x12) = 0xffff;
              *(ushort *)(puVar6 + uVar20 * 0x14 + 0x10) = (ushort)uVar11 & uVar12;
              uVar11 = (puVar13[2] >> 0x14 & 0x700 | puVar13[2] & 0x1800) >> 8;
              if (uVar11 == 0xe) {
                *(ushort *)(puVar6 + uVar20 * 0x14 + 0x12) = ((ushort)puVar13[2] & uVar12) + 0x43b;
              }
              else if (uVar11 == 0x13) {
                *(undefined2 *)(puVar6 + uVar20 * 0x14 + 0x12) = 0x42a;
                puVar6[uVar20 * 0x14 + 3] = 1;
              }
              *(uint *)(puVar6 + uVar20 * 0x14 + 0xc) = (uint)*(byte *)((longlong)puVar13 + 10);
              puVar6[uVar20 * 0x14 + 1] = (puVar13[2] & 0xf000000) == 0xd000000;
LAB_18001283a:
              puVar13 = puVar13 + 3;
              goto LAB_18001283e;
            }
            if (uVar9 == 0x1b) {
              *(undefined4 *)(puVar6 + uVar20 * 0x14 + 4) = 0;
              local_res8 = (ulonglong)(byte)(cVar8 + 1);
              auStack_bc[uVar10 + 1] = uVar19;
              uVar18 = puVar13[2];
              *(undefined2 *)(puVar6 + uVar20 * 0x14 + 0x12) = 0;
              *(undefined8 *)(puVar6 + uVar20 * 0x14 + 8) = 0;
              *(ushort *)(puVar6 + uVar20 * 0x14 + 0x10) = ((ushort)uVar18 & uVar12) + 0x42b;
              puVar13 = puVar13 + 3;
              puVar6[uVar20 * 0x14 + 1] = 0;
              bVar3 = false;
            }
          }
          goto LAB_18001269a;
        }
LAB_180012728:
        uVar11 = 2;
      }
    }
    else {
      if (0x2a < uVar9) {
        if (uVar9 < 0x4f) {
          if (uVar9 != 0x4e) {
            if (uVar9 == 0x2b) {
              local_res8 = (ulonglong)(byte)(cVar8 - 1U);
              *(uint *)(puVar6 + (ulonglong)auStack_bc[(ulonglong)(byte)(cVar8 - 1U) + 1] * 0x14 + 4
                       ) = uVar19;
            }
            else {
              if (uVar9 != 0x2c) {
                if (uVar9 == 0x2d) goto LAB_1800129c0;
                if (uVar9 != 0x2e) {
                  if (uVar9 == 0x2f) goto LAB_1800128d9;
                  if (uVar9 == 0x30) goto LAB_180012bc7;
                  goto LAB_18001269a;
                }
                goto LAB_180012691;
              }
              *(undefined8 *)(puVar6 + uVar20 * 0x14 + 4) = 0;
              *(undefined4 *)(puVar6 + uVar20 * 0x14 + 0xc) = 0;
              *(undefined4 *)(puVar6 + uVar20 * 0x14 + 0x10) = 0xffffffff;
              puVar6[uVar20 * 0x14 + 1] = 0;
            }
LAB_180012bfe:
            bVar3 = false;
            puVar13 = puVar13 + 1;
            goto LAB_18001269a;
          }
        }
        else if (uVar9 != 0x4f) {
          if (uVar9 == 0x51) {
LAB_180012bc7:
            puVar13 = puVar13 + 6;
            goto LAB_180012f23;
          }
          if ((uVar9 == 0x5e) || (uVar9 == 0x5f)) goto LAB_180012728;
          if (uVar9 == 0x60) {
            *(undefined4 *)(puVar6 + uVar20 * 0x14 + 4) = 0;
            *(undefined4 *)(puVar6 + uVar20 * 0x14 + 0x10) = 0xffff042a;
            *(uint *)(puVar6 + uVar20 * 0x14 + 8) = (uint)*(byte *)((longlong)puVar13 + 6);
            *(undefined4 *)(puVar6 + uVar20 * 0x14 + 0xc) = 0;
            puVar6[uVar20 * 0x14 + 2] = 0;
            puVar6[uVar20 * 0x14 + 1] = (puVar13[1] & 0xf000000) == 0xd000000;
            goto LAB_180012876;
          }
          goto LAB_18001269a;
        }
        goto LAB_180012691;
      }
      if (uVar9 == 0x2a) {
        puVar13 = puVar13 + 1;
        uVar11 = auStack_bc[local_res8];
        auStack_bc[local_res8] = uVar19;
        auStack_bc[local_res8 + 1] = uVar19;
        *(uint *)(puVar6 + (ulonglong)uVar11 * 0x14 + 4) = uVar19;
LAB_18001283e:
        bVar3 = false;
        uVar11 = local_d8;
      }
      else if (uVar9 < 0x24) {
        if (uVar9 == 0x23) goto LAB_180012691;
        if (uVar9 == 0x1d) {
          uVar11 = auStack_bc[local_res8];
          uVar18 = uVar19;
          while( true ) {
            uVar18 = uVar18 - 1;
            if (((uVar18 <= uVar11) ||
                (bVar7 = puVar6[(ulonglong)uVar18 * 0x14] & 0x7f, bVar7 == 0x1d)) || (bVar7 == 0x27)
               ) break;
            if (((byte)(bVar7 - 0x2c) < 2) || (bVar7 == 0x60)) {
              *(uint *)(puVar6 + (ulonglong)uVar18 * 0x14 + 4) = uVar19;
            }
          }
          goto LAB_180012adb;
        }
        if (uVar9 == 0x1e) {
          uVar18 = puVar13[1] & (uint)uVar15;
          uVar10 = uVar20;
          uVar11 = uVar19;
          while (uVar11 != 0) {
            if (((byte)((puVar6[uVar10 * 0x14] & 0x7f) - 0x19) < 2) &&
               (*(ushort *)(puVar6 + uVar10 * 0x14 + 0x10) == uVar18)) {
              *(uint *)(puVar6 + uVar10 * 0x14 + 4) = uVar19;
            }
            uVar11 = (int)uVar10 - 1;
            uVar10 = (ulonglong)uVar11;
          }
          *(short *)(puVar6 + uVar20 * 0x14 + 0x10) = (short)uVar18;
LAB_180012a96:
          puVar13 = puVar13 + 2;
          goto LAB_18001283e;
        }
        if (uVar9 == 0x1f) {
LAB_1800128d9:
          puVar13 = puVar13 + 3;
          goto LAB_180012f23;
        }
        if ((uVar9 == 0x20) || (uVar9 == 0x21)) goto LAB_180012728;
        if (uVar9 == 0x22) goto LAB_1800128cf;
      }
      else {
        if (uVar9 == 0x24) goto LAB_180012691;
        uVar11 = (-(uint)(bVar2 < 3) & 2) + 1;
        if (uVar9 != 0x25) {
          if (uVar9 == 0x26) {
            *(undefined4 *)(puVar6 + uVar20 * 0x14 + 4) = 0;
            local_res8 = (ulonglong)(byte)(cVar8 + 1);
            auStack_bc[uVar10 + 1] = uVar19;
            uVar11 = puVar13[1];
            *(undefined2 *)(puVar6 + uVar20 * 0x14 + 0x12) = 0;
            uVar12 = ((ushort)uVar11 & uVar12) + 0x42b;
            *(undefined8 *)(puVar6 + uVar20 * 0x14 + 8) = 0;
            goto LAB_18001286c;
          }
          if (uVar9 == 0x27) {
            uVar11 = auStack_bc[local_res8];
            uVar18 = uVar19;
            while( true ) {
              uVar18 = uVar18 - 1;
              if (((uVar18 <= uVar11) ||
                  (bVar7 = puVar6[(ulonglong)uVar18 * 0x14] & 0x7f, bVar7 == 0x1d)) ||
                 (bVar7 == 0x27)) break;
              if (((byte)(bVar7 - 0x2c) < 2) || (bVar7 == 0x60)) {
                *(uint *)(puVar6 + (ulonglong)uVar18 * 0x14 + 4) = uVar19;
              }
            }
LAB_180012adb:
            uVar15 = 0x7ff;
            puVar13 = puVar13 + 1;
            local_res8 = (ulonglong)(byte)(cVar8 - 1U);
            uVar11 = auStack_bc[(ulonglong)(byte)(cVar8 - 1U) + 1];
            *(uint *)(puVar6 + (ulonglong)uVar11 * 0x14 + 4) = uVar19;
            *(uint *)(puVar6 + uVar20 * 0x14 + 4) = uVar11;
            bVar3 = false;
            uVar11 = local_d8;
          }
          else {
            if (uVar9 == 0x28) {
              *(undefined4 *)(puVar6 + uVar20 * 0x14 + 4) = 0;
              *(undefined4 *)(puVar6 + uVar20 * 0x14 + 0x10) = 0xffffffff;
              local_res8 = (ulonglong)(byte)(cVar8 + 1);
              auStack_bc[uVar10 + 1] = uVar19;
              uVar11 = (puVar13[1] >> 0x14 & 0x700 | puVar13[1] & 0x1800) >> 8;
              if (uVar11 == 0xe) {
                *(ushort *)(puVar6 + uVar20 * 0x14 + 0x10) = ((ushort)puVar13[1] & uVar12) + 0x43b;
              }
              else if (uVar11 == 0x13) {
                *(undefined2 *)(puVar6 + uVar20 * 0x14 + 0x10) = 0x42a;
                puVar6[uVar20 * 0x14 + 3] = 1;
              }
              *(uint *)(puVar6 + uVar20 * 0x14 + 8) = (uint)*(byte *)((longlong)puVar13 + 6);
              *(undefined4 *)(puVar6 + uVar20 * 0x14 + 0xc) = 0;
              puVar6[uVar20 * 0x14 + 1] = (puVar13[1] & 0xf000000) == 0xd000000;
              goto LAB_180012a96;
            }
            uVar11 = local_d8;
            if (uVar9 == 0x29) {
              local_res8 = (ulonglong)(byte)(cVar8 + 1);
              auStack_bc[uVar10 + 1] = uVar19;
LAB_1800129c0:
              lVar14 = uVar20 * 5;
              *(undefined4 *)(puVar6 + uVar20 * 0x14 + 4) = 0;
              uVar11 = FUN_1800123fc(puVar13[1]);
              *(short *)(puVar6 + lVar14 * 4 + 0x10) = (short)uVar11;
              uVar11 = FUN_1800123fc(puVar13[2]);
              *(short *)(puVar6 + lVar14 * 4 + 0x12) = (short)uVar11;
              *(uint *)(puVar6 + lVar14 * 4 + 8) = (uint)*(byte *)((longlong)puVar13 + 6);
              *(uint *)(puVar6 + lVar14 * 4 + 0xc) = (uint)*(byte *)((longlong)puVar13 + 10);
              puVar6[lVar14 * 4 + 2] = (byte)(*puVar13 >> 0x10) & 7;
              puVar6[lVar14 * 4 + 1] = 0;
              goto LAB_18001283a;
            }
          }
        }
      }
    }
LAB_18001269a:
    local_d8 = uVar11;
    pbVar1 = puVar6 + uVar20 * 0x14;
    bVar7 = (byte)uVar5;
    *pbVar1 = bVar7;
    if ((bVar7 == 0x4e) && (1 < *(byte *)(param_3 + 0x4aa0))) {
      *pbVar1 = 0xe;
      bVar7 = 0xe;
    }
    if (bVar3) {
      uVar11 = puVar13[1];
      uVar18 = uVar11 & 0x2000;
      uVar10 = (ulonglong)(uVar18 != 0);
      if ((uVar5 >> 0x1c & 1) == 0) {
        puVar6[uVar20 * 0x14 + 0x13] = 0xc3;
      }
      else {
        cVar8 = (char)(puVar13[2] >> 0x10);
        puVar6[uVar20 * 0x14 + 0x13] = cVar8;
        if ((puVar13[(ulonglong)(uVar18 != 0) + 2] & 0xf000000) == 0xd000000) {
          puVar6[uVar20 * 0x14 + 0x13] = cVar8 + '\x01';
        }
        uVar10 = (ulonglong)((uVar18 != 0) + 1);
      }
      iVar17 = (int)uVar10;
      if (uVar9 == 0x5e) {
        pbVar1[9] = (byte)(uVar5 >> 0x10) & 7;
      }
      if (local_d8 != 0) {
        lVar14 = 0;
        do {
          iVar17 = uVar21 + (int)uVar10;
          uVar16 = (ulonglong)puVar13[iVar17 + 2];
          uVar5 = FUN_1800123fc(puVar13[iVar17 + 2]);
          *(short *)(pbVar1 + lVar14 * 2 + 1) = (short)uVar5;
          uVar5 = (uint)uVar16 & 0xf000000;
          if (uVar5 == 0x1000000) {
            pbVar1[lVar14 + 10] = 1;
          }
          else if (uVar5 == 0xb000000) {
            pbVar1[lVar14 + 10] = 2;
          }
          else {
            pbVar1[lVar14 + 10] = (uVar5 != 0xc000000) - 1U & 3;
          }
          if (bVar2 < 2) {
            pbVar1[lVar14 + 0xd] = (byte)(uVar16 >> 0xd) & 1;
          }
          else {
            pbVar1[lVar14 + 0xd] = 0;
            if (((uint)uVar16 >> 0xd & 1) != 0) {
              uVar5 = puVar13[iVar17 + 3];
              uVar9 = (uVar5 >> 0x14 & 0x700 | uVar5 & 0x1800) >> 8;
              if (uVar9 == 3) {
                uVar5 = uVar5 & 0xff0000;
                if (uVar5 == 0) {
                  pbVar1[lVar14 + 0xd] = 1;
                }
                else if (uVar5 == 0x550000) {
                  pbVar1[lVar14 + 0xd] = 2;
                }
                else if (uVar5 == 0xaa0000) {
                  pbVar1[lVar14 + 0xd] = 3;
                }
                else if (uVar5 == 0xff0000) {
                  pbVar1[lVar14 + 0xd] = 4;
                }
              }
              else if (uVar9 == 0xf) {
                pbVar1[lVar14 + 0xd] = 5;
              }
              uVar10 = (ulonglong)((int)uVar10 + 1);
            }
          }
          iVar17 = (int)uVar10;
          uVar21 = uVar21 + 1;
          pbVar1[lVar14 + 7] = (byte)(uVar16 >> 0x10);
          lVar14 = lVar14 + 1;
        } while (uVar21 < local_d8);
      }
      puVar13 = puVar13 + (local_d8 + 2 + iVar17);
      if (local_d8 < 3) {
        FUN_1800fa68c(pbVar1 + ((ulonglong)local_d8 * 2 | 1),0xff,(ulonglong)(3 - local_d8) * 2);
      }
      uVar21 = FUN_1800123fc(uVar11);
      *(short *)(puVar6 + uVar20 * 0x14 + 0x11) = (short)uVar21;
      uVar15 = 0x7ff;
      pbVar1[0x10] = (byte)(uVar11 >> 0x10) & 0xf;
      if ((2 < *(byte *)(param_3 + 0x4aa0)) &&
         (((byte)(uVar11 >> 0x1c) & 7 | (byte)(uVar11 >> 8) & 0x18) == 6)) {
        uVar12 = ((ushort)uVar11 & 0x7ff) + 0x44d;
        *(ushort *)(puVar6 + uVar20 * 0x14 + 0x11) = uVar12;
        if (uVar18 != 0) {
          *(ushort *)(puVar6 + uVar20 * 0x14 + 0x11) = uVar12 | 0x8000;
        }
      }
    }
    else {
      *pbVar1 = bVar7 | 0x80;
    }
    uVar20 = (ulonglong)(uVar19 + 1);
  } while( true );
}

