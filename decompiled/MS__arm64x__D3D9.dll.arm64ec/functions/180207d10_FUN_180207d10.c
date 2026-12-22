/*
 * FUN_180207d10 at 180207d10
 * undefined FUN_180207d10(void)
 * Address ranges: 180207d10-1802080b3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong * FUN_180207d10(undefined8 *param_1,uint param_2)

{
  ulonglong *puVar1;
  uint uVar2;
  undefined *puVar3;
  code *pcVar4;
  int iVar5;
  undefined8 uVar6;
  ulonglong uVar7;
  undefined8 in_x7;
  uint uVar8;
  undefined4 uVar9;
  longlong lVar10;
  longlong lVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  code *extraout_x11;
  code *extraout_x11_00;
  code *extraout_x11_01;
  ulonglong uVar15;
  ulonglong uVar16;
  ulonglong local_e0;
  ulonglong uStack_d8;
  ulonglong local_d0;
  ulonglong local_c8;
  ulonglong local_c0;
  uint uStack_b8;
  uint uStack_b4;
  undefined4 local_b0;
  undefined4 uStack_ac;
  ulonglong local_a0;
  undefined4 local_98;
  undefined4 local_94;
  uint uStack_90;
  undefined8 local_8c;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined4 local_70 [2];
  undefined8 local_68;
  ulonglong uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined4 local_40;
  
  uVar8 = *(uint *)((longlong)param_1 + 0x44);
  if (uVar8 < param_2 << 1) {
    uVar13 = *(uint *)(param_1 + 9);
    iVar5 = 2;
    if (param_2 <= uVar8 * 3) {
      iVar5 = 3;
    }
    uVar8 = iVar5 * param_2;
    if (((uVar13 != 0) && (uVar13 < *(int *)((longlong)param_1 + 0x4c) + uVar8)) &&
       (param_2 <= uVar13 - *(int *)((longlong)param_1 + 0x4c))) {
      uVar8 = param_2;
    }
  }
  uVar13 = *(uint *)(param_1 + 8);
  uVar8 = (uVar13 + uVar8) - 1 & -uVar13;
  uVar16 = (ulonglong)uVar8;
  if ((*(uint *)(param_1 + 9) != 0) &&
     (*(uint *)(param_1 + 9) < *(int *)((longlong)param_1 + 0x4c) + uVar8)) {
    return (ulonglong *)0x0;
  }
  local_d0 = uVar16;
  if (uVar13 == 0) {
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(0xf004,0x180207db8);
    (*pcVar4)();
  }
  uVar12 = 0;
  if (uVar13 != 0) {
    uVar12 = uVar8 / uVar13;
  }
  lVar10 = -1L << ((ulonglong)uVar12 & 0x3f);
  if ((uVar12 & 0x3f) == 0) {
    lVar10 = 0;
  }
  uVar12 = uVar12 + 0x3f;
  uVar13 = uVar12 >> 6;
  uVar14 = (uVar12 & 0xffffffc0) >> 3;
  lVar11 = -1L << ((ulonglong)uVar13 & 0x3f);
  if ((uVar13 & 0x3f) == 0) {
    lVar11 = 0;
  }
  uVar2 = uVar13 + 0x3f >> 3 & 0x1ffffff8;
  local_c8 = FUN_18021c090(uVar14);
  local_c0 = FUN_18021c090(uVar2);
  local_b0 = 0;
  uStack_b8 = uVar14;
  uStack_b4 = uVar2;
  if ((local_c8 == 0) || (local_c0 == 0)) goto LAB_18020808c;
  FUN_18021cd00(local_c8,0,uVar14);
  FUN_18021cd00(local_c0,0,uVar2);
  *(longlong *)(local_c8 + (ulonglong)(uVar12 >> 6) * 8 + -8) = lVar10;
  *(longlong *)(local_c0 + (ulonglong)(uVar13 + 0x3f >> 6) * 8 + -8) = lVar11;
  iVar5 = *(int *)((longlong)param_1 + 0xc);
  if (iVar5 == 0) {
    local_98 = 5;
    if (*(char *)(param_1 + 0x11) == '\0') {
      local_98 = 2;
    }
  }
  else {
    local_98 = 4;
  }
  local_94 = 0;
  if (iVar5 != 0) {
    local_94 = 3;
  }
  local_8c = 0;
  local_40 = 0;
  uStack_90 = (uint)(iVar5 != 0);
  local_70[0] = 1;
  local_68 = 0x10000;
  local_58 = 0x1000100000001;
  uStack_50 = 0x100000000;
  local_48 = 0x100000000;
  uVar9 = 0x400;
  if (iVar5 != 1) {
    uVar9 = 0xac3;
  }
  uStack_60 = uVar16;
  uVar16 = FUN_1802058b0(*param_1,*(undefined4 *)(param_1 + 1),&local_98,0,local_70,uVar9,0,in_x7,
                         &local_e0);
  puVar3 = __hybrid_os_arm64x_dispatch_icall;
  if ((uVar16 & 1) == 0) goto LAB_18020808c;
  local_80 = 0;
  uStack_78 = 0;
  uVar6 = (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
  iVar5 = (*extraout_x11)(uVar6,0,&local_80,&uStack_d8);
  if (-1 < iVar5) {
    (*(code *)puVar3)(0x18021e000);
    local_a0 = (*extraout_x11_00)();
    uVar13 = *(uint *)(param_1 + 0xd);
    uVar16 = 0;
    uVar7 = 0;
    if (uVar13 == 0) {
LAB_180207fd8:
      FUN_180208df8(param_1 + 0xb,uVar7,local_a0,&local_a0,&local_e0);
    }
    else {
      uVar12 = uVar13;
      do {
        uVar14 = uVar12 + (int)uVar16 >> 1;
        uVar7 = (ulonglong)uVar14;
        uVar15 = *(ulonglong *)(param_1[0xc] + uVar7 * 0x48);
        if (uVar15 <= local_a0) {
          if (local_a0 <= uVar15) break;
          uVar7 = (ulonglong)(uVar14 + 1);
          uVar16 = uVar7;
          uVar14 = uVar12;
        }
        uVar12 = uVar14;
      } while (uVar12 != (uint)uVar16);
      if (((uint)uVar7 == uVar13) ||
         (puVar1 = (ulonglong *)(param_1[0xc] + uVar7 * 0x48), *puVar1 != local_a0))
      goto LAB_180207fd8;
      puVar1[3] = uStack_d8;
      puVar1[2] = local_e0;
      puVar1[5] = local_c8;
      puVar1[4] = local_d0;
      puVar1[7] = CONCAT44(uStack_b4,uStack_b8);
      puVar1[6] = local_c0;
      puVar1[8] = CONCAT44(uStack_ac,local_b0);
    }
    uVar12 = *(uint *)(param_1 + 0xd);
    uVar13 = 0;
    if (uVar12 != 0) {
      uVar14 = uVar12;
      do {
        uVar2 = uVar14 + uVar13 >> 1;
        uVar16 = (ulonglong)uVar2;
        uVar7 = *(ulonglong *)(param_1[0xc] + uVar16 * 0x48);
        if (uVar7 <= local_a0) {
          if (local_a0 <= uVar7) break;
          uVar13 = uVar2 + 1;
          uVar16 = (ulonglong)uVar13;
          uVar2 = uVar14;
        }
        uVar14 = uVar2;
      } while (uVar14 != uVar13);
      if ((((uint)uVar16 != uVar12) &&
          (puVar1 = (ulonglong *)(param_1[0xc] + uVar16 * 0x48), *puVar1 == local_a0)) &&
         (puVar1 = puVar1 + 2, puVar1 != (ulonglong *)0x0)) {
        *(uint *)((longlong)param_1 + 0x4c) = *(int *)((longlong)param_1 + 0x4c) + uVar8;
        return puVar1;
      }
    }
  }
  (*(code *)puVar3)(0x18021e000);
  (*extraout_x11_01)();
LAB_18020808c:
  FUN_18021c0c0(local_c8);
  FUN_18021c0c0(local_c0);
  return (ulonglong *)0x0;
}

