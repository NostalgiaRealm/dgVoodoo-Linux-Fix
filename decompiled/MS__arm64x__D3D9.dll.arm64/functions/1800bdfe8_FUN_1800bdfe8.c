/*
 * FUN_1800bdfe8 at 1800bdfe8
 * undefined FUN_1800bdfe8(void)
 * Address ranges: 1800bdfe8-1800be68f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1800bdfe8(longlong param_1,uint param_2,uint param_3,uint param_4,uint param_5,
                 undefined4 param_6,undefined4 param_7,int param_8,undefined8 *param_9,
                 longlong param_10)

{
  longlong lVar1;
  longlong *plVar2;
  undefined1 auVar3 [16];
  bool bVar4;
  code *pcVar5;
  bool bVar6;
  bool bVar7;
  char cVar8;
  undefined4 uVar9;
  int iVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  longlong lVar14;
  longlong *plVar15;
  undefined8 *puVar16;
  int extraout_w1;
  undefined8 uVar17;
  undefined8 extraout_x1;
  uint uVar18;
  uint uVar19;
  int iVar20;
  ulonglong uVar21;
  undefined1 uVar22;
  uint uVar23;
  uint uVar24;
  uint extraout_w9;
  uint extraout_w10;
  uint uVar25;
  int extraout_w11;
  longlong extraout_x11;
  int extraout_w12;
  uint extraout_w12_00;
  uint uVar26;
  undefined2 uVar27;
  uint uVar29;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 local_70;
  undefined4 uStack_6c;
  uint local_68;
  uint uStack_64;
  uint local_60;
  uint uVar28;
  
  if (((*(uint *)(param_1 + -0x59c0) >> 2 & 1) == 0) && (*(int *)(DAT_18024e330 + 0x30) == 0)) {
    bVar4 = false;
    *(undefined4 *)(DAT_18024e330 + 0x2c) = 1;
  }
  else {
    bVar4 = true;
    iVar10 = (*__imp_KERNEL32_dll_TryEnterCriticalSection)(DAT_18024e330);
    if (iVar10 == 0) {
      FUN_180003318();
      bVar4 = true;
    }
  }
  uVar29 = 0;
  uVar9 = 0x2a;
  uVar28 = param_5;
  if (param_9 == (undefined8 *)0x0) goto LAB_1800be2ac;
  *param_9 = 0;
  uVar11 = FUN_180002210(*(undefined8 *)(param_1 + -0x5a10),*(undefined4 *)(param_1 + -0x5990),
                         *(undefined4 *)(param_1 + -0x59d0),*(undefined4 *)(param_1 + -0x59b0),
                         param_8,param_6,4,param_7,0);
  uVar21 = uVar11 & 0xffffffff;
  iVar10 = (int)uVar11;
  if (iVar10 == 0x876086f) {
    iVar10 = 0;
  }
  if (-1 < iVar10) {
    uVar28 = param_2;
    if (param_2 < param_3) {
      uVar28 = param_3;
    }
    uVar23 = param_4;
    if (param_4 <= uVar28) {
      uVar23 = uVar28;
    }
    uVar11 = (ulonglong)uVar23;
    uVar19 = 0;
    while (uVar23 != 0) {
      uVar19 = uVar19 + 1;
      uVar11 = uVar11 >> 1;
      uVar23 = (uint)uVar11;
    }
    uVar28 = uVar19;
    if (param_5 != 0) {
      uVar28 = param_5;
    }
    uVar11 = func_0x000180107100(param_7);
    uVar11 = uVar11 & 0xffffffff;
    uVar12 = func_0x0001801071b0(param_7);
    uVar12 = uVar12 & 0xffffffff;
    uVar13 = func_0x000180106fd8(param_7);
    uVar13 = uVar13 & 0xffffffff;
    if (((param_2 != 0) && (param_3 != 0)) && (param_4 != 0)) {
      lVar14 = FUN_180003238(*(undefined8 *)(param_1 + -0x5a10),*(undefined4 *)(param_1 + -0x59d0));
      iVar20 = (int)uVar21;
      if ((param_2 <= *(uint *)(lVar14 + 0x58)) && (param_3 <= *(uint *)(lVar14 + 0x5c))) {
        bVar7 = true;
        bVar6 = true;
        if (extraout_w12 == 0) {
          bVar7 = (int)uVar13 < 0;
          bVar6 = (int)uVar13 == 0;
        }
        if ((bVar6 || bVar7) && uVar28 <= uVar19) {
          uVar29 = 0;
          uVar17 = 0;
          if (param_8 == 0) {
            if (*(int *)(param_1 + extraout_x11) == 1) {
              uVar23 = 0;
              if (uVar28 != 0) {
                do {
                  uVar19 = param_2 >> (ulonglong)(uVar23 & 0x1f);
                  uVar24 = param_3 >> (ulonglong)(uVar23 & 0x1f);
                  if (uVar19 == 0) {
                    uVar19 = 1;
                  }
                  uVar26 = param_4 >> (ulonglong)(uVar23 & 0x1f);
                  if (uVar24 == 0) {
                    uVar24 = 1;
                  }
                  if (uVar26 == 0) {
                    uVar26 = 1;
                  }
                  if ((int)uVar13 == 0) {
                    iVar10 = func_0x000180106d80(param_7,uVar17);
                    uVar24 = (uint)(iVar10 * extraout_w11) >> 3;
                    uVar17 = extraout_x1;
                    uVar25 = extraout_w10;
                    uVar23 = extraout_w9;
                    uVar26 = extraout_w12_00;
                  }
                  else {
                    uVar18 = (uint)uVar12;
                    if (uVar18 == 0) {
                    /* WARNING: Does not return */
                      pcVar5 = (code *)SoftwareBreakpoint(0xf004,0x1800be1e0);
                      (*pcVar5)();
                    }
                    uVar25 = 0;
                    if (uVar18 != 0) {
                      uVar25 = ((uVar18 + uVar24) - 1 & -uVar18) / uVar18;
                    }
                    uVar18 = (uint)uVar11;
                    if (uVar18 == 0) {
                    /* WARNING: Does not return */
                      pcVar5 = (code *)SoftwareBreakpoint(0xf004,0x1800be1fc);
                      (*pcVar5)();
                    }
                    uVar24 = 0;
                    if (uVar18 != 0) {
                      uVar24 = ((uVar18 + uVar19) - 1 & -uVar18) / uVar18;
                    }
                    uVar24 = uVar24 * (int)uVar13;
                  }
                  iVar20 = (int)uVar21;
                  uVar23 = uVar23 + 1;
                  uVar29 = uVar29 + uVar25 * uVar24 * uVar26;
                } while (uVar23 < uVar28);
              }
              if ((ulonglong)(&DAT_180253a90)[(ulonglong)*(uint *)(param_1 + -0x5990) * 0x4b] <
                  (ulonglong)uVar29) {
                uVar17 = 0x8876017c;
              }
            }
LAB_1800be288:
            uVar9 = func_0x000180106a50(param_7,uVar17);
            iVar10 = extraout_w1;
            if (extraout_w1 < 0) goto LAB_1800be2b0;
          }
          else {
            if (param_8 != 3) goto LAB_1800be288;
            uVar9 = 0x2a;
            uVar29 = 0;
          }
          iVar10 = iVar20;
          goto LAB_1800be2b0;
        }
      }
    }
LAB_1800be2ac:
    iVar10 = -0x7789f794;
  }
LAB_1800be2b0:
  uVar27 = (undefined2)uVar28;
  if (iVar10 == 0x876086f) {
    iVar10 = 0;
    uVar27 = 1;
  }
  if (iVar10 < 0) goto LAB_1800be640;
  if (param_10 != 0) {
    iVar10 = -0x7789f794;
    goto LAB_1800be640;
  }
  lVar14 = *(longlong *)(param_1 + -0x59a0);
  iVar10 = -0x7ff8fff2;
  plVar15 = (longlong *)FUN_180103390(0x138);
  if (plVar15 == (longlong *)0x0) goto LAB_1800be640;
  lVar1 = 0;
  if (param_1 != 0x6838) {
    lVar1 = param_1;
  }
  plVar15[0x24] = 0;
  plVar15[0x25] = (longlong)(plVar15 + 0x23);
  plVar15[3] = lVar1;
  *(undefined4 *)(plVar15 + 4) = 4;
  plVar15[1] = 0;
  plVar15[2] = 0;
  *(uint *)(plVar15 + 0x1d) = param_2;
  *(uint *)((longlong)plVar15 + 0xec) = param_3;
  *(undefined4 *)(plVar15 + 0x1f) = param_7;
  *(undefined4 *)((longlong)plVar15 + 0xfc) = uVar9;
  *(undefined2 *)((longlong)plVar15 + 0x3c) = uVar27;
  plVar15[5] = 0;
  plVar15[6] = 0;
  *(undefined4 *)(plVar15 + 7) = 0;
  *(undefined1 *)(plVar15 + 0x21) = 0;
  plVar15[0x1b] = lVar14;
  plVar15[0x1c] = 0;
  *(uint *)(plVar15 + 0x1e) = param_4;
  *(undefined4 *)((longlong)plVar15 + 0xf4) = param_6;
  *(int *)(plVar15 + 0x20) = param_8;
  *(uint *)((longlong)plVar15 + 0x104) = uVar29;
  plVar15[9] = 0;
  plVar15[8] = 0;
  plVar15[0xb] = 0;
  plVar15[10] = 0;
  plVar15[0xd] = 0;
  plVar15[0xc] = 0;
  plVar15[0xf] = 0;
  plVar15[0xe] = 0;
  plVar15[0x11] = 0;
  plVar15[0x10] = 0;
  plVar15[0x13] = 0;
  plVar15[0x12] = 0;
  plVar15[0x15] = 0;
  plVar15[0x14] = 0;
  plVar15[0x17] = 0;
  plVar15[0x16] = 0;
  plVar15[0x19] = 0;
  plVar15[0x18] = 0;
  plVar15[0x1a] = 0;
  *plVar15 = (longlong)&PTR_D3DPERF_SetMarker_180236da8;
  plVar15[0x22] = (longlong)&PTR_DAT_1802335f0;
  plVar15[0x23] = (longlong)&PTR_FUN_180236cf8;
  *(undefined4 *)(plVar15 + 0x26) = 2;
  if ((int)plVar15[0x20] != 3) {
    lVar14 = (**(code **)(*(longlong *)plVar15[0x1b] + 0x120))
                       ((longlong *)plVar15[0x1b],(int)plVar15[0x1d],
                        *(undefined4 *)((longlong)plVar15 + 0xec),(int)plVar15[0x1e],
                        *(undefined4 *)((longlong)plVar15 + 0xfc),
                        *(undefined2 *)((longlong)plVar15 + 0x3c),(int)plVar15[0x20] == 2);
    plVar15[0x1c] = lVar14;
  }
  if ((plVar15[0x1c] == 0) && ((int)plVar15[0x20] != 3)) {
    bVar7 = false;
  }
  else {
    uVar28 = *(uint *)((longlong)plVar15 + 0xf4) & 0x200;
    if ((uVar28 != 0) || (uVar22 = 0, (int)plVar15[0x20] != 0)) {
      uVar22 = 1;
    }
    *(undefined1 *)(plVar15 + 0x21) = uVar22;
    if ((uVar28 == 0) && ((int)plVar15[0x20] == 0)) {
      uVar17 = 0;
    }
    else {
      uVar17 = 1;
    }
    uVar28 = 0;
    uVar23 = 0;
    if (*(short *)((longlong)plVar15 + 0x3c) != 0) {
      do {
        uVar28 = uVar23;
        uStack_64 = *(uint *)((longlong)plVar15 + 0xec) >> (ulonglong)(uVar28 & 0x1f);
        local_70 = *(undefined4 *)((longlong)plVar15 + 0xf4);
        local_68 = *(uint *)(plVar15 + 0x1d) >> (ulonglong)(uVar28 & 0x1f);
        local_78 = (undefined4)plVar15[0x1f];
        local_60 = *(uint *)(plVar15 + 0x1e) >> (ulonglong)(uVar28 & 0x1f);
        uStack_74 = (undefined4)plVar15[4];
        uStack_6c = (undefined4)plVar15[0x20];
        if (local_68 == 0) {
          local_68 = 1;
        }
        if (uStack_64 == 0) {
          uStack_64 = 1;
        }
        if (local_60 == 0) {
          local_60 = 1;
        }
        cVar8 = (**(code **)(*plVar15 + 0x28))(plVar15,uVar28,&local_78,uVar17);
      } while ((cVar8 != '\0') &&
              (uVar28 = uVar28 + 1, uVar23 = uVar28, uVar28 < *(ushort *)((longlong)plVar15 + 0x3c))
              );
    }
    bVar7 = uVar28 == *(ushort *)((longlong)plVar15 + 0x3c);
    if (uVar28 != *(ushort *)((longlong)plVar15 + 0x3c)) {
      for (iVar20 = uVar28 + 1; iVar20 != 0; iVar20 = iVar20 + -1) {
        (**(code **)(*plVar15 + 0x30))(plVar15,iVar20);
      }
      puVar16 = (undefined8 *)plVar15[0x1c];
      if (puVar16 != (undefined8 *)0x0) {
        (**(code **)*puVar16)(puVar16,1);
      }
      plVar15[0x1c] = 0;
    }
  }
  iVar20 = -0x7ff8fff2;
  if (bVar7) {
    iVar20 = *(int *)(param_1 + -0x594c);
    if (*(int *)(param_1 + -0x5950) == iVar20) {
      uVar28 = iVar20 << 1;
      if (iVar20 == 0) {
        uVar28 = 0x10;
      }
      lVar14 = CONCAT44(0,uVar28) << 3;
      auVar3._8_8_ = 0;
      auVar3._0_8_ = CONCAT44(0,uVar28);
      if (SUB168(auVar3 * ZEXT816(8),8) != 0) {
        lVar14 = -1;
      }
      lVar14 = thunk_FUN_180103390(lVar14);
      if (lVar14 != 0) {
        thunk_FUN_180001218(lVar14,*(undefined8 *)(param_1 + -0x5958),
                            (ulonglong)*(uint *)(param_1 + -0x594c) << 3);
        thunk_FUN_1801033d0(*(undefined8 *)(param_1 + -0x5958));
        *(longlong *)(param_1 + -0x5958) = lVar14;
        *(uint *)(param_1 + -0x594c) = uVar28;
        goto LAB_1800be584;
      }
    }
    else {
LAB_1800be584:
      *(longlong **)(*(longlong *)(param_1 + -0x5958) + (ulonglong)*(uint *)(param_1 + -0x5950) * 8)
           = plVar15;
      *(int *)(param_1 + -0x5950) = *(int *)(param_1 + -0x5950) + 1;
      iVar10 = FUN_1800ca9c0(plVar15 + 0x23,&DAT_1802294c8,param_9);
      if (-1 < iVar10) {
        (&DAT_180253a90)[(ulonglong)*(uint *)(param_1 + -0x5990) * 0x4b] =
             (&DAT_180253a90)[(ulonglong)*(uint *)(param_1 + -0x5990) * 0x4b] - (ulonglong)uVar29;
        plVar2 = (longlong *)0x0;
        if (plVar15 != (longlong *)0x0) {
          plVar2 = plVar15 + 0x22;
        }
        FUN_180001928(param_1 + -0x6838,plVar2);
        goto LAB_1800be640;
      }
      FUN_180005bf8(param_1 + -0x6838,plVar15);
    }
    FUN_1800ca720(plVar15);
    iVar20 = iVar10;
  }
  iVar10 = iVar20;
  plVar15[0x22] = (longlong)&PTR_DAT_1802335f0;
  plVar15[0x23] = (longlong)&PTR_FUN_180236cf8;
  *plVar15 = (longlong)&PTR_D3DPERF_GetStatus_180229eb0;
  FUN_18000b510(plVar15 + 1);
  FUN_1801033d0(plVar15,0x138);
LAB_1800be640:
  if (bVar4) {
    (*__imp_KERNEL32_dll_LeaveCriticalSection)(DAT_18024e330);
  }
  else {
    *(undefined4 *)(DAT_18024e330 + 0x2c) = 0;
  }
  return iVar10;
}

