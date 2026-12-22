/*
 * FUN_10099c18 at 10099c18
 * undefined FUN_10099c18(void)
 * Address ranges: 10099c18-1009a60b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * FUN_10099c18(void)

{
  uint *puVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  uint *puVar5;
  int iVar6;
  bool bVar7;
  code *pcVar8;
  char cVar9;
  short sVar10;
  undefined4 uVar11;
  int iVar12;
  int iVar13;
  undefined4 *puVar14;
  uint uVar15;
  undefined1 *puVar16;
  int iVar17;
  int iVar18;
  ulonglong uVar19;
  uint uVar20;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  code *extraout_w11_03;
  code *extraout_w11_04;
  int extraout_w15;
  undefined4 *puVar21;
  short *psVar22;
  uint local_50 [4];
  
  FUN_10001280();
  iVar13 = extraout_w15 * -0x10;
  uVar11 = (*(code *)PTR_FUN_100c90dc)(0);
  iVar12 = (*(code *)PTR_FUN_100c91f4)(uVar11,s_DGDRIVERROOT_100c4768,&stack0x00000080 + iVar13);
  if ((iVar12 != 0) &&
     (puVar14 = *(undefined4 **)(&stack0x00000088 + iVar13), puVar14 != (undefined4 *)0x0)) {
    (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    iVar13 = (*extraout_w11)(puVar14);
    if (iVar13 != 0x287) {
      puVar14 = (undefined4 *)0x0;
    }
    goto LAB_1009a5cc;
  }
  puVar14 = (undefined4 *)FUN_1009ec20(0x974);
  if (puVar14 != (undefined4 *)0x0) {
    *(undefined2 *)(puVar14 + 0x13) = 0;
    *(undefined8 *)(puVar14 + 0x14) = 0;
    *(undefined8 *)(puVar14 + 0x16) = 0;
    *(undefined8 *)(puVar14 + 0x18) = 0;
    *(undefined8 *)(puVar14 + 0x1a) = 0;
    *(undefined8 *)(puVar14 + 0x1c) = 0;
    *(undefined8 *)(puVar14 + 0x27) = 0;
    puVar14[0x29] = 1;
    puVar14[0x2a] = &DAT_100c1ac8;
    *(undefined8 *)(puVar14 + 0x2b) = 0;
    *(undefined8 *)(puVar14 + 1) = 0;
    *(undefined8 *)(puVar14 + 3) = 0;
    *(undefined8 *)(puVar14 + 5) = 0;
    *(undefined8 *)(puVar14 + 7) = 0;
    *(undefined8 *)(puVar14 + 9) = 0;
    *(undefined8 *)(puVar14 + 0xb) = 0;
    *(undefined8 *)(puVar14 + 0xd) = 0;
    *(undefined8 *)(puVar14 + 0xf) = 0;
    *(undefined8 *)(puVar14 + 0x11) = 0;
    *puVar14 = &PTR_FUN_100c127c;
    *(undefined8 *)(puVar14 + 0x2d) = 0;
    *(undefined8 *)(puVar14 + 0x2f) = 0;
    *(undefined8 *)(puVar14 + 0x31) = 0x287;
    *(undefined8 *)(puVar14 + 0x33) = 0;
    *(undefined8 *)(puVar14 + 0x35) = 0;
    *(undefined8 *)(puVar14 + 0x37) = 0;
    puVar14[0x39] = 0;
    *(undefined8 *)(puVar14 + 0x3a) = 0;
    *(undefined8 *)(puVar14 + 0x3c) = 0;
    puVar14[0x3e] = 0;
    FUN_1005ed18(puVar14 + 0xd0);
    FUN_1005ed18(puVar14 + 0x153);
    FUN_1005ed18(puVar14 + 0x1d9);
    *(undefined2 *)(puVar14 + 0x25c) = 0x101;
    FUN_1009f030(puVar14 + 0x3f,0,0x20c);
    *(undefined8 *)(puVar14 + 0x1d7) = 0;
    *(undefined8 *)(&stack0xffffffec + iVar13) = 0;
    *(undefined8 *)(&stack0xffffffe0 + iVar13) = 0x30;
    puVar21 = puVar14;
    if (puVar14 == (undefined4 *)0xffffffb8) {
      puVar21 = (undefined4 *)0x0;
    }
    *(undefined4 **)(&stack0xffffffe8 + iVar13) = puVar21;
    iVar12 = DAT_100d1b9c;
    uVar11 = (*(code *)PTR_FUN_100c90dc)(0);
    *(undefined8 *)(&stack0xfffffff8 + iVar13) = 0;
    *(undefined8 *)(&stack0x00000000 + iVar13) = 0;
    *(char **)(&stack0x00000008 + iVar13) = s_DGDRIVERROOT_100c4768;
    *(undefined4 *)(&stack0x0000000c + iVar13) = 0;
    *(undefined4 *)(&stack0xfffffff4 + iVar13) = uVar11;
    sVar10 = (*(code *)PTR_FUN_100c929c)(&stack0xffffffe0 + iVar13);
    psVar22 = (short *)(puVar14 + 0x13);
    piVar4 = puVar14 + 0x14;
    *psVar22 = sVar10;
    if (sVar10 == 0) {
      iVar12 = 0;
    }
    *(int **)(&stack0xffffffcc + iVar13) = piVar4;
    *piVar4 = iVar12;
    if (iVar12 != 0) {
      (*(code *)PTR_FUN_100c90d0)(iVar12,&stack0x00000ee8 + iVar13,0x400);
      iVar12 = (*(code *)PTR_FUN_100c9104)(&stack0x00000ee8 + iVar13);
      if (iVar12 == 0) {
        *piVar4 = 0;
      }
    }
    if (*psVar22 != 0) {
      puVar14[0x32] = 0;
      FUN_1009f030(puVar14 + 0xc2,0,0x454);
      puVar1 = puVar14 + 0x27;
      puVar1[0] = 1;
      puVar1[1] = 1;
      local_50[extraout_w15 * -4 + 3] = (uint)(puVar14 + 0x28);
      *(undefined4 **)(&stack0xffffffc0 + iVar13) = puVar14 + 0x29;
      puVar14[0x29] = 1;
      puVar14[0x2a] = s__dgVoodoo__100c1ad0;
      *(undefined4 **)(&stack0xffffffc4 + iVar13) = puVar14 + 0x2a;
      *(undefined4 **)(&stack0xffffffc8 + iVar13) = puVar14 + 0x2b;
      *(undefined8 *)(puVar14 + 0x2b) = 0;
      local_50[extraout_w15 * -4] = (uint)(puVar14 + 0x2c);
      pcVar8 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
      if (DAT_100d1b98 == '\0') {
        if (DAT_100d1b9c != 0) {
          (*(code *)PTR_FUN_100c90d4)(DAT_100d1b9c,&stack0x000002b8 + iVar13,0x104);
          (*(code *)PTR_FUN_100c91a4)(&stack0x000002b8 + iVar13);
          (*(code *)PTR_FUN_100c919c)(&stack0x000002b8 + iVar13,&DAT_100c4730);
          puVar5 = (uint *)0x0;
          if (puVar14 != (undefined4 *)0x0) {
            puVar5 = puVar1;
          }
          uVar19 = FUN_1005ef48(puVar14 + 0x1d9,&stack0x000002b8 + iVar13,puVar5);
          if ((uVar19 & 1) != 0) goto LAB_1009a1fc;
        }
        (*(code *)PTR_FUN_100c90d4)(0,&stack0x000004c0 + iVar13,0x104);
        (*(code *)PTR_FUN_100c91a4)(&stack0x000004c0 + iVar13);
        (*(code *)PTR_FUN_100c919c)(&stack0x000004c0 + iVar13,&DAT_100c4730);
        iVar12 = (*(code *)PTR_FUN_100c91a8)(&stack0x000004c0 + iVar13,&stack0x000002b8 + iVar13);
        if (iVar12 != 0) {
          puVar5 = (uint *)0x0;
          if (puVar14 != (undefined4 *)0x0) {
            puVar5 = puVar1;
          }
          uVar19 = FUN_1005ef48(puVar14 + 0x1d9,&stack0x000004c0 + iVar13,puVar5);
          if ((uVar19 & 1) != 0) goto LAB_1009a1fc;
        }
        iVar12 = (*(code *)PTR_FUN_100c9190)(0,0x1a,0,0,&stack0x000000b0 + iVar13);
        if (-1 < iVar12) {
          (*(code *)PTR_FUN_100c919c)(&stack0x000000b0 + iVar13,0x100c4750);
          FUN_10065eb0(&stack0x00000010 + iVar13,1,1,1);
          FUN_1009f6b0(&stack0x000006c8 + iVar13,&stack0x000000b0 + iVar13);
          (*(code *)PTR_FUN_100c919c)(&stack0x000006c8 + iVar13,0x100c3128);
          (*(code *)PTR_FUN_100c9180)
                    (0,0x200,&stack0x000006c8 + iVar13,0xffffffff,&stack0x00000bd8 + iVar13,0x30a,0,
                     0);
          (*pcVar8)();
          cVar9 = (*extraout_w11_00)(&stack0x00000010 + iVar13,&stack0x000006c8 + iVar13,1);
          puVar21 = puVar14 + 0x1d9;
          if (cVar9 != '\0') {
            *(undefined1 **)(&stack0xffffffd0 + iVar13) = &stack0x00000010 + iVar13;
            *(undefined1 **)(&stack0xffffffd4 + iVar13) = &stack0x000000b0 + iVar13;
            *(undefined4 *)(&stack0xffffffd8 + iVar13) = 0x104;
            uVar20 = 0;
            (*pcVar8)();
            iVar12 = (*extraout_w11_01)(&stack0x00000010 + iVar13);
            puVar21 = puVar14 + 0x1d9;
            if (iVar12 != 0) {
              local_50[extraout_w15 * -4 + 1] = (uint)psVar22;
              local_50[extraout_w15 * -4 + 2] = (uint)(puVar14 + 0x1d9);
              do {
                (*pcVar8)();
                iVar12 = (*extraout_w11_02)(&stack0x00000010 + iVar13,uVar20);
                if (iVar12 == 0) {
                  psVar22 = (short *)local_50[extraout_w15 * -4 + 1];
                  puVar21 = (undefined4 *)local_50[extraout_w15 * -4 + 2];
                  FUN_100683e8(&stack0xffffffd0 + iVar13,uVar20);
                  goto LAB_1009a1c8;
                }
                uVar20 = uVar20 + 1;
                (*pcVar8)();
                uVar15 = (*extraout_w11_03)(&stack0x00000010 + iVar13);
              } while (uVar20 < uVar15);
              psVar22 = (short *)local_50[extraout_w15 * -4 + 1];
              puVar21 = (undefined4 *)local_50[extraout_w15 * -4 + 2];
            }
          }
LAB_1009a1c8:
          (*(code *)PTR_FUN_100c919c)(&stack0x000000b0 + iVar13,&DAT_100c4730);
          puVar5 = (uint *)0x0;
          if (puVar14 != (undefined4 *)0x0) {
            puVar5 = puVar1;
          }
          FUN_1005ef48(puVar21,&stack0x000000b0 + iVar13,puVar5);
          FUN_10065f60(&stack0x00000010 + iVar13);
        }
      }
      else {
        FUN_1009f000(puVar14 + 0x1d9,&DAT_100d1760,0x20c);
      }
LAB_1009a1fc:
      (*(code *)PTR_FUN_100c90d0)(0,&stack0x000008d0 + iVar13,0x200);
      puVar16 = (undefined1 *)(*(code *)PTR_FUN_100c91a0)(&stack0x000008d0 + iVar13);
      if (puVar16 != &stack0x000008d0 + iVar13) {
        FUN_1009eea0(puVar16);
        if ((*(int *)((int)puVar14 + 0x822) == 0) &&
           (iVar12 = FUN_1009f140(puVar16,&DAT_100c2f7c), iVar12 != 0)) {
          *(int *)((int)puVar14 + 0x822) = 1;
        }
      }
      iVar12 = *(int *)((int)puVar14 + 0x967);
      uVar20 = (uint)(*(int *)((int)puVar14 + 0x95f) == 1);
      if (*(int *)((int)puVar14 + 0x95f) == 2) {
        uVar20 = 2;
      }
      *puVar1 = uVar20;
      uVar20 = (uint)(*(int *)((int)puVar14 + 0x963) == 1);
      if (*(int *)((int)puVar14 + 0x963) == 2) {
        uVar20 = 2;
      }
      *(uint *)local_50[extraout_w15 * -4 + 3] = uVar20;
      uVar20 = (uint)(iVar12 == 1);
      if (iVar12 == 2) {
        uVar20 = 2;
      }
      **(uint **)(&stack0xffffffc0 + iVar13) = uVar20;
      **(undefined4 **)(&stack0xffffffc4 + iVar13) = s__dgVoodoo__100c1ad0;
      **(undefined4 **)(&stack0xffffffc8 + iVar13) = *(undefined4 *)((int)puVar14 + 0x96b);
      *(undefined4 *)local_50[extraout_w15 * -4] = 0;
      iVar12 = (*(code *)PTR_FUN_100c9104)(s_USER32_DLL_100c4778);
      if (iVar12 != 0) {
        iVar17 = (*(code *)PTR_FUN_100c90e0)(iVar12,s_CallWindowProcA_100c4788);
        puVar14[0x2d] = iVar17;
        if (iVar17 != 0) {
          iVar12 = (*(code *)PTR_FUN_100c90e0)(iVar12,s_CallWindowProcW_100c4798);
          puVar14[0x2e] = iVar12;
          if (iVar12 != 0) {
            iVar12 = (*(code *)PTR_FUN_100c916c)(0,0x1000,0x1000,0x40);
            puVar14[0x2f] = iVar12;
            if (iVar12 != 0) {
              iVar12 = (*(code *)PTR_FUN_100c916c)(0,0x2000,0x1000,0x40);
              puVar14[0x30] = iVar12;
              if (iVar12 != 0) {
                iVar12 = (*(code *)PTR_FUN_100c916c)(0,0x2400,0x1000,0x40);
                puVar14[0x1e] = iVar12;
                if (iVar12 != 0) {
                  puVar5 = (uint *)0x0;
                  if (puVar14 != (undefined4 *)0x0) {
                    puVar5 = puVar1;
                  }
                  puVar14[4] = puVar5;
                  puVar14[5] = 0x287;
                  iVar12 = (*(code *)PTR_FUN_100c9104)(s_SampleAddon_dll_100c4958);
                  if (iVar12 != 0) {
                    (*(code *)PTR_FUN_100c90d0)(iVar12,&stack0x00000ad0 + iVar13,0x104);
                    iVar13 = (*(code *)PTR_FUN_100c90e0)(iVar12,s_AddOnInit_100c4968);
                    iVar17 = (*(code *)PTR_FUN_100c90e0)(iVar12,s_AddOnExit_100c4978);
                    if ((iVar13 != 0) && (iVar17 != 0)) {
                      (*pcVar8)();
                      cVar9 = (*extraout_w11_04)(puVar14);
                      if (cVar9 != '\0') {
                        piVar4 = puVar14 + 3;
                        piVar2 = puVar14 + 2;
                        iVar18 = *piVar4;
                        piVar3 = puVar14 + 1;
                        if (*piVar2 == iVar18) {
                          uVar20 = iVar18 << 1;
                          if (iVar18 == 0) {
                            uVar20 = 0x10;
                          }
                          local_50[extraout_w15 * -4] = uVar20;
                          uVar11 = (undefined4)((ulonglong)uVar20 * 0xc);
                          if ((ulonglong)uVar20 * 0xc >> 0x20 != 0) {
                            uVar11 = 0xffffffff;
                          }
                          iVar18 = FUN_1009ed10(uVar11);
                          if (iVar18 == 0) goto LAB_1009a534;
                          FUN_1009f000(iVar18,*piVar3,*piVar4 * 0xc);
                          FUN_1009ed30(*piVar3);
                          iVar6 = local_50[extraout_w15 * -4];
                          *piVar3 = iVar18;
                          *piVar4 = iVar6;
                        }
                        piVar4 = (int *)(*piVar3 + *piVar2 * 0xc);
                        *piVar4 = iVar12;
                        piVar4[1] = iVar13;
                        piVar4[2] = iVar17;
                        *piVar2 = *piVar2 + 1;
                        goto LAB_1009a534;
                      }
                    }
                    (*(code *)PTR_FUN_100c90b8)(iVar12);
                  }
LAB_1009a534:
                  *(undefined8 *)(puVar14 + 0x21) = 0;
                  *(undefined8 *)(puVar14 + 0x1f) = 0;
                  *(undefined8 *)(puVar14 + 0x25) = 0;
                  *(undefined8 *)(puVar14 + 0x23) = 0;
                  FUN_1009ed30(puVar14[0x18]);
                  *(undefined8 *)(puVar14 + 0x18) = 0;
                  puVar14[0x1a] = 0;
                  goto LAB_1009a5cc;
                }
              }
            }
          }
        }
      }
      if (*psVar22 != 0) {
        piVar4 = *(int **)(&stack0xffffffcc + iVar13);
        uVar11 = (*(code *)PTR_FUN_100c90dc)(0);
        (*(code *)PTR_FUN_100c92fc)(*psVar22,uVar11);
        iVar13 = *piVar4;
        if (iVar13 != 0) {
          (*(code *)PTR_FUN_100c90b8)(iVar13);
          *piVar4 = 0;
        }
      }
    }
    FUN_10099bb0(puVar14);
    FUN_1009ecc0(puVar14,0x974);
  }
  puVar14 = (undefined4 *)0x0;
LAB_1009a5cc:
  if (puVar14 != (undefined4 *)0x0) {
    piVar4 = puVar14 + 0x12;
    do {
      cVar9 = '\x01';
      bVar7 = (bool)ExclusiveMonitorPass(ZEXT48(piVar4),0x10);
      if (bVar7) {
        *piVar4 = *piVar4 + 1;
        cVar9 = ExclusiveMonitorsStatus();
      }
    } while (cVar9 != '\0');
    DataMemoryBarrier(2,3);
  }
  return puVar14;
}

