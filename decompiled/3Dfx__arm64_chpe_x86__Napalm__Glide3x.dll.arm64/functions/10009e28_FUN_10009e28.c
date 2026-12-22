/*
 * FUN_10009e28 at 10009e28
 * undefined FUN_10009e28(void)
 * Address ranges: 10009e28-1000a81b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * FUN_10009e28(void)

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
  uVar11 = (*(code *)PTR_FUN_100b206c)(0);
  iVar12 = (*(code *)PTR_FUN_100b216c)(uVar11,s_DGDRIVERROOT_100a9ab0,&stack0x00000080 + iVar13);
  if ((iVar12 != 0) &&
     (puVar14 = *(undefined4 **)(&stack0x00000088 + iVar13), puVar14 != (undefined4 *)0x0)) {
    (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    iVar13 = (*extraout_w11)(puVar14);
    if (iVar13 != 0x287) {
      puVar14 = (undefined4 *)0x0;
    }
    goto LAB_1000a7dc;
  }
  puVar14 = (undefined4 *)FUN_1008d150(0x974);
  if (puVar14 != (undefined4 *)0x0) {
    *(undefined2 *)(puVar14 + 0x13) = 0;
    *(undefined8 *)(puVar14 + 0x14) = 0;
    *(undefined8 *)(puVar14 + 0x16) = 0;
    *(undefined8 *)(puVar14 + 0x18) = 0;
    *(undefined8 *)(puVar14 + 0x1a) = 0;
    *(undefined8 *)(puVar14 + 0x1c) = 0;
    *(undefined8 *)(puVar14 + 0x27) = 0;
    puVar14[0x29] = 1;
    puVar14[0x2a] = &DAT_100a9a5e;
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
    *puVar14 = &PTR_FUN_100a8910;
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
    FUN_10009b88(puVar14 + 0xd0);
    FUN_10009b88(puVar14 + 0x153);
    FUN_10009b88(puVar14 + 0x1d9);
    *(undefined2 *)(puVar14 + 0x25c) = 0x101;
    FUN_1008d9d0(puVar14 + 0x3f,0,0x20c);
    *(undefined8 *)(puVar14 + 0x1d7) = 0;
    *(undefined8 *)(&stack0xffffffec + iVar13) = 0;
    *(undefined8 *)(&stack0xffffffe0 + iVar13) = 0x30;
    puVar21 = puVar14;
    if (puVar14 == (undefined4 *)0xffffffb8) {
      puVar21 = (undefined4 *)0x0;
    }
    *(undefined4 **)(&stack0xffffffe8 + iVar13) = puVar21;
    iVar12 = DAT_100b4a64;
    uVar11 = (*(code *)PTR_FUN_100b206c)(0);
    *(undefined8 *)(&stack0xfffffff8 + iVar13) = 0;
    *(undefined8 *)(&stack0x00000000 + iVar13) = 0;
    *(char **)(&stack0x00000008 + iVar13) = s_DGDRIVERROOT_100a9ab0;
    *(undefined4 *)(&stack0x0000000c + iVar13) = 0;
    *(undefined4 *)(&stack0xfffffff4 + iVar13) = uVar11;
    sVar10 = (*(code *)PTR_FUN_100b21d0)(&stack0xffffffe0 + iVar13);
    psVar22 = (short *)(puVar14 + 0x13);
    piVar4 = puVar14 + 0x14;
    *psVar22 = sVar10;
    if (sVar10 == 0) {
      iVar12 = 0;
    }
    *(int **)(&stack0xffffffcc + iVar13) = piVar4;
    *piVar4 = iVar12;
    if (iVar12 != 0) {
      (*(code *)PTR_FUN_100b2064)(iVar12,&stack0x00000ee8 + iVar13,0x400);
      iVar12 = (*(code *)PTR_FUN_100b2094)(&stack0x00000ee8 + iVar13);
      if (iVar12 == 0) {
        *piVar4 = 0;
      }
    }
    if (*psVar22 != 0) {
      puVar14[0x32] = 0;
      FUN_1008d9d0(puVar14 + 0xc2,0,0x454);
      puVar1 = puVar14 + 0x27;
      puVar1[0] = 1;
      puVar1[1] = 1;
      local_50[extraout_w15 * -4 + 3] = (uint)(puVar14 + 0x28);
      *(undefined4 **)(&stack0xffffffc0 + iVar13) = puVar14 + 0x29;
      puVar14[0x29] = 1;
      puVar14[0x2a] = s__dgVoodoo__100a9a60;
      *(undefined4 **)(&stack0xffffffc4 + iVar13) = puVar14 + 0x2a;
      *(undefined4 **)(&stack0xffffffc8 + iVar13) = puVar14 + 0x2b;
      *(undefined8 *)(puVar14 + 0x2b) = 0;
      local_50[extraout_w15 * -4] = (uint)(puVar14 + 0x2c);
      pcVar8 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
      if (DAT_100b4a60 == '\0') {
        if (DAT_100b4a64 != 0) {
          (*(code *)PTR_FUN_100b2068)(DAT_100b4a64,&stack0x000002b8 + iVar13,0x104);
          (*(code *)PTR_FUN_100b2124)(&stack0x000002b8 + iVar13);
          (*(code *)PTR_FUN_100b211c)(&stack0x000002b8 + iVar13,&DAT_100a9a70);
          puVar5 = (uint *)0x0;
          if (puVar14 != (undefined4 *)0x0) {
            puVar5 = puVar1;
          }
          uVar19 = FUN_10053688(puVar14 + 0x1d9,&stack0x000002b8 + iVar13,puVar5);
          if ((uVar19 & 1) != 0) goto LAB_1000a40c;
        }
        (*(code *)PTR_FUN_100b2068)(0,&stack0x000004c0 + iVar13,0x104);
        (*(code *)PTR_FUN_100b2124)(&stack0x000004c0 + iVar13);
        (*(code *)PTR_FUN_100b211c)(&stack0x000004c0 + iVar13,&DAT_100a9a70);
        iVar12 = (*(code *)PTR_FUN_100b2128)(&stack0x000004c0 + iVar13,&stack0x000002b8 + iVar13);
        if (iVar12 != 0) {
          puVar5 = (uint *)0x0;
          if (puVar14 != (undefined4 *)0x0) {
            puVar5 = puVar1;
          }
          uVar19 = FUN_10053688(puVar14 + 0x1d9,&stack0x000004c0 + iVar13,puVar5);
          if ((uVar19 & 1) != 0) goto LAB_1000a40c;
        }
        iVar12 = (*(code *)PTR_FUN_100b2114)(0,0x1a,0,0,&stack0x000000b0 + iVar13);
        if (-1 < iVar12) {
          (*(code *)PTR_FUN_100b211c)(&stack0x000000b0 + iVar13,0x100a9a90);
          FUN_10054080(&stack0x00000010 + iVar13,1,1,1);
          FUN_1008d920(&stack0x000006c8 + iVar13,&stack0x000000b0 + iVar13);
          (*(code *)PTR_FUN_100b211c)(&stack0x000006c8 + iVar13,0x100aa9a8);
          (*(code *)PTR_FUN_100b2104)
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
                  FUN_100538d0(&stack0xffffffd0 + iVar13,uVar20);
                  goto LAB_1000a3d8;
                }
                uVar20 = uVar20 + 1;
                (*pcVar8)();
                uVar15 = (*extraout_w11_03)(&stack0x00000010 + iVar13);
              } while (uVar20 < uVar15);
              psVar22 = (short *)local_50[extraout_w15 * -4 + 1];
              puVar21 = (undefined4 *)local_50[extraout_w15 * -4 + 2];
            }
          }
LAB_1000a3d8:
          (*(code *)PTR_FUN_100b211c)(&stack0x000000b0 + iVar13,&DAT_100a9a70);
          puVar5 = (uint *)0x0;
          if (puVar14 != (undefined4 *)0x0) {
            puVar5 = puVar1;
          }
          FUN_10053688(puVar21,&stack0x000000b0 + iVar13,puVar5);
          FUN_10054130(&stack0x00000010 + iVar13);
        }
      }
      else {
        FUN_1008d9a0(puVar14 + 0x1d9,0x100acdb0,0x20c);
      }
LAB_1000a40c:
      (*(code *)PTR_FUN_100b2064)(0,&stack0x000008d0 + iVar13,0x200);
      puVar16 = (undefined1 *)(*(code *)PTR_FUN_100b2120)(&stack0x000008d0 + iVar13);
      if (puVar16 != &stack0x000008d0 + iVar13) {
        FUN_1008d280(puVar16);
        if ((*(int *)((int)puVar14 + 0x822) == 0) &&
           (iVar12 = FUN_1008d3b0(puVar16,&DAT_100a9aa4), iVar12 != 0)) {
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
      **(undefined4 **)(&stack0xffffffc4 + iVar13) = s__dgVoodoo__100a9a60;
      **(undefined4 **)(&stack0xffffffc8 + iVar13) = *(undefined4 *)((int)puVar14 + 0x96b);
      *(undefined4 *)local_50[extraout_w15 * -4] = 0;
      iVar12 = (*(code *)PTR_FUN_100b2094)(s_USER32_DLL_100a9ac0);
      if (iVar12 != 0) {
        iVar17 = (*(code *)PTR_FUN_100b2070)(iVar12,s_CallWindowProcA_100a9ad0);
        puVar14[0x2d] = iVar17;
        if (iVar17 != 0) {
          iVar12 = (*(code *)PTR_FUN_100b2070)(iVar12,s_CallWindowProcW_100a9ae0);
          puVar14[0x2e] = iVar12;
          if (iVar12 != 0) {
            iVar12 = (*(code *)PTR_FUN_100b20f0)(0,0x1000,0x1000,0x40);
            puVar14[0x2f] = iVar12;
            if (iVar12 != 0) {
              iVar12 = (*(code *)PTR_FUN_100b20f0)(0,0x2000,0x1000,0x40);
              puVar14[0x30] = iVar12;
              if (iVar12 != 0) {
                iVar12 = (*(code *)PTR_FUN_100b20f0)(0,0x2400,0x1000,0x40);
                puVar14[0x1e] = iVar12;
                if (iVar12 != 0) {
                  puVar5 = (uint *)0x0;
                  if (puVar14 != (undefined4 *)0x0) {
                    puVar5 = puVar1;
                  }
                  puVar14[4] = puVar5;
                  puVar14[5] = 0x287;
                  iVar12 = (*(code *)PTR_FUN_100b2094)(s_SampleAddon_dll_100aa958);
                  if (iVar12 != 0) {
                    (*(code *)PTR_FUN_100b2064)(iVar12,&stack0x00000ad0 + iVar13,0x104);
                    iVar13 = (*(code *)PTR_FUN_100b2070)(iVar12,s_AddOnInit_100aa968);
                    iVar17 = (*(code *)PTR_FUN_100b2070)(iVar12,s_AddOnExit_100aa978);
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
                          iVar18 = FUN_1008d240(uVar11);
                          if (iVar18 == 0) goto LAB_1000a744;
                          FUN_1008d9a0(iVar18,*piVar3,*piVar4 * 0xc);
                          FUN_1008d260(*piVar3);
                          iVar6 = local_50[extraout_w15 * -4];
                          *piVar3 = iVar18;
                          *piVar4 = iVar6;
                        }
                        piVar4 = (int *)(*piVar3 + *piVar2 * 0xc);
                        *piVar4 = iVar12;
                        piVar4[1] = iVar13;
                        piVar4[2] = iVar17;
                        *piVar2 = *piVar2 + 1;
                        goto LAB_1000a744;
                      }
                    }
                    (*(code *)PTR_FUN_100b2044)(iVar12);
                  }
LAB_1000a744:
                  *(undefined8 *)(puVar14 + 0x21) = 0;
                  *(undefined8 *)(puVar14 + 0x1f) = 0;
                  *(undefined8 *)(puVar14 + 0x25) = 0;
                  *(undefined8 *)(puVar14 + 0x23) = 0;
                  FUN_1008d260(puVar14[0x18]);
                  *(undefined8 *)(puVar14 + 0x18) = 0;
                  puVar14[0x1a] = 0;
                  goto LAB_1000a7dc;
                }
              }
            }
          }
        }
      }
      if (*psVar22 != 0) {
        piVar4 = *(int **)(&stack0xffffffcc + iVar13);
        uVar11 = (*(code *)PTR_FUN_100b206c)(0);
        (*(code *)PTR_FUN_100b2210)(*psVar22,uVar11);
        iVar13 = *piVar4;
        if (iVar13 != 0) {
          (*(code *)PTR_FUN_100b2044)(iVar13);
          *piVar4 = 0;
        }
      }
    }
    FUN_10009dc0(puVar14);
    FUN_1008d1f0(puVar14,0x974);
  }
  puVar14 = (undefined4 *)0x0;
LAB_1000a7dc:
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

