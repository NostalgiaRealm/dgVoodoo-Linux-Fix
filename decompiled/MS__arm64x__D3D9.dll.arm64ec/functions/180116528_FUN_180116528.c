/*
 * FUN_180116528 at 180116528
 * undefined FUN_180116528(void)
 * Address ranges: 180116528-18011697f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

char FUN_180116528(longlong param_1,undefined8 *param_2)

{
  uint uVar1;
  undefined *puVar2;
  code *pcVar3;
  char cVar4;
  undefined4 uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  longlong lVar8;
  undefined8 uVar9;
  undefined8 extraout_x1;
  int iVar10;
  int iVar11;
  undefined4 uVar12;
  longlong extraout_x8;
  uint uVar13;
  undefined8 uVar14;
  longlong extraout_x11;
  code *extraout_x11_00;
  code *extraout_x11_01;
  code *extraout_x11_02;
  code *extraout_x11_03;
  code *extraout_x11_04;
  int extraout_w15;
  int iVar15;
  undefined4 uVar16;
  undefined8 local_70;
  undefined8 uStack_68;
  int local_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  
  uVar6 = FUN_1801178a0();
  uVar1 = *(uint *)(param_1 + 0x50);
  iVar10 = *(int *)(param_1 + 0x60);
  iVar11 = *(int *)(param_1 + 100);
  *(int *)(param_1 + 0x74) = iVar10;
  *(int *)(param_1 + 0x78) = iVar11;
  iVar15 = 0;
  uVar7 = uVar6;
  if ((uVar1 & 3) != 0) {
    uVar7 = FUN_18010a710(*(undefined8 *)(param_1 + 0x28),&local_70);
    if (param_2 != (undefined8 *)0x0) {
      uStack_68 = param_2[1];
      local_70 = *param_2;
    }
    if (local_70._4_4_ == 0) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(0xf004,0x180116594);
      (*pcVar3)();
    }
    uVar13 = 0;
    if (local_70._4_4_ != 0) {
      uVar13 = (uint)(iVar10 * (int)local_70) / local_70._4_4_;
    }
    *(uint *)(param_1 + 0x74) = uVar13;
    if (uStack_68._4_4_ == 0) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(0xf004,0x1801165ac);
      (*pcVar3)();
    }
    uVar13 = 0;
    if (uStack_68._4_4_ != 0) {
      uVar13 = (uint)(iVar11 * (int)uStack_68) / uStack_68._4_4_;
    }
    *(uint *)(param_1 + 0x78) = uVar13;
    iVar15 = extraout_w15;
  }
  if (((5 < *(int *)(param_1 + 0x48) - 0x14U) && (*(int *)(param_1 + 0x48) != 0x20)) ||
     (uVar14 = 0xffffffffffffffff, *(int *)(param_1 + 0x54) == 1)) {
    uVar14 = 0;
  }
  *(undefined8 *)(*(longlong *)(param_1 + 8) + 0xf8) = uVar14;
  puVar2 = __hybrid_os_arm64x_dispatch_icall;
  iVar10 = *(int *)(param_1 + 0x54);
  uVar14 = *(undefined8 *)(*(longlong *)(param_1 + 8) + 0x68);
  uVar16 = (undefined4)uVar6;
  if (iVar10 == 3) {
    FUN_180117820(param_1);
    iVar10 = (uint)*(ushort *)(*(longlong *)(param_1 + 8) + 0x16) *
             *(int *)(*(longlong *)(param_1 + 8) + 0x18);
    lVar8 = FUN_18021c090((ulonglong)(iVar10 + 0x20) + 8);
    uVar7 = lVar8 + 0x27U & 0xffffffffffffffe0;
    *(longlong *)(uVar7 - 8) = lVar8;
    *(ulonglong *)(param_1 + 0x40) = uVar7;
    if (uVar7 != 0) {
      FUN_18021cd00(uVar7,0,iVar10);
    }
    cVar4 = *(longlong *)(param_1 + 0x40) != 0;
  }
  else {
    if (*(longlong *)(*(longlong *)(param_1 + 8) + 0x70) == 0) {
      if (iVar10 == 2) {
        uVar12 = 1;
      }
      else {
        uVar12 = 2;
        if (iVar10 != 1) {
          uVar12 = 0;
        }
      }
      if (iVar15 == 0) {
        (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
        uVar9 = (*extraout_x11_02)(uVar14,*(undefined4 *)(param_1 + 0x60),
                                   *(undefined4 *)(param_1 + 100),*(undefined4 *)(param_1 + 0x70),1,
                                   uVar6 & 0xffffffff);
        *(undefined8 *)(*(longlong *)(param_1 + 8) + 0x70) = uVar9;
      }
      else {
        uVar7 = FUN_180105170(uVar7,*(undefined4 *)(*(longlong *)(param_1 + 0x28) + 0xea8),
                              *(undefined4 *)(*(longlong *)(param_1 + 0x28) + 0xe68),
                              *(undefined4 *)(param_1 + 0x58),*(undefined4 *)(param_1 + 0x5c));
        if (((*(char *)(DAT_180246920 + 0x9f4) == '\0') &&
            ((uVar13 = *(uint *)(param_1 + 0x60), uVar13 == 1 || ((uVar13 - 1 & uVar13) == 0)))) &&
           ((uVar13 = *(uint *)(param_1 + 100), uVar13 == 1 || ((uVar13 - 1 & uVar13) == 0)))) {
          uVar13 = 0;
        }
        else {
          uVar13 = 1;
        }
        *(uint *)(extraout_x11 + 0x100) = *(uint *)(extraout_x11 + 0x100) & 0xfffffffe | uVar13;
        if ((*(uint *)(*(longlong *)(param_1 + 8) + 0x100) & 1) == 0) {
          *(undefined4 *)(param_1 + 0x74) = *(undefined4 *)(param_1 + 0x60);
          *(undefined4 *)(param_1 + 0x78) = *(undefined4 *)(param_1 + 100);
          uVar13 = *(uint *)(param_1 + 0x58);
          if (uVar13 == 0) {
            uVar13 = 1;
          }
          uVar7 = (ulonglong)uVar13;
        }
        uVar5 = (*(code *)puVar2)(0x18021e000,uVar7);
        lVar8 = (*extraout_x11_00)(uVar14,*(undefined4 *)(param_1 + 0x74),
                                   *(undefined4 *)(param_1 + 0x78),*(undefined4 *)(param_1 + 0x60),
                                   *(undefined4 *)(param_1 + 100),uVar5,
                                   *(undefined4 *)(param_1 + 0x70),1,uVar16,uVar12);
        *(longlong *)(*(longlong *)(param_1 + 8) + 0x70) = lVar8;
        if ((lVar8 != 0) && (*(longlong *)(param_1 + 0x38) != 0)) {
          (*(code *)puVar2)(0x18021e000);
          (*extraout_x11_01)();
        }
      }
    }
    cVar4 = '\0';
    if (*(longlong *)(*(longlong *)(param_1 + 8) + 0x70) != 0) {
      FUN_180117820(param_1);
      lVar8 = *(longlong *)(param_1 + 8);
      cVar4 = '\x01';
      if (((*(uint *)(lVar8 + 0x100) >> 10 & 1) != 0) &&
         (iVar10 = *(int *)(param_1 + 0x54), iVar10 != 1)) {
        if ((iVar10 == 0) &&
           ((*(int *)(*(longlong *)(param_1 + 0x28) + 0xe68) == 1 &&
            (*(longlong *)(lVar8 + 0x28) == 0)))) {
          *(uint *)(lVar8 + 0x48) = *(uint *)(lVar8 + 0x48) | 0x10;
        }
        else {
          cVar4 = FUN_1801337a8();
        }
      }
      if (((((*(uint *)(param_1 + 0x50) >> 10 & 1) == 0) || (*(int *)(param_1 + 0x68) == 0)) &&
          (*(int *)(*(longlong *)(param_1 + 8) + 0x20) == 0)) && (*(int *)(param_1 + 0x48) != 0x51))
      {
        (*(code *)puVar2)();
        (*extraout_x11_03)(0,0,uVar14,extraout_x1,*(undefined4 *)(param_1 + 0x6c),
                           *(undefined8 *)(extraout_x8 + 0x70),0);
      }
      lVar8 = *(longlong *)(param_1 + 8);
      if (*(char *)(lVar8 + 0x60) != '\0') {
        *(undefined8 *)(lVar8 + 0x50) = 0x300000102;
        *(undefined8 *)(lVar8 + 0x58) = 0x400000102;
      }
    }
  }
  if (cVar4 != '\0') {
    uVar9 = *(undefined8 *)(param_1 + 0x60);
    local_50 = *(int *)(param_1 + 0x58);
    local_48 = (uint)local_48._3_1_ << 0x18;
    if (local_50 == 0) {
      local_50 = 1;
    }
    lVar8 = *(longlong *)(param_1 + 8);
    local_48._0_2_ = CONCAT11((*(int *)(param_1 + 0x70) - 0x24U & 0xfffffffa) == 0,(uVar1 & 3) != 0)
    ;
    *(undefined8 *)(lVar8 + 0x94) = *(undefined8 *)(param_1 + 0x68);
    *(undefined8 *)(lVar8 + 0x8c) = uVar9;
    *(ulonglong *)(lVar8 + 0x9c) = CONCAT44(uVar16,local_50);
    *(int *)(lVar8 + 0xa4) = local_48;
    uStack_4c = uVar16;
    (*(code *)puVar2)(0x18021e000);
    (*extraout_x11_04)(uVar14,&local_70,*(undefined4 *)(param_1 + 0x70));
    lVar8 = *(longlong *)(param_1 + 8);
    *(uint *)(lVar8 + 0xb0) = local_70._4_4_;
    *(int *)(lVar8 + 0xb4) = (int)uStack_68;
    *(uint *)(lVar8 + 0xa8) = (uint)*(byte *)(lVar8 + 0x26) << 3;
    *(int *)(lVar8 + 0xac) = (int)local_70;
  }
  return cVar4;
}

