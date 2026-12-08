/*
 * FUN_1801d8d60 at 1801d8d60
 * undefined FUN_1801d8d60(void)
 * Address ranges: 1801d8d60-1801d9353;1801d9368-1801d9483
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1801d8d60(longlong param_1,uint param_2,uint param_3,uint param_4,uint param_5,
                 undefined4 param_6,undefined4 param_7,int param_8,undefined8 *param_9,
                 longlong param_10)

{
  undefined8 *puVar1;
  undefined1 auVar2 [16];
  bool bVar3;
  undefined *puVar4;
  code *pcVar5;
  bool bVar6;
  bool bVar7;
  undefined4 uVar8;
  int iVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  longlong lVar13;
  undefined8 *puVar14;
  int extraout_w1;
  undefined8 uVar15;
  undefined8 extraout_x1;
  uint uVar16;
  uint uVar17;
  int iVar18;
  ulonglong uVar19;
  ulonglong uVar20;
  undefined1 uVar21;
  uint uVar22;
  uint uVar23;
  uint extraout_w9;
  uint uVar24;
  int extraout_w10;
  uint extraout_w11;
  uint uVar25;
  longlong extraout_x11;
  code *extraout_x11_00;
  code *extraout_x11_01;
  code *extraout_x11_02;
  code *extraout_x11_03;
  undefined8 extraout_x12;
  undefined8 extraout_x12_00;
  undefined8 uVar26;
  int extraout_w15;
  undefined2 uVar27;
  uint uVar29;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 local_70;
  undefined4 uStack_6c;
  uint local_68;
  uint uStack_64;
  uint local_60;
  longlong local_58;
  undefined8 local_50;
  uint uVar28;
  
  if (((*(uint *)(param_1 + -0x59c0) >> 2 & 1) == 0) && (*(int *)(DAT_180258920 + 0x30) == 0)) {
    bVar3 = false;
    *(undefined4 *)(DAT_180258920 + 0x2c) = 1;
  }
  else {
    bVar3 = true;
    iVar9 = thunk_FUN_1802239c4(DAT_180258920);
    if (iVar9 == 0) {
      FUN_180108540();
      bVar3 = true;
    }
  }
  uVar29 = 0;
  uVar8 = 0x2a;
  uVar28 = param_5;
  if (param_9 == (undefined8 *)0x0) goto LAB_1801d903c;
  *param_9 = 0;
  uVar10 = FUN_180107420(*(undefined8 *)(param_1 + -0x5a10),*(undefined4 *)(param_1 + -0x5990),
                         *(undefined4 *)(param_1 + -0x59d0),*(undefined4 *)(param_1 + -0x59b0),
                         param_8,param_6,4,param_7,0);
  uVar19 = uVar10 & 0xffffffff;
  iVar9 = (int)uVar10;
  if (iVar9 == 0x876086f) {
    iVar9 = 0;
  }
  if (-1 < iVar9) {
    uVar17 = 0;
    uVar28 = param_2;
    if (param_2 < param_3) {
      uVar28 = param_3;
    }
    uVar22 = param_4;
    if (param_4 <= uVar28) {
      uVar22 = uVar28;
    }
    uVar10 = (ulonglong)uVar22;
    while (uVar22 != 0) {
      uVar17 = uVar17 + 1;
      uVar10 = uVar10 >> 1;
      uVar22 = (uint)uVar10;
    }
    uVar28 = uVar17;
    if (param_5 != 0) {
      uVar28 = param_5;
    }
    uVar10 = FUN_180107100(param_7);
    uVar10 = uVar10 & 0xffffffff;
    uVar11 = FUN_1801071b0(param_7);
    uVar11 = uVar11 & 0xffffffff;
    uVar12 = FUN_180106fd8(param_7);
    uVar12 = uVar12 & 0xffffffff;
    if (((param_2 != 0) && (param_3 != 0)) && (uVar20 = (ulonglong)param_4, param_4 != 0)) {
      lVar13 = FUN_180108460(*(undefined8 *)(param_1 + -0x5a10),*(undefined4 *)(param_1 + -0x59d0));
      iVar18 = (int)uVar19;
      if ((param_2 <= *(uint *)(lVar13 + 0x58)) && ((uint)extraout_x12 <= *(uint *)(lVar13 + 0x5c)))
      {
        bVar7 = true;
        bVar6 = true;
        if (extraout_w15 == 0) {
          bVar7 = (int)uVar12 < 0;
          bVar6 = (int)uVar12 == 0;
        }
        if ((bVar6 || bVar7) && uVar28 <= uVar17) {
          uVar29 = 0;
          uVar15 = 0;
          if (param_8 == 0) {
            if (*(int *)(extraout_x11 + -0x59d0) == 1) {
              uVar17 = 0;
              uVar26 = extraout_x12;
              if (uVar28 != 0) {
                do {
                  uVar22 = param_2 >> (ulonglong)(uVar17 & 0x1f);
                  uVar23 = (uint)uVar26 >> (ulonglong)(uVar17 & 0x1f);
                  if (uVar22 == 0) {
                    uVar22 = 1;
                  }
                  uVar25 = (uint)uVar20 >> (ulonglong)(uVar17 & 0x1f);
                  if (uVar23 == 0) {
                    uVar23 = 1;
                  }
                  if (uVar25 == 0) {
                    uVar25 = 1;
                  }
                  if ((int)uVar12 == 0) {
                    iVar9 = FUN_180106d80(param_7,uVar15);
                    uVar23 = (uint)(iVar9 * extraout_w10) >> 3;
                    uVar15 = extraout_x1;
                    uVar26 = extraout_x12_00;
                    uVar24 = extraout_w9;
                    uVar25 = extraout_w11;
                  }
                  else {
                    uVar16 = (uint)uVar11;
                    if (uVar16 == 0) {
                    /* WARNING: Does not return */
                      pcVar5 = (code *)SoftwareBreakpoint(0xf004,0x1801d8f6c);
                      (*pcVar5)();
                    }
                    uVar24 = 0;
                    if (uVar16 != 0) {
                      uVar24 = ((uVar16 + uVar23) - 1 & -uVar16) / uVar16;
                    }
                    uVar16 = (uint)uVar10;
                    if (uVar16 == 0) {
                    /* WARNING: Does not return */
                      pcVar5 = (code *)SoftwareBreakpoint(0xf004,0x1801d8f88);
                      (*pcVar5)();
                    }
                    uVar23 = 0;
                    if (uVar16 != 0) {
                      uVar23 = ((uVar16 + uVar22) - 1 & -uVar16) / uVar16;
                    }
                    uVar23 = uVar23 * (int)uVar12;
                  }
                  iVar18 = (int)uVar19;
                  uVar17 = uVar17 + 1;
                  uVar29 = uVar29 + uVar24 * uVar23 * uVar25;
                } while (uVar17 < uVar28);
              }
              if ((ulonglong)(&DAT_18024ea80)[(ulonglong)*(uint *)(param_1 + -0x5990) * 0x4b] <
                  (ulonglong)uVar29) {
                uVar15 = 0x8876017c;
              }
            }
LAB_1801d9018:
            uVar8 = FUN_180106a50(param_7,uVar15);
            iVar9 = extraout_w1;
            if (extraout_w1 < 0) goto LAB_1801d9040;
          }
          else {
            if (param_8 != 3) goto LAB_1801d9018;
            uVar8 = 0x2a;
            uVar29 = 0;
          }
          iVar9 = iVar18;
          goto LAB_1801d9040;
        }
      }
    }
LAB_1801d903c:
    iVar9 = -0x7789f794;
  }
LAB_1801d9040:
  uVar27 = (undefined2)uVar28;
  if (iVar9 == 0x876086f) {
    iVar9 = 0;
    uVar27 = 1;
  }
  if (-1 < iVar9) {
    if (param_10 == 0) {
      iVar9 = -0x7ff8fff2;
      local_50 = *(undefined8 *)(param_1 + -0x59a0);
      local_58 = param_1;
      puVar14 = (undefined8 *)FUN_180222c88(0x138);
      if (puVar14 != (undefined8 *)0x0) {
        puVar14[0x24] = 0;
        puVar14[0x25] = puVar14 + 0x23;
        puVar14[1] = 0;
        puVar14[2] = 0;
        lVar13 = 0;
        if (local_58 != 0x6838) {
          lVar13 = local_58;
        }
        *(undefined4 *)(puVar14 + 0x1f) = param_7;
        *(undefined4 *)((longlong)puVar14 + 0xfc) = uVar8;
        puVar14[3] = lVar13;
        puVar14[5] = 0;
        puVar14[6] = 0;
        *(undefined4 *)(puVar14 + 4) = 4;
        *(undefined4 *)(puVar14 + 7) = 0;
        *(undefined2 *)((longlong)puVar14 + 0x3c) = uVar27;
        *(undefined1 *)(puVar14 + 0x21) = 0;
        puVar14[0x1b] = local_50;
        puVar14[0x1c] = 0;
        *(uint *)(puVar14 + 0x1d) = param_2;
        *(uint *)((longlong)puVar14 + 0xec) = param_3;
        *(uint *)(puVar14 + 0x1e) = param_4;
        *(undefined4 *)((longlong)puVar14 + 0xf4) = param_6;
        *(int *)(puVar14 + 0x20) = param_8;
        *(uint *)((longlong)puVar14 + 0x104) = uVar29;
        puVar14[9] = 0;
        puVar14[8] = 0;
        puVar14[0xb] = 0;
        puVar14[10] = 0;
        puVar14[0xd] = 0;
        puVar14[0xc] = 0;
        puVar14[0xf] = 0;
        puVar14[0xe] = 0;
        puVar14[0x11] = 0;
        puVar14[0x10] = 0;
        puVar14[0x13] = 0;
        puVar14[0x12] = 0;
        puVar14[0x15] = 0;
        puVar14[0x14] = 0;
        puVar14[0x17] = 0;
        puVar14[0x16] = 0;
        puVar14[0x19] = 0;
        puVar14[0x18] = 0;
        puVar14[0x1a] = 0;
        *puVar14 = &PTR_D3DPERF_SetMarker_native_18022f3e8;
        puVar14[0x22] = &PTR_FUN_1802297e8;
        puVar14[0x23] = &PTR_FUN_18022f338;
        *(undefined4 *)(puVar14 + 0x26) = 2;
        puVar4 = __hybrid_os_arm64x_dispatch_icall;
        if (*(int *)(puVar14 + 0x20) != 3) {
          uVar15 = (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x180225000);
          uVar15 = (*extraout_x11_00)(uVar15,*(undefined4 *)(puVar14 + 0x1d),
                                      *(undefined4 *)((longlong)puVar14 + 0xec),
                                      *(undefined4 *)(puVar14 + 0x1e),
                                      *(undefined4 *)((longlong)puVar14 + 0xfc));
          puVar14[0x1c] = uVar15;
        }
        if ((puVar14[0x1c] == 0) && (*(int *)(puVar14 + 0x20) != 3)) {
          bVar7 = false;
        }
        else {
          uVar28 = *(uint *)((longlong)puVar14 + 0xf4) & 0x200;
          if ((uVar28 != 0) || (uVar21 = 0, *(int *)(puVar14 + 0x20) != 0)) {
            uVar21 = 1;
          }
          *(undefined1 *)(puVar14 + 0x21) = uVar21;
          if ((uVar28 == 0) && (*(int *)(puVar14 + 0x20) == 0)) {
            uVar15 = 0;
          }
          else {
            uVar15 = 1;
          }
          uVar28 = 0;
          if (*(short *)((longlong)puVar14 + 0x3c) != 0) {
            uVar10 = 0x180225000;
            do {
              uStack_64 = *(uint *)((longlong)puVar14 + 0xec) >> (ulonglong)(uVar28 & 0x1f);
              local_70 = *(undefined4 *)((longlong)puVar14 + 0xf4);
              local_68 = *(uint *)(puVar14 + 0x1d) >> (ulonglong)(uVar28 & 0x1f);
              local_78 = *(undefined4 *)(puVar14 + 0x1f);
              local_60 = *(uint *)(puVar14 + 0x1e) >> (ulonglong)(uVar28 & 0x1f);
              uStack_74 = *(undefined4 *)(puVar14 + 4);
              uStack_6c = *(undefined4 *)(puVar14 + 0x20);
              if (local_68 == 0) {
                local_68 = 1;
              }
              if (uStack_64 == 0) {
                uStack_64 = 1;
              }
              if (local_60 == 0) {
                local_60 = 1;
              }
              (*(code *)puVar4)(uVar10);
              uVar10 = (*extraout_x11_01)(puVar14,uVar28,&local_78,uVar15);
            } while (((uVar10 & 0xff) != 0) &&
                    (uVar28 = uVar28 + 1, uVar28 < *(ushort *)((longlong)puVar14 + 0x3c)));
          }
          bVar7 = uVar28 == *(ushort *)((longlong)puVar14 + 0x3c);
          if (uVar28 != *(ushort *)((longlong)puVar14 + 0x3c)) {
            iVar9 = uVar28 + 1;
            if (iVar9 != 0) {
              uVar15 = 0x180225000;
              do {
                (*(code *)puVar4)(uVar15);
                uVar15 = (*extraout_x11_02)(puVar14,iVar9);
                iVar9 = iVar9 + -1;
              } while (iVar9 != 0);
            }
            if (puVar14[0x1c] != 0) {
              uVar15 = (*(code *)puVar4)(0x180225000);
              (*extraout_x11_03)(uVar15,1);
            }
            puVar14[0x1c] = 0;
          }
        }
        iVar9 = -0x7ff8fff2;
        iVar18 = -0x7ff8fff2;
        if (bVar7) {
          iVar18 = *(int *)(param_1 + -0x594c);
          if (*(int *)(param_1 + -0x5950) == iVar18) {
            uVar28 = iVar18 << 1;
            if (iVar18 == 0) {
              uVar28 = 0x10;
            }
            lVar13 = CONCAT44(0,uVar28) << 3;
            auVar2._8_8_ = 0;
            auVar2._0_8_ = CONCAT44(0,uVar28);
            if (SUB168(auVar2 * ZEXT816(8),8) != 0) {
              lVar13 = -1;
            }
            lVar13 = FUN_180222c88(lVar13);
            if (lVar13 != 0) {
                    /* WARNING: Subroutine does not return */
              thunk_FUN_180104c48(lVar13,*(undefined8 *)(param_1 + -0x5958),
                                  (ulonglong)*(uint *)(param_1 + -0x594c) << 3);
            }
          }
          else {
            *(undefined8 **)
             (*(longlong *)(param_1 + -0x5958) + (ulonglong)*(uint *)(param_1 + -0x5950) * 8) =
                 puVar14;
            *(int *)(param_1 + -0x5950) = *(int *)(param_1 + -0x5950) + 1;
            iVar9 = FUN_1801e6038(puVar14 + 0x23,&DAT_180229248,param_9);
            if (-1 < iVar9) {
              (&DAT_18024ea80)[(ulonglong)*(uint *)(param_1 + -0x5990) * 0x4b] =
                   (&DAT_18024ea80)[(ulonglong)*(uint *)(param_1 + -0x5990) * 0x4b] -
                   (ulonglong)uVar29;
              puVar1 = (undefined8 *)0x0;
              if (puVar14 != (undefined8 *)0x0) {
                puVar1 = puVar14 + 0x22;
              }
              FUN_180105a48(param_1 + -0x6838,puVar1);
              goto LAB_1801d943c;
            }
            FUN_18010b208(param_1 + -0x6838,puVar14);
          }
          FUN_1801e5d00(puVar14);
          iVar18 = iVar9;
        }
        iVar9 = iVar18;
        puVar14[0x22] = &PTR_FUN_1802297e8;
        puVar14[0x23] = &PTR_FUN_18022f338;
        *puVar14 = &PTR_D3DPERF_GetStatus_native_180229eb0;
        FUN_180116648(puVar14 + 1);
        FUN_180222cb8(puVar14,0x138);
      }
    }
    else {
      iVar9 = -0x7789f794;
    }
  }
LAB_1801d943c:
  if (bVar3) {
    thunk_FUN_1802239ec(DAT_180258920);
  }
  else {
    *(undefined4 *)(DAT_180258920 + 0x2c) = 0;
  }
  return iVar9;
}

