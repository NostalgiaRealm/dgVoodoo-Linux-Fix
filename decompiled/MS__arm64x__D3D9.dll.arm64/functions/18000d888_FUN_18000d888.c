/*
 * FUN_18000d888 at 18000d888
 * undefined FUN_18000d888(void)
 * Address ranges: 18000d888-18000dc8f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

char FUN_18000d888(longlong param_1,undefined8 *param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  code *pcVar6;
  char cVar7;
  int iVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  longlong *plVar11;
  longlong lVar12;
  undefined4 uVar13;
  uint uVar14;
  undefined8 uVar15;
  longlong extraout_x11;
  int extraout_w13;
  int extraout_w14;
  int extraout_w15;
  longlong *plVar16;
  undefined4 uVar17;
  undefined8 local_60;
  undefined8 uStack_58;
  int local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  
  uVar9 = func_0x0001801178a0();
  uVar2 = *(uint *)(param_1 + 0x50);
  *(undefined4 *)(param_1 + 0x74) = *(undefined4 *)(param_1 + 0x60);
  *(undefined4 *)(param_1 + 0x78) = *(undefined4 *)(param_1 + 100);
  iVar8 = 0;
  uVar10 = uVar9;
  if ((uVar2 & 3) != 0) {
    uVar10 = FUN_1800078f8(*(undefined8 *)(param_1 + 0x28),&local_60);
    if (param_2 != (undefined8 *)0x0) {
      uStack_58 = param_2[1];
      local_60 = *param_2;
    }
    if (local_60._4_4_ == 0) {
                    /* WARNING: Does not return */
      pcVar6 = (code *)SoftwareBreakpoint(0xf004,0x18000d8f0);
      (*pcVar6)();
    }
    uVar14 = 0;
    if (local_60._4_4_ != 0) {
      uVar14 = (uint)(extraout_w15 * (int)local_60) / local_60._4_4_;
    }
    *(uint *)(param_1 + 0x74) = uVar14;
    if (uStack_58._4_4_ == 0) {
                    /* WARNING: Does not return */
      pcVar6 = (code *)SoftwareBreakpoint(0xf004,0x18000d908);
      (*pcVar6)();
    }
    uVar14 = 0;
    if (uStack_58._4_4_ != 0) {
      uVar14 = (uint)(extraout_w14 * (int)uStack_58) / uStack_58._4_4_;
    }
    *(uint *)(param_1 + 0x78) = uVar14;
    iVar8 = extraout_w13;
  }
  if (((5 < *(int *)(param_1 + 0x48) - 0x14U) && (*(int *)(param_1 + 0x48) != 0x20)) ||
     (uVar15 = 0xffffffffffffffff, *(int *)(param_1 + 0x54) == 1)) {
    uVar15 = 0;
  }
  *(undefined8 *)(*(longlong *)(param_1 + 8) + 0xf8) = uVar15;
  iVar3 = *(int *)(param_1 + 0x54);
  plVar16 = *(longlong **)(*(longlong *)(param_1 + 8) + 0x68);
  uVar17 = (undefined4)uVar9;
  if (iVar3 == 3) {
    func_0x000180117820(param_1);
    iVar8 = (uint)*(ushort *)(*(longlong *)(param_1 + 8) + 0x16) *
            *(int *)(*(longlong *)(param_1 + 8) + 0x18);
    lVar12 = FUN_1800ffaf8((ulonglong)(iVar8 + 0x20) + 8);
    uVar10 = lVar12 + 0x27U & 0xffffffffffffffe0;
    *(longlong *)(uVar10 - 8) = lVar12;
    *(ulonglong *)(param_1 + 0x40) = uVar10;
    if (uVar10 != 0) {
      func_0x00018021cd00(uVar10,0,iVar8);
    }
    cVar7 = *(longlong *)(param_1 + 0x40) != 0;
  }
  else {
    if (*(longlong *)(*(longlong *)(param_1 + 8) + 0x70) == 0) {
      if (iVar3 == 2) {
        uVar13 = 1;
      }
      else {
        uVar13 = 2;
        if (iVar3 != 1) {
          uVar13 = 0;
        }
      }
      if (iVar8 == 0) {
        uVar15 = (**(code **)(*plVar16 + 0x58))
                           (plVar16,*(undefined4 *)(param_1 + 0x60),*(undefined4 *)(param_1 + 100),
                            *(undefined4 *)(param_1 + 0x70),1,uVar9 & 0xffffffff);
        *(undefined8 *)(*(longlong *)(param_1 + 8) + 0x70) = uVar15;
      }
      else {
        iVar8 = FUN_180002ee0(uVar10,*(undefined4 *)(*(longlong *)(param_1 + 0x28) + 0xea8),
                              *(undefined4 *)(*(longlong *)(param_1 + 0x28) + 0xe68),
                              *(undefined4 *)(param_1 + 0x58),*(undefined4 *)(param_1 + 0x5c));
        if (((*(char *)(DAT_180246e40 + 0x9f4) == '\0') &&
            ((uVar14 = *(uint *)(param_1 + 0x60), uVar14 == 1 || ((uVar14 - 1 & uVar14) == 0)))) &&
           ((uVar14 = *(uint *)(param_1 + 100), uVar14 == 1 || ((uVar14 - 1 & uVar14) == 0)))) {
          uVar14 = 0;
        }
        else {
          uVar14 = 1;
        }
        *(uint *)(extraout_x11 + 0x100) = *(uint *)(extraout_x11 + 0x100) & 0xfffffffe | uVar14;
        if ((*(uint *)(*(longlong *)(param_1 + 8) + 0x100) & 1) == 0) {
          *(undefined4 *)(param_1 + 0x74) = *(undefined4 *)(param_1 + 0x60);
          *(undefined4 *)(param_1 + 0x78) = *(undefined4 *)(param_1 + 100);
          iVar8 = *(int *)(param_1 + 0x58);
          if (iVar8 == 0) {
            iVar8 = 1;
          }
        }
        plVar11 = (longlong *)
                  (**(code **)(*plVar16 + 0x50))
                            (plVar16,*(undefined4 *)(param_1 + 0x74),*(undefined4 *)(param_1 + 0x78)
                             ,*(undefined4 *)(param_1 + 0x60),*(undefined4 *)(param_1 + 100),iVar8,
                             *(undefined4 *)(param_1 + 0x70),1,uVar17,uVar13);
        *(longlong **)(*(longlong *)(param_1 + 8) + 0x70) = plVar11;
        if ((plVar11 != (longlong *)0x0) && (*(longlong *)(param_1 + 0x38) != 0)) {
          (**(code **)(*plVar11 + 0x88))();
        }
      }
    }
    cVar7 = '\0';
    if (*(longlong *)(*(longlong *)(param_1 + 8) + 0x70) != 0) {
      func_0x000180117820(param_1);
      lVar12 = *(longlong *)(param_1 + 8);
      cVar7 = '\x01';
      if (((*(uint *)(lVar12 + 0x100) >> 10 & 1) != 0) &&
         (iVar8 = *(int *)(param_1 + 0x54), iVar8 != 1)) {
        if ((iVar8 == 0) &&
           ((*(int *)(*(longlong *)(param_1 + 0x28) + 0xe68) == 1 &&
            (*(longlong *)(lVar12 + 0x28) == 0)))) {
          *(uint *)(lVar12 + 0x48) = *(uint *)(lVar12 + 0x48) | 0x10;
        }
        else {
          cVar7 = FUN_1800292f0();
        }
      }
      if (((((*(uint *)(param_1 + 0x50) >> 10 & 1) == 0) || (*(int *)(param_1 + 0x68) == 0)) &&
          (*(int *)(*(longlong *)(param_1 + 8) + 0x20) == 0)) && (*(int *)(param_1 + 0x48) != 0x51))
      {
        uVar1 = *(uint *)(param_1 + 0x68);
        uVar4 = 1 << (ulonglong)(uVar1 & 0x1f);
        uVar14 = *(uint *)(param_1 + 100) >> (ulonglong)(uVar1 & 0x1f);
        if (*(uint *)(param_1 + 100) <= uVar4) {
          uVar14 = 1;
        }
        uVar5 = *(uint *)(param_1 + 0x60) >> (ulonglong)(uVar1 & 0x1f);
        if (*(uint *)(param_1 + 0x60) <= uVar4) {
          uVar5 = 1;
        }
        (**(code **)(*plVar16 + 0x100))
                  (0,0,(float)uVar5,(float)uVar14,plVar16,uVar1,*(undefined4 *)(param_1 + 0x6c),
                   *(undefined8 *)(*(longlong *)(param_1 + 8) + 0x70),0);
      }
      lVar12 = *(longlong *)(param_1 + 8);
      if (*(char *)(lVar12 + 0x60) != '\0') {
        *(undefined8 *)(lVar12 + 0x50) = 0x300000102;
        *(undefined8 *)(lVar12 + 0x58) = 0x400000102;
      }
    }
  }
  if (cVar7 != '\0') {
    uVar15 = *(undefined8 *)(param_1 + 0x60);
    local_40 = *(int *)(param_1 + 0x58);
    local_38 = (uint)local_38._3_1_ << 0x18;
    if (local_40 == 0) {
      local_40 = 1;
    }
    lVar12 = *(longlong *)(param_1 + 8);
    local_38._0_2_ = CONCAT11((*(int *)(param_1 + 0x70) - 0x24U & 0xfffffffa) == 0,(uVar2 & 3) != 0)
    ;
    *(undefined8 *)(lVar12 + 0x94) = *(undefined8 *)(param_1 + 0x68);
    *(undefined8 *)(lVar12 + 0x8c) = uVar15;
    *(ulonglong *)(lVar12 + 0x9c) = CONCAT44(uVar17,local_40);
    *(int *)(lVar12 + 0xa4) = local_38;
    uStack_3c = uVar17;
    (**(code **)(*plVar16 + 0x40))(plVar16,&local_60,*(undefined4 *)(param_1 + 0x70));
    lVar12 = *(longlong *)(param_1 + 8);
    *(uint *)(lVar12 + 0xb0) = local_60._4_4_;
    *(int *)(lVar12 + 0xb4) = (int)uStack_58;
    *(uint *)(lVar12 + 0xa8) = (uint)*(byte *)(lVar12 + 0x26) << 3;
    *(int *)(lVar12 + 0xac) = (int)local_60;
  }
  return cVar7;
}

