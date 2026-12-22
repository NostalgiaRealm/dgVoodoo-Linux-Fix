/*
 * FUN_1800bb0e0 at 1800bb0e0
 * undefined FUN_1800bb0e0(void)
 * Address ranges: 1800bb0e0-1800bb78f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1800bb0e0(longlong param_1,uint param_2,uint param_3,uint param_4,uint param_5,
                 undefined4 param_6,undefined4 param_7,int param_8,undefined8 *param_9,
                 longlong param_10)

{
  longlong *plVar1;
  undefined1 auVar2 [16];
  bool bVar3;
  code *pcVar4;
  bool bVar5;
  bool bVar6;
  char cVar7;
  undefined4 uVar8;
  int iVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  longlong *plVar13;
  undefined8 *puVar14;
  uint extraout_w1;
  int iVar15;
  ulonglong uVar16;
  uint uVar17;
  uint uVar18;
  ulonglong uVar19;
  ulonglong uVar20;
  uint uVar21;
  uint uVar22;
  longlong lVar23;
  uint extraout_w9;
  uint uVar24;
  int extraout_w9_00;
  uint extraout_w10;
  uint uVar25;
  int extraout_w11;
  undefined2 uVar26;
  uint *puVar28;
  uint *puVar29;
  undefined8 uVar30;
  longlong *plVar31;
  uint uVar32;
  undefined1 auVar33 [12];
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 local_70;
  undefined4 uStack_6c;
  uint local_68;
  uint uStack_64;
  uint local_60;
  uint uVar27;
  
  if (((*(uint *)(param_1 + -0x59c0) >> 2 & 1) == 0) && (*(int *)(DAT_1802472f0 + 0x30) == 0)) {
    bVar3 = false;
    *(undefined4 *)(DAT_1802472f0 + 0x2c) = 1;
  }
  else {
    bVar3 = true;
    iVar9 = (*__imp_KERNEL32_dll_TryEnterCriticalSection)(DAT_1802472f0);
    if (iVar9 == 0) {
      FUN_180003740();
    }
  }
  uVar32 = 0;
  uVar8 = 0x2a;
  uVar27 = param_5;
  if (param_9 == (undefined8 *)0x0) goto LAB_1800bb3a0;
  *param_9 = 0;
  uVar10 = FUN_1800021e8(*(undefined8 *)(param_1 + -0x5a10),*(undefined4 *)(param_1 + -0x5990),
                         *(undefined4 *)(param_1 + -0x59d0),*(undefined4 *)(param_1 + -0x59b0),
                         param_8,param_6,4,param_7,0);
  uVar16 = uVar10 & 0xffffffff;
  iVar9 = (int)uVar10;
  if (iVar9 == 0x876086f) {
    iVar9 = 0;
  }
  if (-1 < iVar9) {
    uVar27 = param_2;
    if (param_2 < param_3) {
      uVar27 = param_3;
    }
    uVar21 = param_4;
    if (param_4 <= uVar27) {
      uVar21 = uVar27;
    }
    uVar10 = (ulonglong)uVar21;
    uVar18 = 0;
    while (uVar21 != 0) {
      uVar18 = uVar18 + 1;
      uVar10 = uVar10 >> 1;
      uVar21 = (uint)uVar10;
    }
    uVar27 = uVar18;
    if (param_5 != 0) {
      uVar27 = param_5;
    }
    uVar10 = func_0x0001801040e8(param_7);
    uVar10 = uVar10 & 0xffffffff;
    uVar11 = func_0x000180104198(param_7);
    uVar11 = uVar11 & 0xffffffff;
    uVar12 = func_0x000180103fc0(param_7);
    uVar12 = uVar12 & 0xffffffff;
    if (((param_2 != 0) && (param_3 != 0)) && (param_4 != 0)) {
      auVar33 = FUN_180003200(*(undefined8 *)(param_1 + -0x5a10),*(undefined4 *)(param_1 + -0x59d0))
      ;
      iVar15 = (int)uVar16;
      if ((param_2 <= *(uint *)(auVar33._0_8_ + 0x58)) &&
         (param_3 <= *(uint *)(auVar33._0_8_ + 0x5c))) {
        bVar6 = true;
        bVar5 = true;
        if (extraout_w11 == 0) {
          bVar6 = (int)uVar12 < 0;
          bVar5 = (int)uVar12 == 0;
        }
        if ((bVar5 || bVar6) && uVar27 <= uVar18) {
          uVar32 = 0;
          if (param_8 == 0) {
            if ((auVar33._8_4_ == 1) && (uVar21 = 0, uVar27 != 0)) {
              uVar20 = (ulonglong)(uint)-(int)uVar11;
              uVar19 = (ulonglong)(uint)-(int)uVar10;
              do {
                uVar18 = param_2 >> (ulonglong)(uVar21 & 0x1f);
                uVar22 = param_3 >> (ulonglong)(uVar21 & 0x1f);
                if (uVar18 == 0) {
                  uVar18 = 1;
                }
                uVar25 = param_4 >> (ulonglong)(uVar21 & 0x1f);
                if (uVar22 == 0) {
                  uVar22 = 1;
                }
                if (uVar25 == 0) {
                  uVar25 = 1;
                }
                if ((int)uVar12 == 0) {
                  iVar9 = func_0x000180103d68(param_7);
                  uVar22 = iVar9 * uVar18 >> 3;
                  uVar24 = extraout_w9;
                  uVar25 = extraout_w10;
                  uVar21 = extraout_w1;
                }
                else {
                  uVar17 = (uint)uVar11;
                  if (uVar17 == 0) {
                    /* WARNING: Does not return */
                    pcVar4 = (code *)SoftwareBreakpoint(0xf004,0x1800bb2fc);
                    (*pcVar4)();
                  }
                  uVar24 = 0;
                  if (uVar17 != 0) {
                    uVar24 = ((uVar17 + uVar22) - 1 & (uint)uVar20) / uVar17;
                  }
                  uVar17 = (uint)uVar10;
                  if (uVar17 == 0) {
                    /* WARNING: Does not return */
                    pcVar4 = (code *)SoftwareBreakpoint(0xf004,0x1800bb314);
                    (*pcVar4)();
                  }
                  uVar22 = 0;
                  if (uVar17 != 0) {
                    uVar22 = ((uVar17 + uVar18) - 1 & (uint)uVar19) / uVar17;
                  }
                  uVar22 = uVar22 * (int)uVar12;
                }
                iVar15 = (int)uVar16;
                uVar21 = uVar21 + 1;
                uVar32 = uVar32 + uVar24 * uVar22 * uVar25;
              } while (uVar21 < uVar27);
            }
LAB_1800bb380:
            uVar8 = func_0x000180103a38(param_7);
            iVar9 = extraout_w9_00;
            if (extraout_w9_00 < 0) goto LAB_1800bb3a4;
          }
          else {
            if (param_8 != 3) goto LAB_1800bb380;
            uVar8 = 0x2a;
          }
          iVar9 = iVar15;
          goto LAB_1800bb3a4;
        }
      }
    }
LAB_1800bb3a0:
    iVar9 = -0x7789f794;
  }
LAB_1800bb3a4:
  uVar26 = (undefined2)uVar27;
  if (iVar9 == 0x876086f) {
    uVar26 = 1;
    iVar9 = 0;
  }
  if (iVar9 < 0) goto LAB_1800bb748;
  if (param_10 != 0) {
    iVar9 = -0x7789f794;
    goto LAB_1800bb748;
  }
  lVar23 = *(longlong *)(param_1 + -0x59a0);
  plVar13 = (longlong *)FUN_1800ffaf8(0x138);
  if (plVar13 == (longlong *)0x0) {
    iVar9 = -0x7ff8fff2;
    goto LAB_1800bb748;
  }
  *(undefined4 *)(plVar13 + 4) = 4;
  plVar1 = plVar13 + 0x23;
  *(uint *)(plVar13 + 0x1d) = param_2;
  *(uint *)((longlong)plVar13 + 0xec) = param_3;
  plVar13[0x24] = 0;
  plVar13[0x25] = (longlong)plVar1;
  plVar13[1] = 0;
  plVar13[2] = 0;
  *(undefined2 *)((longlong)plVar13 + 0x3c) = uVar26;
  plVar13[3] = param_1;
  plVar13[5] = 0;
  plVar13[6] = 0;
  *(undefined4 *)(plVar13 + 7) = 0;
  plVar13[0x1b] = lVar23;
  plVar13[0x1c] = 0;
  *(undefined4 *)(plVar13 + 0x1f) = param_7;
  *(undefined4 *)((longlong)plVar13 + 0xfc) = uVar8;
  *(undefined1 *)(plVar13 + 0x21) = 0;
  *(uint *)(plVar13 + 0x1e) = param_4;
  *(undefined4 *)((longlong)plVar13 + 0xf4) = param_6;
  *(int *)(plVar13 + 0x20) = param_8;
  *(uint *)((longlong)plVar13 + 0x104) = uVar32;
  plVar13[9] = 0;
  plVar13[8] = 0;
  plVar13[0xb] = 0;
  plVar13[10] = 0;
  plVar13[0xd] = 0;
  plVar13[0xc] = 0;
  plVar13[0xf] = 0;
  plVar13[0xe] = 0;
  plVar13[0x11] = 0;
  plVar13[0x10] = 0;
  plVar13[0x13] = 0;
  plVar13[0x12] = 0;
  plVar13[0x15] = 0;
  plVar13[0x14] = 0;
  plVar13[0x17] = 0;
  plVar13[0x16] = 0;
  plVar13[0x19] = 0;
  plVar13[0x18] = 0;
  plVar13[0x1a] = 0;
  *plVar13 = (longlong)&PTR_D3DPERF_SetMarker_1802304b0;
  plVar13[0x22] = (longlong)&PTR_DAT_18022ccd0;
  *plVar1 = (longlong)&PTR_FUN_180230400;
  *(undefined4 *)(plVar13 + 0x26) = 2;
  if ((int)plVar13[0x20] != 3) {
    lVar23 = (**(code **)(*(longlong *)plVar13[0x1b] + 0x120))
                       ((longlong *)plVar13[0x1b],(int)plVar13[0x1d],
                        *(undefined4 *)((longlong)plVar13 + 0xec),(int)plVar13[0x1e],
                        *(undefined4 *)((longlong)plVar13 + 0xfc),
                        *(undefined2 *)((longlong)plVar13 + 0x3c),(int)plVar13[0x20] == 2);
    plVar13[0x1c] = lVar23;
  }
  if ((plVar13[0x1c] == 0) && ((int)plVar13[0x20] != 3)) {
LAB_1800bb4cc:
    iVar9 = -0x7ff8fff2;
  }
  else {
    uVar27 = *(uint *)((longlong)plVar13 + 0xf4) & 0x200;
    if ((uVar27 == 0) && ((int)plVar13[0x20] == 0)) {
      *(undefined1 *)(plVar13 + 0x21) = 0;
LAB_1800bb4fc:
      if ((int)plVar13[0x20] != 0) goto LAB_1800bb50c;
      uVar30 = 0;
    }
    else {
      *(undefined1 *)(plVar13 + 0x21) = 1;
      if (uVar27 == 0) goto LAB_1800bb4fc;
LAB_1800bb50c:
      uVar30 = 1;
    }
    uVar27 = 0;
    uVar21 = 0;
    if (*(short *)((longlong)plVar13 + 0x3c) != 0) {
      do {
        uVar27 = uVar21;
        uStack_64 = *(uint *)((longlong)plVar13 + 0xec) >> (ulonglong)(uVar27 & 0x1f);
        local_70 = *(undefined4 *)((longlong)plVar13 + 0xf4);
        local_68 = *(uint *)(plVar13 + 0x1d) >> (ulonglong)(uVar27 & 0x1f);
        local_78 = (undefined4)plVar13[0x1f];
        local_60 = *(uint *)(plVar13 + 0x1e) >> (ulonglong)(uVar27 & 0x1f);
        uStack_74 = (undefined4)plVar13[4];
        uStack_6c = (undefined4)plVar13[0x20];
        if (local_68 == 0) {
          local_68 = 1;
        }
        if (uStack_64 == 0) {
          uStack_64 = 1;
        }
        if (local_60 == 0) {
          local_60 = 1;
        }
        cVar7 = (**(code **)(*plVar13 + 0x28))(plVar13,uVar27,&local_78,uVar30);
      } while ((cVar7 != '\0') &&
              (uVar27 = uVar27 + 1, uVar21 = uVar27, uVar27 < *(ushort *)((longlong)plVar13 + 0x3c))
              );
    }
    if (uVar27 != *(ushort *)((longlong)plVar13 + 0x3c)) {
      for (iVar9 = uVar27 + 1; iVar9 != 0; iVar9 = iVar9 + -1) {
        (**(code **)(*plVar13 + 0x30))(plVar13,iVar9);
      }
      puVar14 = (undefined8 *)plVar13[0x1c];
      if (puVar14 != (undefined8 *)0x0) {
        (**(code **)*puVar14)(puVar14,1);
      }
      plVar13[0x1c] = 0;
      goto LAB_1800bb4cc;
    }
    plVar31 = (longlong *)(param_1 + -0x5958);
    puVar29 = (uint *)(param_1 + -0x594c);
    uVar27 = *puVar29;
    puVar28 = (uint *)(param_1 + -0x5950);
    if (*puVar28 == uVar27) {
      uVar21 = uVar27 << 1;
      if (uVar27 == 0) {
        uVar21 = 0x10;
      }
      lVar23 = CONCAT44(0,uVar21) << 3;
      auVar2._8_8_ = 0;
      auVar2._0_8_ = CONCAT44(0,uVar21);
      if (SUB168(auVar2 * ZEXT816(8),8) != 0) {
        lVar23 = -1;
      }
      lVar23 = thunk_FUN_1800ffaf8(lVar23);
      if (lVar23 != 0) {
        thunk_FUN_1800013f0(lVar23,*plVar31,(ulonglong)*puVar29 << 3);
        thunk_FUN_1800ffb38(*plVar31);
        *plVar31 = lVar23;
        *puVar29 = uVar21;
        goto LAB_1800bb66c;
      }
      iVar9 = -0x7ff8fff2;
LAB_1800bb6f4:
      FUN_1800c5e88(plVar13);
    }
    else {
LAB_1800bb66c:
      *(longlong **)(*plVar31 + (ulonglong)*(uint *)(param_1 + -0x5950) * 8) = plVar13;
      *puVar28 = *puVar28 + 1;
      iVar9 = FUN_1800c6128(plVar1,&DAT_1802224c8,param_9);
      if (iVar9 < 0) {
        FUN_180007398(param_1 + -0x6838,plVar13);
        goto LAB_1800bb6f4;
      }
      lVar23 = (ulonglong)*(uint *)(param_1 + -0x5990) * 0x260;
      *(ulonglong *)(&DAT_18024cb58 + lVar23) =
           *(longlong *)(&DAT_18024cb58 + lVar23) - (ulonglong)uVar32;
      FUN_180001910(param_1 + -0x6838,plVar13 + 0x22);
    }
    if (-1 < iVar9) goto LAB_1800bb748;
  }
  *plVar1 = (longlong)&PTR_FUN_180230400;
  plVar13[0x22] = (longlong)&PTR_DAT_18022ccd0;
  *plVar13 = (longlong)&PTR_D3DPERF_GetStatus_180222eb0;
  FUN_18000d6b8(plVar13 + 1);
  FUN_1800ffb38(plVar13,0x138);
LAB_1800bb748:
  if (bVar3) {
    (*__imp_KERNEL32_dll_LeaveCriticalSection)(DAT_1802472f0);
  }
  else {
    *(undefined4 *)(DAT_1802472f0 + 0x2c) = 0;
  }
  return iVar9;
}

