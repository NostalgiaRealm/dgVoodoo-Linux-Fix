/*
 * FUN_1801c8178 at 1801c8178
 * undefined FUN_1801c8178(void)
 * Address ranges: 1801c8178-1801c85bb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4
FUN_1801c8178(longlong param_1,ulonglong param_2,longlong param_3,int param_4,int param_5)

{
  longlong lVar1;
  int *piVar2;
  uint *puVar3;
  undefined1 *puVar4;
  uint uVar5;
  ulonglong uVar6;
  bool bVar7;
  undefined *puVar8;
  int iVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  longlong *plVar12;
  undefined8 *extraout_x8;
  longlong lVar13;
  ulonglong uVar14;
  code *extraout_x11;
  code *extraout_x11_00;
  code *extraout_x11_01;
  code *extraout_x11_02;
  code *extraout_x11_03;
  code *extraout_x11_04;
  code *pcVar15;
  uint uVar16;
  longlong lVar17;
  undefined4 uVar18;
  int local_60;
  
  uVar6 = param_2 & 0xffffffff;
  if (((*(uint *)(param_1 + -0x59c0) >> 2 & 1) == 0) && (*(int *)(DAT_1802516c0 + 0x30) == 0)) {
    bVar7 = false;
    *(undefined4 *)(DAT_1802516c0 + 0x2c) = 1;
  }
  else {
    bVar7 = true;
    iVar9 = thunk_FUN_18021cdc4(DAT_1802516c0);
    if (iVar9 == 0) {
      FUN_180105a30();
    }
  }
  puVar8 = __hybrid_os_arm64x_dispatch_icall;
  lVar13 = 0;
  if (param_3 != 0) {
    lVar13 = param_3 + -0x90;
  }
  uVar16 = (uint)param_2;
  uVar18 = 0x8876086c;
  if (0xf < uVar16) goto LAB_1801c857c;
  if (lVar13 != 0) {
    piVar2 = (int *)&DAT_0000005c;
    if (param_3 != 0) {
      piVar2 = (int *)(param_3 + -0x34);
    }
    if (*piVar2 == 3) goto LAB_1801c857c;
  }
  if (*(char *)(param_1 + -0x642c) == '\0') {
    if (lVar13 == 0) {
      local_60 = 0;
    }
    else {
      piVar2 = (int *)&DAT_00000058;
      if (param_3 != 0) {
        piVar2 = (int *)(param_3 + -0x38);
      }
      local_60 = *piVar2;
    }
    lVar17 = param_1 + (param_2 & 0xffffffff) * 8;
    if (((*(longlong *)(lVar17 + -0x170) != lVar13) ||
        (*(int *)(param_1 + uVar6 * 4 + -0xf0) != param_5)) ||
       (*(int *)(param_1 + uVar6 * 4 + -0xb0) != param_4)) {
      uVar5 = 1 << (ulonglong)(uVar16 & 0x1f);
      if (lVar13 != 0) {
        (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
        (*extraout_x11_01)(lVar13);
        *(uint *)(param_1 + -0x30) = uVar5 | *(uint *)(param_1 + -0x30);
      }
      if (*(longlong *)(lVar17 + -0x170) != 0) {
        *(undefined4 *)(*(longlong *)(lVar17 + -0x170) + 0x84) = 0xffffffff;
        (*(code *)puVar8)(0x18021e000);
        (*extraout_x11_02)();
      }
      *(longlong *)(lVar17 + -0x170) = lVar13;
      *(int *)(param_1 + uVar6 * 4 + -0xf0) = param_5;
      *(int *)(param_1 + uVar6 * 4 + -0xb0) = param_4;
      if (lVar13 == 0) {
        *(uint *)(param_1 + -0x70) = *(uint *)(param_1 + -0x70) & (uVar5 ^ 0xffffffff);
        uVar16 = *(uint *)(param_1 + -0x5c) & (uVar5 ^ 0xffffffff);
      }
      else {
        puVar3 = (uint *)&DAT_00000084;
        if (param_3 != 0) {
          puVar3 = (uint *)(param_3 + -0xc);
        }
        *puVar3 = uVar16;
        *(uint *)(param_1 + -0x70) = uVar5 | *(uint *)(param_1 + -0x70);
        plVar12 = (longlong *)&DAT_00000018;
        if (param_3 != 0) {
          plVar12 = (longlong *)(param_3 + -0x78);
        }
        uVar16 = *(uint *)(param_1 + -0x5c) & (uVar5 ^ 0xffffffff);
        if (*plVar12 != 0) {
          uVar16 = *(uint *)(param_1 + -0x5c) | uVar5;
        }
      }
      *(uint *)(param_1 + -0x5c) = uVar16;
      uVar16 = *(uint *)(param_1 + -0x68) & (uVar5 ^ 0xffffffff);
      if (local_60 != 0) {
        uVar16 = *(uint *)(param_1 + -0x68) | uVar5;
      }
      *(uint *)(param_1 + -0x68) = uVar16;
      if (lVar13 == 0) {
LAB_1801c8494:
        *(uint *)(param_1 + -100) = *(uint *)(param_1 + -100) & (uVar5 ^ 0xffffffff);
        if (lVar13 != 0) goto LAB_1801c84a4;
LAB_1801c84cc:
        *(uint *)(param_1 + -0x60) = *(uint *)(param_1 + -0x60) & (uVar5 ^ 0xffffffff);
        if (lVar13 != 0) goto LAB_1801c84dc;
        uVar10 = (*(code *)puVar8)(0x18021e000);
        param_4 = 0;
        uVar11 = 0;
        pcVar15 = extraout_x11_04;
      }
      else {
        puVar3 = (uint *)&DAT_00000050;
        if (param_3 != 0) {
          puVar3 = (uint *)(param_3 + -0x40);
        }
        if ((*puVar3 >> 4 & 1) == 0) goto LAB_1801c8494;
        *(uint *)(param_1 + -100) = *(uint *)(param_1 + -100) | uVar5;
LAB_1801c84a4:
        plVar12 = (longlong *)&DAT_00000060;
        if (param_3 != 0) {
          plVar12 = (longlong *)(param_3 + -0x30);
        }
        if (*plVar12 == 0) goto LAB_1801c84cc;
        *(uint *)(param_1 + -0x60) = uVar5 | *(uint *)(param_1 + -0x60);
LAB_1801c84dc:
        puVar4 = &DAT_00000089;
        if (param_3 != 0) {
          puVar4 = (undefined1 *)(param_3 + -7);
        }
        plVar12 = (longlong *)&DAT_00000060;
        if (param_3 != 0) {
          plVar12 = (longlong *)(param_3 + -0x30);
        }
        lVar13 = *plVar12;
        *puVar4 = 1;
        if (lVar13 == 0) {
          plVar12 = (longlong *)&DAT_00000068;
          if (param_3 != 0) {
            plVar12 = (longlong *)(param_3 + -0x28);
          }
        }
        uVar10 = (*(code *)puVar8)(plVar12);
        uVar11 = *extraout_x8;
        pcVar15 = extraout_x11_03;
      }
      (*pcVar15)(uVar10,uVar6,uVar11,param_4,param_5);
    }
  }
  else {
    lVar17 = *(longlong *)
              (*(longlong *)(param_1 + -0x6440) + (ulonglong)*(uint *)(param_1 + -0x6430) * 8);
    if (lVar13 != 0) {
      (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
      (*extraout_x11)(lVar13);
    }
    lVar1 = lVar17 + uVar6 * 8;
    if (*(longlong *)(lVar1 + 0xab60) != 0) {
      (*(code *)puVar8)(0x18021e000);
      (*extraout_x11_00)();
    }
    *(longlong *)(lVar1 + 0xab60) = lVar13;
    *(int *)(lVar17 + uVar6 * 4 + 44000) = param_4;
    uVar14 = uVar6 >> 3 & 7;
    *(int *)(lVar17 + uVar6 * 4 + 0xac20) = param_5;
    lVar17 = lVar17 + ((uVar6 >> 6) + 0x159e) * 8;
    *(byte *)(lVar17 + uVar14) = *(byte *)(lVar17 + uVar14) | (byte)(1 << (param_2 & 7));
  }
  uVar18 = 0;
LAB_1801c857c:
  if (bVar7) {
    thunk_FUN_18021cdec(DAT_1802516c0);
  }
  else {
    *(undefined4 *)(DAT_1802516c0 + 0x2c) = 0;
  }
  return uVar18;
}

