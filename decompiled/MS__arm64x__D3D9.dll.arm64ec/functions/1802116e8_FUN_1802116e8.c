/*
 * FUN_1802116e8 at 1802116e8
 * undefined FUN_1802116e8(void)
 * Address ranges: 1802116e8-180211b33
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1802116e8(longlong param_1,longlong param_2,uint param_3)

{
  longlong *plVar1;
  uint uVar2;
  uint uVar3;
  undefined *puVar4;
  code *pcVar5;
  bool bVar6;
  undefined4 uVar7;
  int iVar8;
  undefined8 uVar9;
  undefined8 *puVar10;
  longlong lVar11;
  longlong lVar12;
  code *extraout_x11;
  code *extraout_x11_00;
  code *extraout_x11_01;
  code *extraout_x11_02;
  code *extraout_x11_03;
  code *extraout_x11_04;
  ulonglong uVar13;
  uint uVar14;
  longlong lVar15;
  undefined8 local_f8;
  longlong local_f0 [2];
  undefined8 local_e0;
  undefined8 uStack_d8;
  ulonglong local_d0;
  undefined8 local_c8;
  undefined4 local_c0;
  undefined8 local_bc;
  undefined8 local_b4;
  undefined4 local_a0;
  undefined4 uStack_9c;
  undefined8 local_98;
  undefined4 local_90;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined8 local_80;
  undefined4 local_78;
  undefined4 local_70;
  undefined8 local_6c;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  
  puVar4 = __hybrid_os_arm64x_dispatch_icall;
  lVar15 = param_1 + (ulonglong)*(uint *)(param_2 + 0x10) * 0x1b00;
  if (*(longlong *)(param_2 + 8) != 0) {
    uVar9 = (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
    (*extraout_x11)(uVar9,&DAT_180233008,param_2 + 0xd80);
  }
  (*(code *)puVar4)(0x18021e000);
  uVar7 = (*extraout_x11_00)();
  *(undefined4 *)(param_2 + 0xd78) = uVar7;
  iVar8 = FUN_180204d28(*(undefined8 *)(lVar15 + 0x2278),2);
  *(int *)(param_2 + 0xd98) = iVar8;
  if (iVar8 == -1) {
    return 1;
  }
  local_98 = 0;
  uVar13 = 0;
  local_a0 = *(undefined4 *)(&DAT_180231f38 + (longlong)*(int *)(param_2 + 0x34) * 4);
  local_90 = 0;
  uStack_9c = 4;
  local_f0[0] = param_1;
  do {
    uVar9 = (*(code *)puVar4)();
    iVar8 = (*extraout_x11_01)(uVar9,uVar13,&DAT_180226008,param_2 + 0xd88 + uVar13 * 8);
    if (iVar8 < 0) {
      if ((int)uVar13 != 0) {
        do {
          (*(code *)puVar4)();
          (*extraout_x11_04)();
        } while( true );
      }
      uVar14 = *(uint *)(param_2 + 0xd98);
      if (uVar14 != 0xffffffff) {
        lVar15 = *(longlong *)(lVar15 + 0x2278);
        thunk_FUN_18021cdd8(lVar15 + 0x28);
        uVar2 = uVar14 & 0xffff;
        uVar3 = uVar2 + 2;
        if (uVar2 < uVar3) {
          lVar12 = *(longlong *)
                    (*(longlong *)(lVar15 + 0x50) + (ulonglong)(uVar14 >> 0x10) * 0x10 + 8);
          do {
            uVar13 = -1L << ((ulonglong)uVar2 & 0x3f);
            uVar14 = (uVar2 & 0xffffffc0) + 0x40;
            if (uVar3 < uVar14) {
              uVar13 = 0xffffffffffffffffU >> (0x40 - (ulonglong)uVar3 & 0x3f) & uVar13;
            }
            *(ulonglong *)(lVar12 + (ulonglong)(uVar2 >> 6) * 8) =
                 *(ulonglong *)(lVar12 + (ulonglong)(uVar2 >> 6) * 8) &
                 (uVar13 ^ 0xffffffffffffffff);
            uVar2 = uVar14;
          } while (uVar14 < uVar3);
        }
        thunk_FUN_18021cdec(lVar15 + 0x28);
      }
      *(undefined4 *)(param_2 + 0xd98) = 0xffffffff;
      return 0;
    }
    FUN_1802056f0(*(undefined8 *)(lVar15 + 0x2278),&local_f8,*(undefined4 *)(param_2 + 0xd98),uVar13
                 );
    uVar9 = (*(code *)puVar4)(0x18021e000);
    (*extraout_x11_02)(uVar9,*(undefined8 *)(param_2 + 0xd88 + uVar13 * 8),&local_a0,local_f8);
    lVar12 = local_f0[0];
    uVar14 = (int)uVar13 + 1;
    uVar13 = (ulonglong)uVar14;
  } while (uVar14 < 2);
  plVar1 = (longlong *)(param_2 + 0xda0);
  if (*plVar1 != 0) {
    uVar9 = (*(code *)puVar4)(0x18021e000);
    puVar10 = (undefined8 *)(*extraout_x11_03)(uVar9,&local_e0);
    uVar14 = *(uint *)(param_2 + 0x20);
    uStack_d8 = puVar10[1];
    local_e0 = *puVar10;
    local_c8 = puVar10[3];
    local_d0 = puVar10[2];
    if (uVar14 == 0) {
                    /* WARNING: Does not return */
      pcVar5 = (code *)SoftwareBreakpoint(0xf004,0x180211884);
      (*pcVar5)();
    }
    uVar3 = 0;
    if (uVar14 != 0) {
      uVar3 = *(uint *)(param_2 + 0x18) / uVar14;
    }
    if (local_d0 == uVar3) {
      uVar14 = *(uint *)(param_2 + 0x24);
      if (uVar14 == 0) {
                    /* WARNING: Does not return */
        pcVar5 = (code *)SoftwareBreakpoint(0xf004,0x1802118a4);
        (*pcVar5)();
      }
      uVar3 = 0;
      if (uVar14 != 0) {
        uVar3 = *(uint *)(param_2 + 0x1c) / uVar14;
      }
      if ((uint)local_c8 == uVar3) {
        if (param_3 <= *(uint *)(param_2 + 0x28)) {
          return 1;
        }
        goto LAB_1802118d4;
      }
    }
    FUN_180211378(lVar12,param_2);
  }
LAB_1802118d4:
  uStack_d8 = 0;
  lVar15 = lVar12 + (ulonglong)*(uint *)(param_2 + 0x10) * 0x1b00;
  local_e0 = CONCAT44(local_e0._4_4_,3);
  uVar14 = *(uint *)(param_2 + 0x20);
  if (uVar14 == 0) {
                    /* WARNING: Does not return */
    pcVar5 = (code *)SoftwareBreakpoint(0xf004,0x1802118fc);
    (*pcVar5)();
  }
  uVar3 = 0;
  if (uVar14 != 0) {
    uVar3 = *(uint *)(param_2 + 0x18) / uVar14;
  }
  local_d0 = (ulonglong)uVar3;
  uVar14 = *(uint *)(param_2 + 0x24);
  if (uVar14 != 0) {
    uVar3 = 0;
    if (uVar14 != 0) {
      uVar3 = *(uint *)(param_2 + 0x1c) / uVar14;
    }
    local_c8 = CONCAT44(0x10001,uVar3);
    local_80 = 0;
    local_78 = 0;
    local_50 = 0;
    local_c0 = *(undefined4 *)(&DAT_180231f28 + (longlong)*(int *)(param_2 + 0x34) * 4);
    local_bc = 1;
    local_b4 = 0x100000000;
    local_88 = *(undefined4 *)(&DAT_1802320f0 + (longlong)*(int *)(param_2 + 0x34) * 4);
    uStack_84 = 4;
    local_6c = 0x168800000004;
    local_60 = 0xffffffff00000000;
    uStack_58 = 0;
    bVar6 = *(int *)(param_2 + 0x28) == 0;
    local_70 = local_88;
    if (bVar6 && (bVar6 && param_3 != 0)) {
      uVar7 = FUN_180204d28(*(undefined8 *)(lVar15 + 0x2270),2);
      *(undefined4 *)(param_2 + 0xdb0) = uVar7;
      uVar7 = FUN_180204d28(*(undefined8 *)(lVar15 + 0x2278),2);
      *(undefined4 *)(param_2 + 0xdb4) = uVar7;
    }
    if (*(int *)(param_2 + 0xdb0) == -1) {
      return 1;
    }
    if (*(int *)(param_2 + 0xdb4) == -1) {
      return 1;
    }
    uVar14 = *(uint *)(param_2 + 0x28);
    while( true ) {
      if (param_3 <= uVar14) {
        return 1;
      }
      lVar11 = FUN_180205aa0(lVar12 + 0x6d0,*(undefined4 *)(param_2 + 0x10),&local_e0);
      plVar1[uVar14] = lVar11;
      if (lVar11 == 0) break;
      FUN_1802056f0(*(undefined8 *)(lVar15 + 0x2270),local_f0,*(undefined4 *)(param_2 + 0xdb0),
                    uVar14);
      FUN_180205918(lVar12 + 0x6d0,*(undefined4 *)(param_2 + 0x10),plVar1[uVar14],&local_70,
                    local_f0[0]);
      FUN_1802056f0(*(undefined8 *)(lVar15 + 0x2278),&local_f8,*(undefined4 *)(param_2 + 0xdb4),
                    uVar14);
      FUN_180205960(lVar12 + 0x6d0,*(undefined4 *)(param_2 + 0x10),plVar1[uVar14],&local_88,local_f8
                   );
      uVar14 = uVar14 + 1;
      *(int *)(param_2 + 0x28) = *(int *)(param_2 + 0x28) + 1;
    }
    return 1;
  }
                    /* WARNING: Does not return */
  pcVar5 = (code *)SoftwareBreakpoint(0xf004,0x180211914);
  (*pcVar5)();
}

