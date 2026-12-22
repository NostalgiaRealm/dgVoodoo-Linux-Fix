/*
 * FUN_1801d2c38 at 1801d2c38
 * undefined FUN_1801d2c38(void)
 * Address ranges: 1801d2c38-1801d320f;1801d3220-1801d334b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1801d2c38(longlong param_1,uint param_2,uint param_3,uint param_4,uint param_5,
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
  char cVar8;
  undefined4 uVar9;
  int iVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  undefined8 *puVar14;
  uint extraout_w1;
  uint uVar15;
  uint uVar16;
  ulonglong uVar17;
  int iVar18;
  ulonglong uVar19;
  ulonglong uVar20;
  uint uVar21;
  uint uVar22;
  undefined8 uVar23;
  int extraout_w9;
  ulonglong uVar24;
  ulonglong extraout_x9;
  uint *puVar25;
  longlong lVar26;
  uint extraout_w10;
  uint uVar27;
  int extraout_w11;
  uint extraout_w11_00;
  uint uVar28;
  code *extraout_x11;
  code *extraout_x11_00;
  code *extraout_x11_01;
  code *extraout_x11_02;
  undefined2 uVar29;
  uint uVar31;
  undefined1 auVar32 [12];
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 local_60;
  undefined4 uStack_5c;
  uint local_58;
  uint uStack_54;
  uint local_50;
  longlong local_48;
  uint uVar30;
  
  if (((*(uint *)(param_1 + -0x59c0) >> 2 & 1) == 0) && (*(int *)(DAT_1802516c0 + 0x30) == 0)) {
    bVar3 = false;
    *(undefined4 *)(DAT_1802516c0 + 0x2c) = 1;
  }
  else {
    bVar3 = true;
    iVar10 = thunk_FUN_18021cdc4(DAT_1802516c0);
    if (iVar10 == 0) {
      FUN_180105a30();
      bVar3 = true;
    }
  }
  uVar31 = 0;
  uVar9 = 0x2a;
  uVar30 = param_5;
  if (param_9 == (undefined8 *)0x0) goto LAB_1801d2f10;
  *param_9 = 0;
  uVar11 = FUN_180104458(*(undefined8 *)(param_1 + -0x5a10),*(undefined4 *)(param_1 + -0x5990),
                         *(undefined4 *)(param_1 + -0x59d0),*(undefined4 *)(param_1 + -0x59b0),
                         param_8,param_6,4,param_7,0);
  uVar19 = uVar11 & 0xffffffff;
  iVar10 = (int)uVar11;
  if (iVar10 == 0x876086f) {
    iVar10 = 0;
  }
  if (-1 < iVar10) {
    uVar30 = param_2;
    if (param_2 < param_3) {
      uVar30 = param_3;
    }
    uVar16 = 0;
    uVar21 = param_4;
    if (param_4 <= uVar30) {
      uVar21 = uVar30;
    }
    uVar11 = (ulonglong)uVar21;
    while (uVar21 != 0) {
      uVar16 = uVar16 + 1;
      uVar11 = uVar11 >> 1;
      uVar21 = (uint)uVar11;
    }
    uVar30 = uVar16;
    if (param_5 != 0) {
      uVar30 = param_5;
    }
    uVar11 = FUN_1801040e8(param_7);
    uVar11 = uVar11 & 0xffffffff;
    uVar12 = FUN_180104198(param_7);
    uVar12 = uVar12 & 0xffffffff;
    uVar13 = FUN_180103fc0(param_7);
    uVar13 = uVar13 & 0xffffffff;
    if (((param_2 != 0) && (param_3 != 0)) && (uVar20 = (ulonglong)param_4, param_4 != 0)) {
      auVar32 = FUN_180105480(*(undefined8 *)(param_1 + -0x5a10),*(undefined4 *)(param_1 + -0x59d0))
      ;
      iVar18 = (int)uVar19;
      if ((param_2 <= *(uint *)(auVar32._0_8_ + 0x58)) &&
         (param_3 <= *(uint *)(auVar32._0_8_ + 0x5c))) {
        bVar7 = true;
        bVar6 = true;
        if (extraout_w11 == 0) {
          bVar7 = (int)uVar13 < 0;
          bVar6 = (int)uVar13 == 0;
        }
        if ((bVar6 || bVar7) && uVar30 <= uVar16) {
          uVar31 = 0;
          if (param_8 == 0) {
            if ((auVar32._8_4_ == 1) && (uVar16 = 0, uVar30 != 0)) {
              uVar24 = (ulonglong)(uint)-(int)uVar12;
              uVar17 = (ulonglong)(uint)-(int)uVar11;
              do {
                uVar21 = param_2 >> (ulonglong)(uVar16 & 0x1f);
                uVar22 = param_3 >> (ulonglong)(uVar16 & 0x1f);
                if (uVar21 == 0) {
                  uVar21 = 1;
                }
                uVar28 = (uint)uVar20 >> (ulonglong)(uVar16 & 0x1f);
                if (uVar22 == 0) {
                  uVar22 = 1;
                }
                if (uVar28 == 0) {
                  uVar28 = 1;
                }
                if ((int)uVar13 == 0) {
                  iVar10 = FUN_180103d68(param_7);
                  uVar22 = iVar10 * uVar21 >> 3;
                  uVar24 = extraout_x9;
                  uVar27 = extraout_w10;
                  uVar28 = extraout_w11_00;
                  uVar16 = extraout_w1;
                }
                else {
                  uVar15 = (uint)uVar12;
                  if (uVar15 == 0) {
                    /* WARNING: Does not return */
                    pcVar5 = (code *)SoftwareBreakpoint(0xf004,0x1801d2e44);
                    (*pcVar5)();
                  }
                  uVar27 = 0;
                  if (uVar15 != 0) {
                    uVar27 = ((uVar15 + uVar22) - 1 & (uint)uVar24) / uVar15;
                  }
                  uVar15 = (uint)uVar11;
                  if (uVar15 == 0) {
                    /* WARNING: Does not return */
                    pcVar5 = (code *)SoftwareBreakpoint(0xf004,0x1801d2e5c);
                    (*pcVar5)();
                  }
                  uVar22 = 0;
                  if (uVar15 != 0) {
                    uVar22 = ((uVar15 + uVar21) - 1 & (uint)uVar17) / uVar15;
                  }
                  uVar22 = uVar22 * (int)uVar13;
                }
                iVar18 = (int)uVar19;
                uVar16 = uVar16 + 1;
                uVar31 = uVar31 + uVar27 * uVar22 * uVar28;
              } while (uVar16 < uVar30);
            }
LAB_1801d2ef0:
            uVar9 = FUN_180103a38(param_7);
            iVar10 = extraout_w9;
            if (extraout_w9 < 0) goto LAB_1801d2f14;
          }
          else {
            if (param_8 != 3) goto LAB_1801d2ef0;
            uVar9 = 0x2a;
          }
          iVar10 = iVar18;
          goto LAB_1801d2f14;
        }
      }
    }
LAB_1801d2f10:
    iVar10 = -0x7789f794;
  }
LAB_1801d2f14:
  uVar29 = (undefined2)uVar30;
  if (iVar10 == 0x876086f) {
    iVar10 = 0;
    uVar29 = 1;
  }
  if (iVar10 < 0) goto LAB_1801d3304;
  if (param_10 != 0) {
    iVar10 = -0x7789f794;
    goto LAB_1801d3304;
  }
  uVar23 = *(undefined8 *)(param_1 + -0x59a0);
  local_48 = param_1;
  puVar14 = (undefined8 *)FUN_18021c090(0x138);
  if (puVar14 == (undefined8 *)0x0) {
    iVar10 = -0x7ff8fff2;
    goto LAB_1801d3304;
  }
  puVar1 = puVar14 + 0x23;
  puVar14[0x24] = 0;
  puVar14[0x25] = puVar1;
  *(uint *)(puVar14 + 0x1d) = param_2;
  *(uint *)((longlong)puVar14 + 0xec) = param_3;
  puVar14[1] = 0;
  puVar14[2] = 0;
  puVar14[5] = 0;
  puVar14[6] = 0;
  puVar14[3] = local_48;
  *(undefined4 *)(puVar14 + 4) = 4;
  *(undefined4 *)(puVar14 + 7) = 0;
  *(undefined2 *)((longlong)puVar14 + 0x3c) = uVar29;
  *(undefined4 *)(puVar14 + 0x1f) = param_7;
  *(undefined4 *)((longlong)puVar14 + 0xfc) = uVar9;
  puVar14[0x1b] = uVar23;
  puVar14[0x1c] = 0;
  *(undefined1 *)(puVar14 + 0x21) = 0;
  *(uint *)(puVar14 + 0x1e) = param_4;
  *(undefined4 *)((longlong)puVar14 + 0xf4) = param_6;
  *(int *)(puVar14 + 0x20) = param_8;
  *(uint *)((longlong)puVar14 + 0x104) = uVar31;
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
  *puVar14 = &PTR_D3DPERF_SetMarker_native_180228448;
  puVar14[0x22] = &PTR_FUN_1802227e8;
  *puVar1 = &PTR_FUN_180228398;
  *(undefined4 *)(puVar14 + 0x26) = 2;
  puVar4 = __hybrid_os_arm64x_dispatch_icall;
  if (*(int *)(puVar14 + 0x20) != 3) {
    uVar23 = (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
    uVar23 = (*extraout_x11)(uVar23,*(undefined4 *)(puVar14 + 0x1d),
                             *(undefined4 *)((longlong)puVar14 + 0xec),
                             *(undefined4 *)(puVar14 + 0x1e),
                             *(undefined4 *)((longlong)puVar14 + 0xfc));
    puVar14[0x1c] = uVar23;
  }
  if ((puVar14[0x1c] == 0) && (*(int *)(puVar14 + 0x20) != 3)) {
LAB_1801d3060:
    iVar10 = -0x7ff8fff2;
  }
  else {
    uVar30 = *(uint *)((longlong)puVar14 + 0xf4) & 0x200;
    if ((uVar30 == 0) && (*(int *)(puVar14 + 0x20) == 0)) {
      *(undefined1 *)(puVar14 + 0x21) = 0;
LAB_1801d3090:
      if (*(int *)(puVar14 + 0x20) != 0) goto LAB_1801d30a0;
      uVar23 = 0;
    }
    else {
      *(undefined1 *)(puVar14 + 0x21) = 1;
      if (uVar30 == 0) goto LAB_1801d3090;
LAB_1801d30a0:
      uVar23 = 1;
    }
    uVar30 = 0;
    if (*(short *)((longlong)puVar14 + 0x3c) != 0) {
      do {
        uStack_54 = *(uint *)((longlong)puVar14 + 0xec) >> (ulonglong)(uVar30 & 0x1f);
        local_60 = *(undefined4 *)((longlong)puVar14 + 0xf4);
        local_58 = *(uint *)(puVar14 + 0x1d) >> (ulonglong)(uVar30 & 0x1f);
        local_68 = *(undefined4 *)(puVar14 + 0x1f);
        local_50 = *(uint *)(puVar14 + 0x1e) >> (ulonglong)(uVar30 & 0x1f);
        uStack_64 = *(undefined4 *)(puVar14 + 4);
        uStack_5c = *(undefined4 *)(puVar14 + 0x20);
        if (local_58 == 0) {
          local_58 = 1;
        }
        if (uStack_54 == 0) {
          uStack_54 = 1;
        }
        if (local_50 == 0) {
          local_50 = 1;
        }
        (*(code *)puVar4)();
        cVar8 = (*extraout_x11_00)(puVar14,uVar30,&local_68,uVar23);
      } while ((cVar8 != '\0') &&
              (uVar30 = uVar30 + 1, uVar30 < *(ushort *)((longlong)puVar14 + 0x3c)));
    }
    if (uVar30 != *(ushort *)((longlong)puVar14 + 0x3c)) {
      for (iVar10 = uVar30 + 1; iVar10 != 0; iVar10 = iVar10 + -1) {
        (*(code *)puVar4)();
        (*extraout_x11_01)(puVar14,iVar10);
      }
      if (puVar14[0x1c] != 0) {
        uVar23 = (*(code *)puVar4)(0x18021e000);
        (*extraout_x11_02)(uVar23,1);
      }
      puVar14[0x1c] = 0;
      goto LAB_1801d3060;
    }
    uVar30 = *(uint *)(param_1 + -0x594c);
    puVar25 = (uint *)(param_1 + -0x5950);
    if (*puVar25 == uVar30) {
      uVar31 = uVar30 << 1;
      if (uVar30 == 0) {
        uVar31 = 0x10;
      }
      lVar26 = CONCAT44(0,uVar31) << 3;
      auVar2._8_8_ = 0;
      auVar2._0_8_ = CONCAT44(0,uVar31);
      if (SUB168(auVar2 * ZEXT816(8),8) != 0) {
        lVar26 = -1;
      }
      lVar26 = FUN_18021c090(lVar26);
      if (lVar26 != 0) {
                    /* WARNING: Subroutine does not return */
        thunk_FUN_180101c48(lVar26,*(longlong *)(param_1 + -0x5958),
                            (ulonglong)*(uint *)(param_1 + -0x594c) << 3);
      }
      iVar10 = -0x7ff8fff2;
LAB_1801d32ac:
      FUN_1801de228(puVar14);
    }
    else {
      *(undefined8 **)
       (*(longlong *)(param_1 + -0x5958) + (ulonglong)*(uint *)(param_1 + -0x5950) * 8) = puVar14;
      *puVar25 = *puVar25 + 1;
      iVar10 = FUN_1801de560(puVar1,&DAT_180222248,param_9);
      if (iVar10 < 0) {
        FUN_18010a0b8(param_1 + -0x6838,puVar14);
        goto LAB_1801d32ac;
      }
      lVar26 = (ulonglong)*(uint *)(param_1 + -0x5990) * 0x260;
      *(ulonglong *)(&DAT_180247a48 + lVar26) =
           *(longlong *)(&DAT_180247a48 + lVar26) - (ulonglong)uVar31;
      FUN_180102a50(param_1 + -0x6838,puVar14 + 0x22);
    }
    if (-1 < iVar10) goto LAB_1801d3304;
  }
  *puVar1 = &PTR_FUN_180228398;
  puVar14[0x22] = &PTR_FUN_1802227e8;
  *puVar14 = &PTR_D3DPERF_GetStatus_native_180222eb0;
  FUN_180116300(puVar14 + 1);
  FUN_18021c0c0(puVar14,0x138);
LAB_1801d3304:
  if (bVar3) {
    thunk_FUN_18021cdec(DAT_1802516c0);
  }
  else {
    *(undefined4 *)(DAT_1802516c0 + 0x2c) = 0;
  }
  return iVar10;
}

