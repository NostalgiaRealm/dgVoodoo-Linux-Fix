/*
 * FUN_18008d640 at 18008d640
 * undefined FUN_18008d640(void)
 * Address ranges: 18008d640-18008dcfb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_18008d640(undefined8 param_1,undefined8 param_2,longlong param_3,int param_4)

{
  char cVar1;
  longlong *plVar2;
  ulonglong uVar3;
  undefined8 *puVar4;
  ulonglong uVar5;
  longlong lVar6;
  undefined8 uVar7;
  int *piVar8;
  undefined4 uVar9;
  longlong lVar10;
  int iVar11;
  longlong lVar12;
  int iVar13;
  longlong extraout_x15;
  uint uVar14;
  longlong *plVar15;
  longlong *plVar16;
  int iVar17;
  undefined1 auVar18 [16];
  
  auVar18 = FUN_1800013c0();
  uVar7 = DAT_1802472b0;
  piVar8 = auVar18._8_8_;
  plVar2 = auVar18._0_8_;
  lVar6 = extraout_x15 * -0x10;
  plVar2[1] = (longlong)piVar8;
  plVar2[2] = param_3;
  auVar18 = FUN_1800e8870(uVar7,0);
  lVar10 = auVar18._0_8_;
  plVar2[0x39ec] = lVar10;
  if (lVar10 == 0) goto LAB_18008dcc8;
  plVar2[0xc] = lVar10;
  plVar2[1] = (longlong)piVar8;
  plVar2[2] = param_3;
  if (param_4 == 6) {
LAB_18008d6f0:
    lVar12 = 0x1e0000001b;
    lVar10 = 0x1c0000001c;
LAB_18008d6f8:
    plVar2[0xf] = lVar12;
    plVar2[0x10] = lVar10;
  }
  else {
    if (param_4 == 0x15) {
      lVar12 = 0x1800000017;
      lVar10 = 0x1800000018;
      goto LAB_18008d6f8;
    }
    if (param_4 == 0x16) {
      lVar12 = 0xb00000009;
      lVar10 = 0xb0000000b;
      goto LAB_18008d6f8;
    }
    if (param_4 != 0x2a) goto LAB_18008d6f0;
    plVar2[0xf] = 0x1e0000001b;
    plVar2[0x10] = 0x1c0000001c;
    lVar12 = 0x1800000017;
    lVar10 = 0x1800000018;
  }
  plVar2[0x11] = lVar12;
  plVar2[0x12] = lVar10;
  iVar13 = 0;
  iVar11 = -0x7fbfdff0;
  lVar10 = 0;
  do {
    lVar12 = lVar10 * 4;
    lVar10 = lVar10 + 1;
    iVar13 = iVar13 + *(int *)(plVar2[7] + lVar12) * iVar11;
    iVar11 = iVar11 + -0x5bd643d2;
  } while (lVar10 != 0x48);
  if (iVar13 == -0x593828e8) {
    *(int *)((longlong)plVar2 + 0x1cf5c) = *(int *)((longlong)plVar2 + 0x1cf5c) + 1;
  }
  FUN_1800e1318(plVar2[0x39ec],auVar18._8_8_,plVar2);
  if (*piVar8 == 5) {
    uVar9 = 0xb000;
  }
  else {
    uVar9 = 0xb000;
    if (*piVar8 == 6) {
      uVar9 = 0xc000;
    }
  }
  uVar3 = FUN_1800f47d0(plVar2[0x39ec],(int)plVar2[0xd],uVar9);
  uVar7 = DAT_1802472b0;
  if ((uVar3 & 1) != 0) {
    plVar2[0xe] = plVar2[0x39ec] + (ulonglong)*(uint *)(plVar2 + 0xd) * 0x28 + 0x18;
    plVar2[0x39ed] = plVar2[0x39ec] + (ulonglong)*(uint *)(plVar2 + 0xd) * 0x1b00 + 0x900;
    uVar3 = FUN_1800e8a20(uVar3,uVar7,1,&DAT_1802438d0,plVar2 + 0x3a2d);
    if ((uVar3 & 1) != 0) {
      plVar15 = plVar2 + 0x3a00;
      uVar3 = FUN_1800e8a20(uVar3,DAT_1802472b0,0x28,&DAT_180243880,plVar2 + 0x3a05);
      if ((uVar3 & 1) != 0) {
        if ((DAT_180251aa0 & 1) == 0) {
          DAT_180251aa0 = DAT_180251aa0 | 1;
          *(undefined4 *)(&stack0xffffffffffffffa0 + lVar6) = 2;
          *(undefined8 *)(&stack0xffffffffffffffa8 + lVar6) = 0;
          *(undefined4 *)(&stack0xffffffffffffffb8 + lVar6) = 0;
          uRam00000001802516e8 = *(undefined8 *)(&stack0xffffffffffffffa8 + lVar6);
          _DAT_1802516e0 = *(undefined8 *)(&stack0xffffffffffffffa0 + lVar6);
          uRam00000001802516f8 = *(undefined8 *)(&stack0xffffffffffffffb8 + lVar6);
          _DAT_1802516f0 = *(undefined8 *)(&stack0xffffffffffffffb0 + lVar6);
          *(undefined4 *)(&stack0xffffffffffffffa0 + lVar6) = 3;
          *(undefined8 *)(&stack0xffffffffffffffa8 + lVar6) = 0;
          *(undefined4 *)(&stack0xffffffffffffffb8 + lVar6) = 5;
          uRam0000000180251708 = *(undefined8 *)(&stack0xffffffffffffffa8 + lVar6);
          _DAT_180251700 = *(undefined8 *)(&stack0xffffffffffffffa0 + lVar6);
          uRam0000000180251718 = *(undefined8 *)(&stack0xffffffffffffffb8 + lVar6);
          _DAT_180251710 = *(undefined8 *)(&stack0xffffffffffffffb0 + lVar6);
          *(undefined4 *)(&stack0xffffffffffffffa0 + lVar6) = 3;
          *(undefined8 *)(&stack0xffffffffffffffa8 + lVar6) = 1;
          *(undefined4 *)(&stack0xffffffffffffffb8 + lVar6) = 5;
          uRam0000000180251728 = *(undefined8 *)(&stack0xffffffffffffffa8 + lVar6);
          _DAT_180251720 = *(undefined8 *)(&stack0xffffffffffffffa0 + lVar6);
          uRam0000000180251738 = *(undefined8 *)(&stack0xffffffffffffffb8 + lVar6);
          _DAT_180251730 = *(undefined8 *)(&stack0xffffffffffffffb0 + lVar6);
          *(undefined4 *)(&stack0xffffffffffffffa0 + lVar6) = 3;
          *(undefined8 *)(&stack0xffffffffffffffa8 + lVar6) = 2;
          *(undefined4 *)(&stack0xffffffffffffffb8 + lVar6) = 5;
          uRam0000000180251748 = *(undefined8 *)(&stack0xffffffffffffffa8 + lVar6);
          _DAT_180251740 = *(undefined8 *)(&stack0xffffffffffffffa0 + lVar6);
          uRam0000000180251758 = *(undefined8 *)(&stack0xffffffffffffffb8 + lVar6);
          _DAT_180251750 = *(undefined8 *)(&stack0xffffffffffffffb0 + lVar6);
          *(undefined4 *)(&stack0xffffffffffffffa0 + lVar6) = 3;
          *(undefined8 *)(&stack0xffffffffffffffa8 + lVar6) = 3;
          *(undefined4 *)(&stack0xffffffffffffffb8 + lVar6) = 5;
          uRam0000000180251768 = *(undefined8 *)(&stack0xffffffffffffffa8 + lVar6);
          _DAT_180251760 = *(undefined8 *)(&stack0xffffffffffffffa0 + lVar6);
          uRam0000000180251778 = *(undefined8 *)(&stack0xffffffffffffffb8 + lVar6);
          _DAT_180251770 = *(undefined8 *)(&stack0xffffffffffffffb0 + lVar6);
          *(undefined8 *)(&stack0xffffffffffffffa8 + lVar6) = 4;
          *(undefined4 *)(&stack0xffffffffffffffa0 + lVar6) = 3;
          *(undefined4 *)(&stack0xffffffffffffffb8 + lVar6) = 5;
          uRam0000000180251788 = *(undefined8 *)(&stack0xffffffffffffffa8 + lVar6);
          _DAT_180251780 = *(undefined8 *)(&stack0xffffffffffffffa0 + lVar6);
          uRam0000000180251798 = *(undefined8 *)(&stack0xffffffffffffffb8 + lVar6);
          _DAT_180251790 = *(undefined8 *)(&stack0xffffffffffffffb0 + lVar6);
          *(undefined4 *)(&stack0xffffffffffffffa0 + lVar6) = 0;
          *(undefined4 *)(&stack0xffffffffffffffa8 + lVar6) = 1;
          *(undefined4 *)(&stack0xffffffffffffffb8 + lVar6) = 5;
          uRam00000001802517a8 = *(undefined8 *)(&stack0xffffffffffffffa8 + lVar6);
          _DAT_1802517a0 = *(undefined8 *)(&stack0xffffffffffffffa0 + lVar6);
          *(undefined8 *)(&stack0xffffffffffffffa8 + lVar6) = 1;
          *(undefined **)(&stack0xffffffffffffffb0 + lVar6) = &DAT_180245578;
          uRam00000001802517b8 = *(undefined8 *)(&stack0xffffffffffffffb8 + lVar6);
          _DAT_1802517b0 = *(undefined8 *)(&stack0xffffffffffffffb0 + lVar6);
          *(undefined4 *)(&stack0xffffffffffffffa0 + lVar6) = 1;
          *(undefined4 *)(&stack0xffffffffffffffb0 + lVar6) = 2;
          *(undefined4 *)(&stack0xffffffffffffffb8 + lVar6) = 5;
          uRam00000001802517c8 = *(undefined8 *)(&stack0xffffffffffffffa8 + lVar6);
          _DAT_1802517c0 = *(undefined8 *)(&stack0xffffffffffffffa0 + lVar6);
          uRam00000001802517d8 = *(undefined8 *)(&stack0xffffffffffffffb8 + lVar6);
          _DAT_1802517d0 = *(undefined8 *)(&stack0xffffffffffffffb0 + lVar6);
        }
        lVar10 = (**(code **)(*(longlong *)(plVar2[0x39ec] + 0x6b0) + 8))
                           (plVar2[0x39ec] + 0x6b0,(int)plVar2[0xd],1,&DAT_1802454a8,0);
        plVar16 = plVar2 + 0x3800;
        plVar2[0x39ef] = lVar10;
        uVar3 = 0;
        if (lVar10 != 0) {
          *(undefined4 *)(plVar2 + 0x39f7) = 0xffffffff;
          plVar2[0x39fb] = 0x300000000;
          plVar2[0x3a02] = 1;
          puVar4 = (undefined8 *)FUN_1800ffaf8(0x10);
          plVar2[0x3a2e] = (longlong)puVar4;
          if (puVar4 != (undefined8 *)0x0) {
            *puVar4 = &PTR_s_POSITION_1802454d0;
            *(undefined4 *)(plVar2[0x3a2e] + 8) = 2;
            lVar10 = FUN_1800e3970(plVar2[0x39ec] + 0x6d0,(int)plVar2[0xd],0x40000,0,1);
            plVar2[0x39ee] = lVar10;
            if (lVar10 != 0) {
              func_0x00018021cd00(&stack0xffffffffffffffd8 + lVar6,0,0x1000);
              uVar14 = 0;
              do {
                cVar1 = (**(code **)(*plVar2 + 0x158))
                                  (plVar2,uVar14,&stack0xffffffffffffffd8 + lVar6,uVar14 == 0);
                if (cVar1 == '\0') {
                  iVar11 = 0;
                  goto LAB_18008d9d0;
                }
                uVar14 = uVar14 + 1;
              } while (uVar14 < 3);
              iVar11 = 1;
LAB_18008d9d0:
              iVar13 = 3;
              iVar17 = 0;
              if (iVar11 != 0) {
                *(int *)(&stack0xffffffffffffffd0 + lVar6) = iVar11;
                uVar3 = 0;
                *(longlong **)(&stack0xffffffffffffffc0 + lVar6) = plVar15;
                *(longlong **)(&stack0xffffffffffffffc8 + lVar6) = plVar16;
                do {
                  lVar10 = uVar3 * 8;
                  cVar1 = (&DAT_1802438e4)[lVar10];
                  *(char *)((longlong)plVar2 + uVar3 * 4 + 0x98) = cVar1;
                  if (cVar1 == -1) {
                    uVar5 = FUN_1800a2060(plVar2,iVar13,(&DAT_1802438e0)[uVar3 * 2],0);
                    if ((uVar5 & 1) != 0) {
                      *(char *)((longlong)plVar2 + uVar3 * 4 + 0x98) = (char)iVar13;
                      iVar13 = iVar13 + 1;
                      goto LAB_18008da20;
                    }
LAB_18008dc40:
                    iVar17 = 0;
                    goto LAB_18008dac0;
                  }
LAB_18008da20:
                  cVar1 = (&DAT_1802438e5)[lVar10];
                  *(char *)((longlong)plVar2 + uVar3 * 4 + 0x99) = cVar1;
                  if (cVar1 == -1) {
                    uVar5 = FUN_1800a2060(plVar2,iVar13,(&DAT_1802438e0)[uVar3 * 2],8);
                    if ((uVar5 & 1) == 0) goto LAB_18008dc40;
                    *(char *)((longlong)plVar2 + uVar3 * 4 + 0x99) = (char)iVar13;
                    iVar13 = iVar13 + 1;
                  }
                  cVar1 = (&DAT_1802438e6)[lVar10];
                  *(char *)((longlong)plVar2 + uVar3 * 4 + 0x9a) = cVar1;
                  if (cVar1 == -1) {
                    uVar5 = FUN_1800a2060(plVar2,iVar13,(&DAT_1802438e0)[uVar3 * 2],0x10);
                    if ((uVar5 & 1) == 0) goto LAB_18008dc40;
                    *(char *)((longlong)plVar2 + uVar3 * 4 + 0x9a) = (char)iVar13;
                    iVar13 = iVar13 + 1;
                  }
                  cVar1 = (&DAT_1802438e7)[lVar10];
                  *(char *)((longlong)plVar2 + uVar3 * 4 + 0x9b) = cVar1;
                  if (cVar1 == -1) {
                    uVar5 = FUN_1800a2060(plVar2,iVar13,(&DAT_1802438e0)[uVar3 * 2],0x18);
                    if ((uVar5 & 1) == 0) goto LAB_18008dc40;
                    *(char *)((longlong)plVar2 + uVar3 * 4 + 0x9b) = (char)iVar13;
                    iVar13 = iVar13 + 1;
                  }
                  uVar14 = (int)uVar3 + 1;
                  uVar3 = (ulonglong)uVar14;
                } while (uVar14 < 0xe);
                iVar17 = *(int *)(&stack0xffffffffffffffd0 + lVar6);
LAB_18008dac0:
                plVar15 = *(longlong **)(&stack0xffffffffffffffc0 + lVar6);
                plVar16 = *(longlong **)(&stack0xffffffffffffffc8 + lVar6);
              }
              if ((*(int *)(plVar2[7] + 0x122) == -0x3333333d) &&
                 (*(int *)(plVar2[7] + 0x126) == -0x3333333d)) {
                *(int *)((longlong)plVar2 + 0x1cf5c) = *(int *)((longlong)plVar2 + 0x1cf5c) + 1;
              }
              if (iVar17 == 0) {
                FUN_1800ffb38(plVar2[0x39ee],8);
                plVar2[0x39ee] = 0;
              }
              else {
                FUN_1800e4968(*(undefined8 *)(plVar2[0x39ed] + 0x1558),plVar2[0x39ee],0,1,0);
                FUN_1800e4308(*(longlong *)(plVar2[0x39ed] + 0x1558) + 8,0);
                lVar6 = 0;
                if (plVar2[0x39ec] != 0) {
                  lVar6 = plVar2[0x39ec] + 0x6d0;
                }
                lVar6 = FUN_1800ea878(lVar6,(int)plVar2[0xd],plVar2[0x39ed] + 0x1560,0xc0,0);
                plVar2[0x3a04] = lVar6;
                if (lVar6 != 0) {
                  lVar10 = plVar2[0x39ec];
                  lVar6 = 0;
                  if (lVar10 != 0) {
                    lVar6 = lVar10 + 0x6a8;
                  }
                  lVar12 = 0;
                  if (lVar10 != 0) {
                    lVar12 = lVar10 + 0x6d0;
                  }
                  lVar6 = FUN_1800ea878(lVar12,(int)plVar2[0xd],plVar2[0x39ed] + 0x15f0,0x4000,lVar6
                                       );
                  plVar2[0x3a03] = lVar6;
                  if (lVar6 != 0) {
                    FUN_1800a2338(plVar2);
                    plVar2[0x3a32] = plVar2[0x39ec];
                    *(int *)(plVar2 + 0x3a33) = (int)plVar2[0xd];
                    *(undefined4 *)((longlong)plVar2 + 0x1d1bc) = 0;
                    lVar6 = (*__imp_KERNEL32_dll_CreateEventA)(0,0,0,0);
                    lVar10 = plVar2[0x39ec];
                    uVar14 = *(uint *)(plVar2 + 0xd);
                    plVar2[0x3a38] = lVar6;
                    uVar3 = FUN_1800f1c90(FUN_1800f1ec8);
                    if ((uVar3 & 1) == 0) {
                      *(undefined8 *)(lVar10 + (ulonglong)uVar14 * 0x28 + 0x38) = 0;
                    }
                    (*__imp_KERNEL32_dll_LeaveCriticalSection)(plVar2[0x39ec] + 0x620);
                    return 1;
                  }
                  if (plVar2[0x3a04] != 0) {
                    FUN_18003b3b0(plVar2[0x3a04],1);
                  }
                  plVar2[0x3a04] = 0;
                }
              }
            }
            FUN_1800ffb38(plVar2[0x39ee],8);
            plVar2[0x39ee] = 0;
          }
          uVar3 = (**(code **)(*(longlong *)plVar16[0x1ef] + 0x10))();
          plVar16[0x1ef] = 0;
        }
      }
      uVar7 = FUN_1800e8b18(uVar3,1,plVar2 + 0x3a2d);
      FUN_1800e8b18(uVar7,0x28,plVar15 + 5);
    }
    FUN_1800f4ba8(plVar2[0x39ec],(int)plVar2[0xd]);
  }
  (*__imp_KERNEL32_dll_LeaveCriticalSection)(plVar2[0x39ec] + 0x620);
LAB_18008dcc8:
  plVar2[0xc] = 0;
  FUN_1800dcf10(plVar2[0x39ec]);
  plVar2[0x39ec] = 0;
  return 0;
}

