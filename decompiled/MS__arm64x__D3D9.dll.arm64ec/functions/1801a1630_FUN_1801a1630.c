/*
 * FUN_1801a1630 at 1801a1630
 * undefined FUN_1801a1630(void)
 * Address ranges: 1801a1630-1801a1d3b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_1801a1630(undefined8 param_1,undefined8 param_2,undefined8 param_3,int param_4)

{
  undefined4 *puVar1;
  longlong lVar2;
  undefined *puVar3;
  char cVar4;
  longlong lVar5;
  ulonglong uVar6;
  undefined8 *puVar7;
  ulonglong uVar8;
  int *piVar9;
  undefined4 uVar10;
  undefined8 uVar11;
  longlong lVar12;
  int iVar13;
  undefined8 uVar14;
  longlong lVar15;
  int iVar16;
  code *extraout_x11;
  code *extraout_x11_00;
  code *extraout_x11_01;
  longlong extraout_x15;
  longlong lVar17;
  uint uVar18;
  int iVar19;
  longlong lVar20;
  undefined1 auVar21 [16];
  longlong lStack_8;
  
  auVar21 = FUN_180101f10();
  uVar11 = DAT_1802516c8;
  piVar9 = auVar21._8_8_;
  lVar5 = auVar21._0_8_;
  lVar17 = extraout_x15 * -0x10;
  *(int **)(lVar5 + 8) = piVar9;
  *(undefined8 *)(lVar5 + 0x10) = param_3;
  auVar21 = FUN_1801ff1c0(uVar11,0);
  lVar12 = auVar21._0_8_;
  *(longlong *)(lVar5 + 0x1cf60) = lVar12;
  if (lVar12 == 0) goto LAB_1801a1d0c;
  *(longlong *)(lVar5 + 0x60) = lVar12;
  *(int **)(lVar5 + 8) = piVar9;
  *(undefined8 *)(lVar5 + 0x10) = param_3;
  if (param_4 == 6) {
LAB_1801a16dc:
    uVar14 = 0x1e0000001b;
    uVar11 = 0x1c0000001c;
LAB_1801a16e4:
    *(undefined8 *)(lVar5 + 0x78) = uVar14;
    *(undefined8 *)(lVar5 + 0x80) = uVar11;
  }
  else {
    if (param_4 == 0x15) {
      uVar14 = 0x1800000017;
      uVar11 = 0x1800000018;
      goto LAB_1801a16e4;
    }
    if (param_4 == 0x16) {
      uVar14 = 0xb00000009;
      uVar11 = 0xb0000000b;
      goto LAB_1801a16e4;
    }
    if (param_4 != 0x2a) goto LAB_1801a16dc;
    *(undefined8 *)(lVar5 + 0x78) = 0x1e0000001b;
    *(undefined8 *)(lVar5 + 0x80) = 0x1c0000001c;
    uVar14 = 0x1800000017;
    uVar11 = 0x1800000018;
  }
  *(undefined8 *)(lVar5 + 0x88) = uVar14;
  *(undefined8 *)(lVar5 + 0x90) = uVar11;
  iVar16 = 0;
  iVar13 = -0x7fbfdff0;
  lVar12 = 0;
  do {
    lVar20 = lVar12 * 4;
    lVar12 = lVar12 + 1;
    iVar16 = iVar16 + *(int *)(*(longlong *)(lVar5 + 0x38) + lVar20) * iVar13;
    iVar13 = iVar13 + -0x5bd643d2;
  } while (lVar12 != 0x48);
  if (iVar16 == -0x593828e8) {
    *(int *)(lVar5 + 0x1cf5c) = *(int *)(lVar5 + 0x1cf5c) + 1;
  }
  FUN_1801fb1d8(*(undefined8 *)(lVar5 + 0x1cf60),auVar21._8_8_,lVar5);
  if (*piVar9 == 5) {
    uVar10 = 0xb000;
  }
  else {
    uVar10 = 0xb000;
    if (*piVar9 == 6) {
      uVar10 = 0xc000;
    }
  }
  uVar6 = FUN_18020e730(*(undefined8 *)(lVar5 + 0x1cf60),*(undefined4 *)(lVar5 + 0x68),uVar10);
  uVar11 = DAT_1802516c8;
  if ((uVar6 & 1) != 0) {
    uVar18 = *(uint *)(lVar5 + 0x68);
    lVar12 = *(longlong *)(lVar5 + 0x1cf60);
    *(longlong *)(&stack0xffffffffffffffe8 + lVar17) = lVar5 + 0x1c000;
    (&lStack_8)[extraout_x15 * -2] = lVar5 + 0x1d000;
    *(ulonglong *)(lVar5 + 0x70) = lVar12 + (ulonglong)uVar18 * 0x28 + 0x18;
    *(ulonglong *)(lVar5 + 0x1cf68) = lVar12 + (ulonglong)uVar18 * 0x1b00 + 0x900;
    uVar6 = FUN_1801ff3e8(uVar6,uVar11,1,&DAT_180241248,lVar5 + 0x1d168);
    if ((uVar6 & 1) != 0) {
      *(longlong *)(&stack0x00000000 + lVar17) = lVar5 + 0x1d000;
      uVar6 = FUN_1801ff3e8(uVar6,DAT_1802516c8,0x28,&DAT_180241150,lVar5 + 0x1d028);
      puVar3 = __hybrid_os_arm64x_dispatch_icall;
      if ((uVar6 & 1) == 0) {
        uVar11 = FUN_1801ff500(uVar6,1,lVar5 + 0x1d168);
        lVar17 = lVar5 + 0x1d028;
      }
      else {
        if ((DAT_180251a94 & 1) == 0) {
          DAT_180251a94 = DAT_180251a94 | 1;
          *(undefined4 *)(&stack0xffffffffffffffb0 + lVar17) = 2;
          *(undefined8 *)(&stack0xffffffffffffffb8 + lVar17) = 0;
          *(undefined4 *)(&stack0xffffffffffffffc8 + lVar17) = 0;
          uRam0000000180251588 = *(undefined8 *)(&stack0xffffffffffffffb8 + lVar17);
          _DAT_180251580 = *(undefined8 *)(&stack0xffffffffffffffb0 + lVar17);
          uRam0000000180251598 = *(undefined8 *)(&stack0xffffffffffffffc8 + lVar17);
          _DAT_180251590 = *(undefined8 *)(&stack0xffffffffffffffc0 + lVar17);
          *(undefined4 *)(&stack0xffffffffffffffb0 + lVar17) = 3;
          *(undefined8 *)(&stack0xffffffffffffffb8 + lVar17) = 0;
          *(undefined4 *)(&stack0xffffffffffffffc8 + lVar17) = 5;
          uRam00000001802515a8 = *(undefined8 *)(&stack0xffffffffffffffb8 + lVar17);
          _DAT_1802515a0 = *(undefined8 *)(&stack0xffffffffffffffb0 + lVar17);
          uRam00000001802515b8 = *(undefined8 *)(&stack0xffffffffffffffc8 + lVar17);
          _DAT_1802515b0 = *(undefined8 *)(&stack0xffffffffffffffc0 + lVar17);
          *(undefined4 *)(&stack0xffffffffffffffb0 + lVar17) = 3;
          *(undefined8 *)(&stack0xffffffffffffffb8 + lVar17) = 1;
          *(undefined4 *)(&stack0xffffffffffffffc8 + lVar17) = 5;
          uRam00000001802515c8 = *(undefined8 *)(&stack0xffffffffffffffb8 + lVar17);
          _DAT_1802515c0 = *(undefined8 *)(&stack0xffffffffffffffb0 + lVar17);
          uRam00000001802515d8 = *(undefined8 *)(&stack0xffffffffffffffc8 + lVar17);
          _DAT_1802515d0 = *(undefined8 *)(&stack0xffffffffffffffc0 + lVar17);
          *(undefined4 *)(&stack0xffffffffffffffb0 + lVar17) = 3;
          *(undefined8 *)(&stack0xffffffffffffffb8 + lVar17) = 2;
          *(undefined4 *)(&stack0xffffffffffffffc8 + lVar17) = 5;
          uRam00000001802515e8 = *(undefined8 *)(&stack0xffffffffffffffb8 + lVar17);
          _DAT_1802515e0 = *(undefined8 *)(&stack0xffffffffffffffb0 + lVar17);
          uRam00000001802515f8 = *(undefined8 *)(&stack0xffffffffffffffc8 + lVar17);
          _DAT_1802515f0 = *(undefined8 *)(&stack0xffffffffffffffc0 + lVar17);
          *(undefined4 *)(&stack0xffffffffffffffb0 + lVar17) = 3;
          *(undefined8 *)(&stack0xffffffffffffffb8 + lVar17) = 3;
          *(undefined4 *)(&stack0xffffffffffffffc8 + lVar17) = 5;
          uRam0000000180251608 = *(undefined8 *)(&stack0xffffffffffffffb8 + lVar17);
          _DAT_180251600 = *(undefined8 *)(&stack0xffffffffffffffb0 + lVar17);
          uRam0000000180251618 = *(undefined8 *)(&stack0xffffffffffffffc8 + lVar17);
          _DAT_180251610 = *(undefined8 *)(&stack0xffffffffffffffc0 + lVar17);
          *(undefined8 *)(&stack0xffffffffffffffb8 + lVar17) = 4;
          *(undefined4 *)(&stack0xffffffffffffffb0 + lVar17) = 3;
          *(undefined4 *)(&stack0xffffffffffffffc8 + lVar17) = 5;
          uRam0000000180251628 = *(undefined8 *)(&stack0xffffffffffffffb8 + lVar17);
          _DAT_180251620 = *(undefined8 *)(&stack0xffffffffffffffb0 + lVar17);
          uRam0000000180251638 = *(undefined8 *)(&stack0xffffffffffffffc8 + lVar17);
          _DAT_180251630 = *(undefined8 *)(&stack0xffffffffffffffc0 + lVar17);
          *(undefined4 *)(&stack0xffffffffffffffb0 + lVar17) = 0;
          *(undefined4 *)(&stack0xffffffffffffffb8 + lVar17) = 1;
          *(undefined4 *)(&stack0xffffffffffffffc8 + lVar17) = 5;
          uRam0000000180251648 = *(undefined8 *)(&stack0xffffffffffffffb8 + lVar17);
          _DAT_180251640 = *(undefined8 *)(&stack0xffffffffffffffb0 + lVar17);
          *(undefined8 *)(&stack0xffffffffffffffb8 + lVar17) = 1;
          *(undefined **)(&stack0xffffffffffffffc0 + lVar17) = &DAT_180241250;
          uRam0000000180251658 = *(undefined8 *)(&stack0xffffffffffffffc8 + lVar17);
          _DAT_180251650 = *(undefined8 *)(&stack0xffffffffffffffc0 + lVar17);
          *(undefined4 *)(&stack0xffffffffffffffb0 + lVar17) = 1;
          *(undefined4 *)(&stack0xffffffffffffffc0 + lVar17) = 2;
          *(undefined4 *)(&stack0xffffffffffffffc8 + lVar17) = 5;
          uRam0000000180251668 = *(undefined8 *)(&stack0xffffffffffffffb8 + lVar17);
          _DAT_180251660 = *(undefined8 *)(&stack0xffffffffffffffb0 + lVar17);
          uRam0000000180251678 = *(undefined8 *)(&stack0xffffffffffffffc8 + lVar17);
          _DAT_180251670 = *(undefined8 *)(&stack0xffffffffffffffc0 + lVar17);
        }
        lVar12 = *(longlong *)(lVar5 + 0x1cf60);
        *(undefined **)(&stack0xffffffffffffffe0 + lVar17) = __hybrid_os_arm64x_dispatch_icall;
        (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
        lVar12 = (*extraout_x11)(lVar12 + 0x6b0,*(undefined4 *)(lVar5 + 0x68),1,&DAT_180241120,0);
        *(longlong *)(&stack0xfffffffffffffff0 + lVar17) = lVar5 + 0x1c000;
        *(longlong *)(lVar5 + 0x1cf78) = lVar12;
        uVar11 = 0;
        if (lVar12 != 0) {
          *(undefined4 *)(lVar5 + 0x1cfb8) = 0xffffffff;
          *(undefined8 *)(lVar5 + 0x1cfd8) = 0x300000000;
          *(undefined8 *)(lVar5 + 0x1d010) = 1;
          puVar7 = (undefined8 *)FUN_18021c090(0x10);
          *(undefined8 **)(lVar5 + 0x1d170) = puVar7;
          if (puVar7 != (undefined8 *)0x0) {
            *puVar7 = &PTR_s_POSITION_1802411a0;
            *(undefined4 *)(*(longlong *)(lVar5 + 0x1d170) + 8) = 2;
            lVar12 = FUN_1802059a8(*(longlong *)(lVar5 + 0x1cf60) + 0x6d0,
                                   *(undefined4 *)(lVar5 + 0x68),0x40000,0,1);
            *(longlong *)(&stack0xffffffffffffffd8 + lVar17) = lVar5 + 0x1c000;
            *(longlong *)(lVar5 + 0x1cf70) = lVar12;
            if (lVar12 != 0) {
              FUN_18021cd00(&stack0x00000008 + lVar17,0,0x1000);
              uVar18 = 0;
              do {
                (*(code *)puVar3)();
                cVar4 = (*extraout_x11_00)(lVar5,uVar18,&stack0x00000008 + lVar17);
                if (cVar4 == '\0') {
                  iVar13 = 0;
                  goto LAB_1801a1a04;
                }
                uVar18 = uVar18 + 1;
              } while (uVar18 < 3);
              iVar13 = 1;
LAB_1801a1a04:
              iVar16 = 3;
              iVar19 = 0;
              if (iVar13 != 0) {
                *(int *)(&stack0xffffffffffffffd0 + lVar17) = iVar13;
                uVar6 = 0;
                do {
                  lVar12 = uVar6 * 8;
                  puVar1 = &DAT_1802413d0 + uVar6 * 2;
                  lVar20 = lVar5 + uVar6 * 4;
                  cVar4 = (&DAT_1802413d4)[lVar12];
                  *(char *)(lVar20 + 0x98) = cVar4;
                  if (cVar4 == -1) {
                    uVar8 = FUN_1801b7b10(lVar5,iVar16,*puVar1,0);
                    if ((uVar8 & 1) != 0) {
                      *(char *)(lVar20 + 0x98) = (char)iVar16;
                      iVar16 = iVar16 + 1;
                      goto LAB_1801a1a54;
                    }
LAB_1801a1c6c:
                    iVar19 = 0;
                    goto LAB_1801a1af4;
                  }
LAB_1801a1a54:
                  cVar4 = (&DAT_1802413d5)[lVar12];
                  *(char *)(lVar20 + 0x99) = cVar4;
                  if (cVar4 == -1) {
                    uVar8 = FUN_1801b7b10(lVar5,iVar16,*puVar1,8);
                    if ((uVar8 & 1) == 0) goto LAB_1801a1c6c;
                    *(char *)(lVar20 + 0x99) = (char)iVar16;
                    iVar16 = iVar16 + 1;
                  }
                  cVar4 = (&DAT_1802413d6)[lVar12];
                  *(char *)(lVar20 + 0x9a) = cVar4;
                  if (cVar4 == -1) {
                    uVar8 = FUN_1801b7b10(lVar5,iVar16,*puVar1,0x10);
                    if ((uVar8 & 1) == 0) goto LAB_1801a1c6c;
                    *(char *)(lVar20 + 0x9a) = (char)iVar16;
                    iVar16 = iVar16 + 1;
                  }
                  cVar4 = (&DAT_1802413d7)[lVar12];
                  *(char *)(lVar20 + 0x9b) = cVar4;
                  if (cVar4 == -1) {
                    uVar8 = FUN_1801b7b10(lVar5,iVar16,*puVar1,0x18);
                    if ((uVar8 & 1) == 0) goto LAB_1801a1c6c;
                    *(char *)(lVar20 + 0x9b) = (char)iVar16;
                    iVar16 = iVar16 + 1;
                  }
                  uVar18 = (int)uVar6 + 1;
                  uVar6 = (ulonglong)uVar18;
                } while (uVar18 < 0xe);
                iVar19 = *(int *)(&stack0xffffffffffffffd0 + lVar17);
              }
LAB_1801a1af4:
              if ((*(int *)(*(longlong *)(lVar5 + 0x38) + 0x122) == -0x3333333d) &&
                 (*(int *)(*(longlong *)(lVar5 + 0x38) + 0x126) == -0x3333333d)) {
                *(int *)(lVar5 + 0x1cf5c) = *(int *)(lVar5 + 0x1cf5c) + 1;
              }
              lVar12 = *(longlong *)(&stack0xffffffffffffffd8 + lVar17);
              uVar11 = *(undefined8 *)(lVar12 + 0xf70);
              if (iVar19 == 0) {
                FUN_18021c0c0(uVar11,8);
                *(undefined8 *)(lVar12 + 0xf70) = 0;
              }
              else {
                lVar20 = *(longlong *)(&stack0xffffffffffffffe8 + lVar17);
                FUN_180200648(*(undefined8 *)(*(longlong *)(lVar20 + 0xf68) + 0x1558),uVar11,0,1,0);
                FUN_1801ffee8(*(longlong *)(*(longlong *)(lVar20 + 0xf68) + 0x1558) + 8,0);
                lVar12 = 0;
                if (*(longlong *)(lVar5 + 0x1cf60) != 0) {
                  lVar12 = *(longlong *)(lVar5 + 0x1cf60) + 0x6d0;
                }
                lVar12 = FUN_1802093a8(lVar12,*(undefined4 *)(lVar5 + 0x68),
                                       *(longlong *)(lVar20 + 0xf68) + 0x1560,0xc0,0);
                *(longlong *)(lVar5 + 0x1d020) = lVar12;
                if (lVar12 != 0) {
                  lVar15 = *(longlong *)(lVar5 + 0x1cf60);
                  lVar12 = 0;
                  if (lVar15 != 0) {
                    lVar12 = lVar15 + 0x6a8;
                  }
                  lVar2 = 0;
                  if (lVar15 != 0) {
                    lVar2 = lVar15 + 0x6d0;
                  }
                  lVar12 = FUN_1802093a8(lVar2,*(undefined4 *)(lVar5 + 0x68),
                                         *(longlong *)(lVar20 + 0xf68) + 0x15f0,0x4000,lVar12);
                  *(longlong *)(lVar5 + 0x1d018) = lVar12;
                  if (lVar12 != 0) {
                    FUN_1801b8000(lVar5);
                    *(undefined8 *)(lVar5 + 0x1d190) = *(undefined8 *)(lVar5 + 0x1cf60);
                    *(undefined4 *)(lVar5 + 0x1d198) = *(undefined4 *)(lVar5 + 0x68);
                    *(undefined4 *)(lVar5 + 0x1d1bc) = 0;
                    uVar11 = thunk_FUN_18021cf68(0,0,0,0);
                    lVar17 = *(longlong *)(lVar5 + 0x1cf60);
                    *(undefined8 *)(lVar5 + 0x1d1c0) = uVar11;
                    uVar18 = *(uint *)(lVar5 + 0x68);
                    uVar6 = FUN_18020d890(FUN_18020db48);
                    if ((uVar6 & 1) == 0) {
                      *(undefined8 *)(lVar17 + (ulonglong)uVar18 * 0x28 + 0x38) = 0;
                    }
                    thunk_FUN_18021cdec(*(longlong *)(lVar5 + 0x1cf60) + 0x620);
                    return 1;
                  }
                  if (*(longlong *)(lVar5 + 0x1d020) != 0) {
                    FUN_180146f90(*(longlong *)(lVar5 + 0x1d020),1);
                  }
                  *(undefined8 *)(lVar5 + 0x1d020) = 0;
                }
              }
            }
            lVar12 = *(longlong *)(&stack0xffffffffffffffd8 + lVar17);
            FUN_18021c0c0(*(undefined8 *)(lVar12 + 0xf70),8);
            *(undefined8 *)(lVar12 + 0xf70) = 0;
          }
          lVar12 = *(longlong *)(&stack0xfffffffffffffff0 + lVar17);
          (**(code **)(&stack0xffffffffffffffe0 + lVar17))();
          uVar11 = (*extraout_x11_01)();
          *(undefined8 *)(lVar12 + 0xf78) = 0;
        }
        uVar11 = FUN_1801ff500(uVar11,1,(&lStack_8)[extraout_x15 * -2] + 0x168);
        lVar17 = *(longlong *)(&stack0x00000000 + lVar17) + 0x28;
      }
      FUN_1801ff500(uVar11,0x28,lVar17);
    }
    FUN_18020ec30(*(undefined8 *)(lVar5 + 0x1cf60),*(undefined4 *)(lVar5 + 0x68));
  }
  thunk_FUN_18021cdec(*(longlong *)(lVar5 + 0x1cf60) + 0x620);
LAB_1801a1d0c:
  *(undefined8 *)(lVar5 + 0x60) = 0;
  FUN_1801f6d30(*(undefined8 *)(lVar5 + 0x1cf60));
  *(undefined8 *)(lVar5 + 0x1cf60) = 0;
  return 0;
}

