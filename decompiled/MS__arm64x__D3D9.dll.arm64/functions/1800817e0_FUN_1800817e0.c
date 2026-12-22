/*
 * FUN_1800817e0 at 1800817e0
 * undefined FUN_1800817e0(void)
 * Address ranges: 1800817e0-180081f77
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1800817e0(undefined8 param_1,undefined8 param_2,longlong param_3,int param_4)

{
  longlong *plVar1;
  bool bVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  ulonglong uVar6;
  longlong lVar7;
  longlong *plVar8;
  ulonglong uVar9;
  longlong lVar10;
  undefined *puVar12;
  undefined8 uVar13;
  longlong lVar14;
  undefined8 *puVar15;
  longlong lVar16;
  int iVar17;
  longlong extraout_x15;
  longlong extraout_x18;
  longlong *plVar18;
  uint uVar19;
  longlong *plVar20;
  int iVar21;
  undefined1 auVar22 [16];
  int *piVar11;
  
  auVar22 = FUN_1800013c0();
  uVar13 = DAT_1802472b0;
  piVar11 = auVar22._8_8_;
  plVar18 = auVar22._0_8_;
  lVar10 = extraout_x15 * -0x10;
  plVar18[1] = (longlong)piVar11;
  plVar18[2] = param_3;
  auVar22 = FUN_1800dce88(uVar13);
  lVar14 = auVar22._0_8_;
  plVar20 = plVar18 + 0x3800;
  plVar18[0x39ec] = lVar14;
  if (lVar14 == 0) {
    return 0;
  }
  plVar18[0xc] = lVar14;
  plVar18[1] = (longlong)piVar11;
  plVar18[2] = param_3;
  if (param_4 == 6) {
LAB_18008188c:
    lVar16 = 0x1e0000001b;
    lVar14 = 0x1c0000001c;
LAB_180081894:
    plVar18[0xf] = lVar16;
    plVar18[0x10] = lVar14;
  }
  else {
    if (param_4 == 0x15) {
      lVar16 = 0x1800000017;
      lVar14 = 0x1800000018;
      goto LAB_180081894;
    }
    if (param_4 == 0x16) {
      lVar16 = 0xb00000009;
      lVar14 = 0xb0000000b;
      goto LAB_180081894;
    }
    if (param_4 != 0x2a) goto LAB_18008188c;
    plVar18[0xf] = 0x1e0000001b;
    plVar18[0x10] = 0x1c0000001c;
    lVar16 = 0x1800000017;
    lVar14 = 0x1800000018;
  }
  plVar18[0x11] = lVar16;
  plVar18[0x12] = lVar14;
  iVar17 = 0;
  iVar5 = -0x7fbfdff0;
  lVar14 = 0;
  do {
    lVar16 = lVar14 * 4;
    lVar14 = lVar14 + 1;
    iVar17 = iVar17 + *(int *)(plVar18[7] + lVar16) * iVar5;
    iVar5 = iVar5 + -0x5bd643d2;
  } while (lVar14 != 0x48);
  if (iVar17 == -0x593828e8) {
    *(int *)((longlong)plVar18 + 0x1cf5c) = *(int *)((longlong)plVar18 + 0x1cf5c) + 1;
  }
  FUN_1800e1318(plVar18[0x39ec],auVar22._8_8_,plVar18);
  iVar5 = *piVar11;
  uVar4 = 5;
  if (iVar5 != 3) {
    uVar4 = 0;
  }
  if (iVar5 - 2U < 2) {
    puVar12 = &DAT_1802347fc;
LAB_18008194c:
    uVar13 = 1;
  }
  else {
    if (iVar5 == 1) {
      puVar12 = &DAT_180234800;
      goto LAB_18008194c;
    }
    if (iVar5 == 4) {
      puVar12 = &DAT_180234804;
      goto LAB_18008194c;
    }
    puVar12 = &DAT_1802348b8;
    uVar13 = 3;
  }
  uVar6 = FUN_1800dea80(plVar18[0x39ec],(int)plVar18[0xd],uVar4,puVar12,uVar13,iVar5 == 0);
  uVar13 = DAT_1802472b0;
  if ((uVar6 & 1) == 0) goto LAB_180081f30;
  uVar19 = *(uint *)(plVar18 + 0xd);
  lVar14 = plVar18[0x39ec];
  bVar2 = true;
  uVar6 = 0;
  *(longlong **)(&stack0xffffffffffffffa0 + lVar10) = plVar18 + 0x3800;
  *(longlong **)(&stack0xffffffffffffffa8 + lVar10) = plVar20;
  plVar18[0xe] = lVar14 + (ulonglong)uVar19 * 0x28 + 0x18;
  puVar15 = (undefined8 *)(lVar14 + (ulonglong)uVar19 * 0x18c0 + 0x6b0);
  auVar22._8_8_ = puVar15;
  auVar22._0_8_ = uVar13;
  plVar18[0x39ed] = (longlong)puVar15;
  plVar1 = plVar18 + 0x39ee;
  plVar18[0x39ef] = 0;
  *plVar1 = 0;
  plVar18[0x39f1] = 0;
  plVar18[0x39f0] = 0;
  plVar18[0x39f3] = 0;
  plVar18[0x39f2] = 0;
  plVar18[0x39f5] = 0;
  plVar18[0x39f4] = 0;
  plVar18[0x39f7] = 0;
  plVar18[0x39f6] = 0;
  plVar18[0x39f9] = 0;
  plVar18[0x39f8] = 0;
  plVar18[0x39fb] = 0;
  plVar18[0x39fa] = 0;
  plVar18[0x39fd] = 0;
  plVar18[0x39fc] = 0;
  plVar18[0x39ff] = 0;
  plVar18[0x39fe] = 0;
  plVar18[0x3a01] = 0;
  plVar18[0x3a00] = 0;
  plVar18[0x3a03] = 0;
  plVar18[0x3a02] = 0;
  plVar18[0x3a05] = 0;
  plVar18[0x3a04] = 0;
  plVar18[0x3a07] = 0;
  plVar18[0x3a06] = 0;
  plVar18[0x3a09] = 0;
  plVar18[0x3a08] = 0;
  plVar18[0x3a0b] = 0;
  plVar18[0x3a0a] = 0;
  plVar18[0x3a0d] = 0;
  plVar18[0x3a0c] = 0;
  plVar18[0x3a0f] = 0;
  plVar18[0x3a0e] = 0;
  plVar18[0x3a11] = 0;
  plVar18[0x3a10] = 0;
  plVar18[0x3a13] = 0;
  plVar18[0x3a12] = 0;
  plVar18[0x3a15] = 0;
  plVar18[0x3a14] = 0;
  do {
    if (!bVar2) {
      plVar20 = *(longlong **)(&stack0xffffffffffffffa8 + lVar10);
      goto LAB_180081f18;
    }
    if ((&DAT_1802437f0)[uVar6] != 0) {
      uVar4 = FUN_1800fecf0(uVar13,(&DAT_1802437f0)[uVar6],u_RT_CUSTOM_180234af8);
      lVar14 = FUN_1800fed40(uVar13,(&DAT_1802437f0)[uVar6],u_RT_CUSTOM_180234af8);
      if ((lVar14 == 0) ||
         (iVar5 = (**(code **)(*(longlong *)*puVar15 + 0x78))
                            ((longlong *)*puVar15,lVar14,uVar4,0,plVar1 + uVar6), iVar5 < 0)) {
        auVar22 = thunk_FUN_1800ffb38(lVar14);
        bVar2 = false;
      }
      else {
        auVar22 = thunk_FUN_1800ffb38(lVar14);
      }
    }
    uVar19 = (int)uVar6 + 1;
    uVar6 = (ulonglong)uVar19;
  } while (uVar19 < 0x28);
  lVar14 = *(longlong *)(&stack0xffffffffffffffa0 + lVar10);
  plVar20 = *(longlong **)(&stack0xffffffffffffffa8 + lVar10);
  if (bVar2) {
    lVar16 = plVar20[0x1ec];
    *(longlong **)(&stack0xffffffffffffffa8 + lVar10) = plVar18 + 0x3a00;
    *(longlong **)(&stack0xffffffffffffffb0 + lVar10) = plVar18 + 0x3a00;
    plVar18[0x3a16] = 0;
    uVar13 = DAT_1802472b0;
    *(int *)(&stack0xffffffffffffffa0 + lVar10) = (int)plVar18[0xd];
    if (DAT_1802437d0 == 0) {
LAB_180081b40:
      *(undefined8 *)(&stack0xffffffffffffffc0 + lVar10) = 0xd0;
      *(undefined8 *)(&stack0xffffffffffffffc8 + lVar10) = 4;
      *(undefined8 *)(&stack0xffffffffffffffd0 + lVar10) = 0xd000000000;
      puVar15 = *(undefined8 **)(lVar14 + 0xf68);
      *(longlong **)(&stack0xffffffffffffffb8 + lVar10) = plVar18 + 0x3a00;
      auVar22 = (**(code **)(*(longlong *)*puVar15 + 0x18))
                          ((longlong *)*puVar15,&stack0xffffffffffffffc0 + lVar10,0,plVar18 + 0x3aa2
                          );
      if (-1 < auVar22._0_4_) {
        *(undefined8 *)(&stack0xffffffffffffffd8 + lVar10) = 0x4000;
        *(undefined8 *)(&stack0xffffffffffffffe0 + lVar10) = 1;
        *(undefined8 *)(&stack0xffffffffffffffe8 + lVar10) = 0x4000000000;
        puVar15 = *(undefined8 **)(lVar14 + 0xf68);
        *(longlong **)(&stack0xffffffffffffffb0 + lVar10) = plVar18 + 0x3a00;
        iVar5 = (**(code **)(*(longlong *)*puVar15 + 0x18))
                          ((longlong *)*puVar15,&stack0xffffffffffffffd8 + lVar10,0,plVar18 + 0x3aa1
                          );
        if (-1 < iVar5) {
          func_0x00018021cd00(&stack0xfffffffffffffff0 + lVar10,0,0x1000);
          uVar19 = 0;
          do {
            cVar3 = (**(code **)(*plVar18 + 0x158))
                              (plVar18,uVar19,&stack0xfffffffffffffff0 + lVar10,uVar19 == 0);
            if (cVar3 == '\0') {
              iVar5 = 0;
              goto LAB_180081c20;
            }
            uVar19 = uVar19 + 1;
          } while (uVar19 < 3);
          iVar5 = 1;
LAB_180081c20:
          iVar17 = 3;
          iVar21 = 0;
          if (iVar5 != 0) {
            uVar6 = 0;
            *(int *)(&stack0xffffffffffffffa0 + lVar10) = iVar5;
            do {
              lVar16 = uVar6 * 8;
              cVar3 = (&DAT_1802438e4)[lVar16];
              *(char *)((longlong)plVar18 + uVar6 * 4 + 0x98) = cVar3;
              if (cVar3 == -1) {
                uVar9 = FUN_1800a2060(plVar18,iVar17,(&DAT_1802438e0)[uVar6 * 2],0);
                if ((uVar9 & 1) != 0) {
                  *(char *)((longlong)plVar18 + uVar6 * 4 + 0x98) = (char)iVar17;
                  iVar17 = iVar17 + 1;
                  goto LAB_180081c68;
                }
LAB_180081da0:
                iVar21 = 0;
                goto LAB_180081d08;
              }
LAB_180081c68:
              cVar3 = (&DAT_1802438e5)[lVar16];
              *(char *)((longlong)plVar18 + uVar6 * 4 + 0x99) = cVar3;
              if (cVar3 == -1) {
                uVar9 = FUN_1800a2060(plVar18,iVar17,(&DAT_1802438e0)[uVar6 * 2],8);
                if ((uVar9 & 1) == 0) goto LAB_180081da0;
                *(char *)((longlong)plVar18 + uVar6 * 4 + 0x99) = (char)iVar17;
                iVar17 = iVar17 + 1;
              }
              cVar3 = (&DAT_1802438e6)[lVar16];
              *(char *)((longlong)plVar18 + uVar6 * 4 + 0x9a) = cVar3;
              if (cVar3 == -1) {
                uVar9 = FUN_1800a2060(plVar18,iVar17,(&DAT_1802438e0)[uVar6 * 2],0x10);
                if ((uVar9 & 1) == 0) goto LAB_180081da0;
                *(char *)((longlong)plVar18 + uVar6 * 4 + 0x9a) = (char)iVar17;
                iVar17 = iVar17 + 1;
              }
              cVar3 = (&DAT_1802438e7)[lVar16];
              *(char *)((longlong)plVar18 + uVar6 * 4 + 0x9b) = cVar3;
              if (cVar3 == -1) {
                uVar9 = FUN_1800a2060(plVar18,iVar17,(&DAT_1802438e0)[uVar6 * 2],0x18);
                if ((uVar9 & 1) == 0) goto LAB_180081da0;
                *(char *)((longlong)plVar18 + uVar6 * 4 + 0x9b) = (char)iVar17;
                iVar17 = iVar17 + 1;
              }
              uVar19 = (int)uVar6 + 1;
              uVar6 = (ulonglong)uVar19;
            } while (uVar19 < 0xe);
            iVar21 = *(int *)(&stack0xffffffffffffffa0 + lVar10);
          }
LAB_180081d08:
          if ((*(int *)(plVar18[7] + 0x122) == -0x3333333d) &&
             (*(int *)(plVar18[7] + 0x126) == -0x3333333d)) {
            *(int *)((longlong)plVar18 + 0x1cf5c) = *(int *)((longlong)plVar18 + 0x1cf5c) + 1;
          }
          if (iVar21 != 0) {
            uVar6 = 0;
            do {
              FUN_1800a2ec8(plVar18,uVar6,0);
              thunk_FUN_1800013f0(plVar18 + uVar6 * 0x183 + 0x2021,plVar18 + 0x3851,0xc00);
              uVar19 = (int)uVar6 + 1;
              uVar6 = (ulonglong)uVar19;
            } while (uVar19 < 0x10);
            puVar15 = *(undefined8 **)(lVar14 + 0xf68);
            *(undefined4 *)(&stack0xffffffffffffffa0 + lVar10) = 0;
            (**(code **)(*(longlong *)*puVar15 + 0xe8))
                      ((longlong *)*puVar15,0x1e,&stack0xffffffffffffffa0 + lVar10);
            lVar16 = plVar20[0x1ec];
            uVar19 = *(uint *)(plVar18 + 0xd);
            lVar10 = *(longlong *)(lVar14 + 0xf68);
            plVar18[0x3aa5] = lVar16;
            *(uint *)(plVar18 + 0x3aa6) = uVar19;
            plVar18[0x3aa7] = lVar16 + (ulonglong)uVar19 * 0x18c0 + 0x6b0;
            plVar18[0x3a1b] = lVar16;
            *(uint *)(plVar18 + 0x3a1c) = uVar19;
            cVar3 = *(char *)(plVar18[1] + 0x1f8);
            *(undefined1 *)(plVar18 + 0x3a20) = 0;
            plVar18[0x3a1f] = lVar10;
            if (((cVar3 == '\0') && (*(int *)(lVar10 + 0x20) == 0x1002)) &&
               (iVar5 = *(int *)(lVar10 + 0x24),
               (((iVar5 == 0x15dd || iVar5 == 0x15d8) || iVar5 == 0x1636) || iVar5 == 0x67df) ||
               iVar5 == 0x1638)) {
              *(undefined1 *)(plVar18 + 0x3a20) = 1;
            }
            puVar15 = (undefined8 *)
                      (*(longlong *)(*(longlong *)(extraout_x18 + 0x60) + 0x18) + 0x20);
            for (plVar18 = (longlong *)*puVar15; (undefined8 *)*plVar18 != puVar15;
                plVar18 = (longlong *)*plVar18) {
              cVar3 = FUN_1800f1ec8(plVar18 + -2);
              if (cVar3 != '\0') goto LAB_180081ef8;
            }
            *(undefined8 *)(lVar16 + (ulonglong)uVar19 * 0x28 + 0x38) = 0;
LAB_180081ef8:
            (*__imp_KERNEL32_dll_LeaveCriticalSection)(plVar20[0x1ec] + 0x620);
            return 1;
          }
          FUN_18007f3b8(plVar18);
          lVar14 = *(longlong *)(&stack0xffffffffffffffb0 + lVar10);
          (**(code **)(**(longlong **)(lVar14 + 0x508) + 0x10))();
          *(undefined8 *)(lVar14 + 0x508) = 0;
        }
        lVar14 = *(longlong *)(&stack0xffffffffffffffb8 + lVar10);
        auVar22 = (**(code **)(**(longlong **)(lVar14 + 0x510) + 0x10))();
        *(undefined8 *)(lVar14 + 0x510) = 0;
      }
    }
    else {
      uVar4 = FUN_1800fecf0(DAT_1802472b0,DAT_1802437d0,u_RT_CUSTOM_180234af8);
      lVar7 = FUN_1800fed40(uVar13,DAT_1802437d0,u_RT_CUSTOM_180234af8);
      if (lVar7 != 0) {
        lVar16 = lVar16 + (ulonglong)*(uint *)(&stack0xffffffffffffffa0 + lVar10) * 0x18c0;
        plVar8 = *(longlong **)(lVar16 + 0x6b0);
        iVar5 = (**(code **)(*plVar8 + 0x60))(plVar8,lVar7,uVar4,0,plVar18 + 0x3a16);
        if ((-1 < iVar5) &&
           (plVar8 = *(longlong **)(lVar16 + 0x6b0),
           iVar5 = (**(code **)(*plVar8 + 0x58))
                             (plVar8,PTR_PTR_1802437e0,DAT_1802437e8,lVar7,uVar4,
                              *(longlong *)(&stack0xffffffffffffffb0 + lVar10) + 0xb8), -1 < iVar5))
        {
          thunk_FUN_1800ffb38(lVar7);
          goto LAB_180081b40;
        }
      }
      auVar22 = thunk_FUN_1800ffb38(lVar7);
    }
    auVar22 = FUN_1800dd238(auVar22._0_8_,auVar22._8_8_,1,plVar18 + 0x3a16,
                            *(longlong *)(&stack0xffffffffffffffa8 + lVar10) + 0xb8);
  }
LAB_180081f18:
  FUN_1800dd098(auVar22._0_8_,auVar22._8_8_,0x28,plVar1);
  FUN_1800def18(plVar20[0x1ec],(int)plVar18[0xd]);
LAB_180081f30:
  (*__imp_KERNEL32_dll_LeaveCriticalSection)(plVar20[0x1ec] + 0x620);
  lVar10 = plVar20[0x1ec];
  plVar18[0xc] = 0;
  FUN_1800dcf10(lVar10);
  plVar20[0x1ec] = 0;
  return 0;
}

