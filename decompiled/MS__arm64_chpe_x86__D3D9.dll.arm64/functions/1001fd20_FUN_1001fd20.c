/*
 * FUN_1001fd20 at 1001fd20
 * undefined FUN_1001fd20(void)
 * Address ranges: 1001fd20-10020203
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1001fd20(int param_1)

{
  int *piVar1;
  uint *puVar2;
  undefined8 *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  code *pcVar7;
  ulonglong uVar8;
  int iVar9;
  undefined4 uVar10;
  ulonglong extraout_x1;
  ulonglong uVar11;
  ulonglong uVar12;
  undefined4 *puVar13;
  undefined4 *extraout_w8;
  undefined4 uVar14;
  undefined4 uVar15;
  uint uVar16;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  code *extraout_w11_03;
  code *extraout_w11_04;
  uint uVar17;
  uint uVar18;
  undefined8 uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  int local_a0;
  uint uStack_9c;
  int local_98;
  uint uStack_94;
  undefined8 local_90;
  ulonglong uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined4 local_48;
  undefined1 local_44;
  
  uStack_78 = *(undefined8 *)(param_1 + 0x30);
  local_80 = *(undefined8 *)(param_1 + 0x28);
  uVar19 = 0;
  uStack_88 = *(ulonglong *)(param_1 + 0x40);
  local_90 = *(undefined8 *)(param_1 + 0x38);
  iVar9 = *(int *)(param_1 + 0x1c);
  if ((iVar9 != 0) && (*(short *)(iVar9 + 0x30) != 0)) {
    iVar4 = **(int **)(iVar9 + 0x38);
    uStack_78 = *(undefined8 *)(iVar4 + 0x30);
    local_80 = *(undefined8 *)(iVar4 + 0x28);
    uStack_88 = *(ulonglong *)(iVar4 + 0x40);
    local_90 = *(undefined8 *)(iVar4 + 0x38);
  }
  iVar4 = *(int *)(param_1 + 0x18);
  FUN_1000e820(iVar4,&local_a0);
  uVar8 = uStack_88;
  uVar21 = (uint)uStack_88;
  if (uStack_9c == 0) {
                    /* WARNING: Does not return */
    uVar19 = SoftwareBreakpoint(0xf004,0x1001fdc8);
    (*(code *)uVar19)();
  }
  uVar16 = 0;
  if (uStack_9c != 0) {
    uVar16 = (uVar21 * local_a0) / uStack_9c;
  }
  uVar22 = (uint)(uStack_88 >> 0x20);
  *(uint *)(param_1 + 0x54) = uVar16;
  if (uStack_94 == 0) {
                    /* WARNING: Does not return */
    uVar19 = SoftwareBreakpoint(0xf004,0x1001fde8);
    (*(code *)uVar19)();
  }
  uVar16 = 0;
  if (uStack_94 != 0) {
    uVar16 = (uVar22 * local_98) / uStack_94;
  }
  uVar11 = (ulonglong)uVar16;
  *(uint *)(param_1 + 0x58) = uVar16;
  pcVar7 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  uVar16 = *(uint *)(DAT_10195ad0 + 2000);
  if (uVar16 == 0) {
    uVar16 = (uint)local_90;
    if (uVar16 == 0) {
      uVar12 = 1;
      goto LAB_1001fe64;
    }
    if (uVar16 == 1) {
      puVar3 = (undefined8 *)0x10195f84;
      if (*(int *)(iVar4 + 0xdc8) != 2) {
        puVar3 = &DAT_10195f78;
      }
      uVar12 = (ulonglong)
               *(uint *)(*(int *)(puVar3 + *(int *)(iVar4 + 0xdf0) * 4) +
                        (int)((ulonglong)local_90 >> 0x20) * 4);
      goto LAB_1001fe64;
    }
  }
  uVar12 = (ulonglong)uVar16;
LAB_1001fe64:
  uVar20 = 1;
  uVar16 = 6;
  if ((int)((ulonglong)local_80 >> 0x20) != 5) {
    uVar16 = 1;
  }
  if (iVar9 != 0) {
    uVar20 = (uint)*(ushort *)(iVar9 + 0x30);
  }
  piVar1 = (int *)(param_1 + 4);
  uVar10 = *(undefined4 *)(*piVar1 + 0x4c);
  uVar18 = *(uint *)(param_1 + 0x30) & 2;
  uVar14 = 3;
  if (uVar18 == 0) {
    uVar14 = 0;
  }
  if (*(int *)(param_1 + 0x2c) == 3) {
    uVar14 = 4;
    if (uVar18 == 0) {
      uVar14 = 1;
    }
  }
  else {
    uVar15 = 5;
    if (uVar18 == 0) {
      uVar15 = 2;
    }
    if (*(int *)(param_1 + 0x2c) == 5) {
      uVar14 = uVar15;
    }
  }
  puVar13 = (undefined4 *)(param_1 + 0x50);
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  iVar9 = (*extraout_w11)(uVar10,extraout_x1 & 0xffffffff,uVar11 & 0xffffffff,uVar8 & 0xffffffff,
                          uVar22,uVar12 & 0xffffffff,*puVar13,uVar20,uVar14);
  if (iVar9 != 0) {
    (*pcVar7)();
    (*extraout_w11_00)(param_1);
    *(undefined1 *)(*piVar1 + 0xae) = 0;
    (*pcVar7)();
    (*extraout_w11_01)(iVar9);
    uVar18 = 0;
    puVar2 = (uint *)(*piVar1 + 0xb8);
    uVar14 = *(undefined4 *)(*piVar1 + 0x50);
    *puVar2 = *puVar2 | 1;
    local_50 = 0;
    local_48 = 0;
    local_44 = 1;
    uStack_68 = 0;
    local_70 = 0;
    uStack_58 = 0;
    uStack_60 = 0;
    do {
      uVar17 = 0;
      if (uVar20 != 0) {
        do {
          uVar5 = uVar22 >> (ulonglong)(uVar17 & 0x1f);
          if (uVar5 == 0) {
            uVar5 = 1;
          }
          uVar6 = uVar21 >> (ulonglong)(uVar17 & 0x1f);
          if (uVar6 == 0) {
            uVar6 = 1;
          }
          (*(code *)PTR_FUN_10191270)(&uStack_60,0,0,uVar6,uVar5);
          (*pcVar7)();
          (*extraout_w11_02)(uVar10,uVar17,uVar18,uVar17,uVar18,iVar9,uVar14,&local_70);
          uVar17 = uVar17 + 1;
        } while (uVar17 < uVar20);
      }
      uVar18 = uVar18 + 1;
    } while (uVar18 < uVar16);
    iVar4 = *(int *)(param_1 + 0x1c);
    if (iVar4 == 0) {
      *(int *)(*piVar1 + 0x50) = iVar9;
    }
    else {
      *(int *)(iVar4 + 0x44) = iVar9;
      uVar21 = 0;
      if (*(uint *)(iVar4 + 100) != 0) {
        do {
          uVar16 = 0;
          if (*(ushort *)(iVar4 + 0x30) != 0) {
            do {
              piVar1 = (int *)(*(int *)(*(int *)(iVar4 + 0x38) + (uVar16 + uVar21 * 0x10) * 4) + 4);
              puVar13 = (undefined4 *)(*piVar1 + 0x70);
              uVar10 = (*pcVar7)();
              (*extraout_w11_03)(uVar10,*extraout_w8,*puVar13,1);
              uVar16 = uVar16 + 1;
              *(int *)(*piVar1 + 0x50) = iVar9;
            } while (uVar16 < *(ushort *)(iVar4 + 0x30));
          }
          uVar21 = uVar21 + 1;
        } while (uVar21 < *(uint *)(iVar4 + 100));
      }
    }
    FUN_1000de30(*(int *)(param_1 + 0x18),param_1);
    (*pcVar7)();
    (*extraout_w11_04)(uVar14);
    uVar19 = 1;
  }
  return uVar19;
}

