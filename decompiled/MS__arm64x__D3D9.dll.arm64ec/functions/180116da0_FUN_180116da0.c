/*
 * FUN_180116da0 at 180116da0
 * undefined FUN_180116da0(void)
 * Address ranges: 180116da0-1801170c3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_180116da0(longlong param_1)

{
  uint uVar1;
  uint uVar2;
  undefined *puVar3;
  code *pcVar4;
  undefined8 uVar5;
  uint uVar6;
  longlong lVar7;
  code *extraout_x11;
  code *extraout_x11_00;
  code *extraout_x11_01;
  code *extraout_x11_02;
  code *extraout_x11_03;
  longlong lVar8;
  longlong extraout_x15;
  uint uVar9;
  uint uVar10;
  undefined8 uVar11;
  uint uVar12;
  longlong lVar13;
  int iVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  uint uVar17;
  undefined8 local_80;
  int local_78;
  uint uStack_74;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined4 local_48;
  undefined1 local_44;
  
  iVar14 = (int)((ulonglong)*(undefined8 *)(param_1 + 0x48) >> 0x20);
  uVar11 = 0;
  uVar16 = *(ulonglong *)(param_1 + 0x60);
  uVar15 = *(ulonglong *)(param_1 + 0x58);
  lVar8 = *(longlong *)(param_1 + 0x30);
  if ((lVar8 != 0) && (*(short *)(lVar8 + 0x3c) != 0)) {
    lVar8 = **(longlong **)(lVar8 + 0x40);
    iVar14 = (int)((ulonglong)*(undefined8 *)(lVar8 + 0x48) >> 0x20);
    uVar16 = *(ulonglong *)(lVar8 + 0x60);
    uVar15 = *(ulonglong *)(lVar8 + 0x58);
  }
  lVar8 = *(longlong *)(param_1 + 0x28);
  uVar5 = FUN_18010a710(lVar8,&local_80);
  if (local_80._4_4_ == 0) {
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(0xf004,0x180116e14);
    (*pcVar4)();
  }
  uVar10 = 0;
  if (local_80._4_4_ != 0) {
    uVar10 = ((uint)uVar16 * (int)local_80) / local_80._4_4_;
  }
  uVar17 = (uint)(uVar16 >> 0x20);
  *(uint *)(param_1 + 0x74) = uVar10;
  if (uStack_74 != 0) {
    uVar9 = 0;
    if (uStack_74 != 0) {
      uVar9 = (uVar17 * local_78) / uStack_74;
    }
    *(uint *)(param_1 + 0x78) = uVar9;
    FUN_180105170(uVar5,*(undefined4 *)(lVar8 + 0xea8),*(undefined4 *)(lVar8 + 0xe68),
                  uVar15 & 0xffffffff,uVar15 >> 0x20);
    uVar12 = 1;
    uVar6 = 6;
    if (iVar14 != 5) {
      uVar6 = 1;
    }
    if (extraout_x15 != 0) {
      uVar12 = (uint)*(ushort *)(extraout_x15 + 0x3c);
    }
    lVar8 = *(longlong *)(*(longlong *)(param_1 + 8) + 0x68);
    local_80 = lVar8;
    FUN_1801178a0(param_1);
    puVar3 = __hybrid_os_arm64x_dispatch_icall;
    (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
    lVar8 = (*extraout_x11)(lVar8,uVar10,uVar9,uVar16 & 0xffffffff,uVar17);
    if (lVar8 != 0) {
      (*(code *)puVar3)(0x18021e000);
      (*extraout_x11_00)(param_1);
      *(undefined1 *)(*(longlong *)(param_1 + 8) + 0xee) = 0;
      (*(code *)puVar3)(0x18021e000);
      (*extraout_x11_01)(lVar8);
      lVar13 = local_80;
      lVar7 = *(longlong *)(param_1 + 8);
      uVar10 = 0;
      uVar11 = *(undefined8 *)(lVar7 + 0x70);
      *(uint *)(lVar7 + 0x100) = *(uint *)(lVar7 + 0x100) | 1;
      local_44 = 1;
      local_50 = 0;
      local_48 = 0;
      uStack_68 = 0;
      local_70 = 0;
      uStack_58 = 0;
      uStack_60 = 0;
      do {
        uVar9 = 0;
        lVar7 = param_1;
        if (uVar12 != 0) {
          do {
            local_80 = lVar7;
            uVar1 = (uint)uVar16 >> (ulonglong)(uVar9 & 0x1f);
            uVar2 = uVar17 >> (ulonglong)(uVar9 & 0x1f);
            if (uVar2 == 0) {
              uVar2 = 1;
            }
            if (uVar1 == 0) {
              uVar1 = 1;
            }
            thunk_FUN_18021d300(&uStack_60,0,0,uVar1,uVar2);
            (*(code *)puVar3)(0x18021e000);
            (*extraout_x11_02)(lVar13,uVar9,uVar10,uVar9,uVar10,lVar8,uVar11,&local_70);
            uVar9 = uVar9 + 1;
            param_1 = local_80;
            lVar7 = local_80;
          } while (uVar9 < uVar12);
        }
        uVar10 = uVar10 + 1;
      } while (uVar10 < uVar6);
      lVar13 = *(longlong *)(param_1 + 0x30);
      if (lVar13 == 0) {
        *(longlong *)(*(longlong *)(param_1 + 8) + 0x70) = lVar8;
      }
      else {
        *(longlong *)(lVar13 + 0x58) = lVar8;
        uVar10 = 0;
        if (*(int *)(lVar13 + 0x80) != 0) {
          do {
            uVar17 = 0;
            if (*(short *)(lVar13 + 0x3c) != 0) {
              do {
                FUN_180116ae8(*(undefined8 *)
                               (*(longlong *)(lVar13 + 0x40) +
                               (ulonglong)(uVar17 + uVar10 * 0x10) * 8),lVar8);
                uVar17 = uVar17 + 1;
              } while (uVar17 < *(ushort *)(lVar13 + 0x3c));
            }
            uVar10 = uVar10 + 1;
          } while (uVar10 < *(uint *)(lVar13 + 0x80));
        }
      }
      FUN_18010a298(*(undefined8 *)(param_1 + 0x28),param_1);
      (*(code *)puVar3)(0x18021e000);
      (*extraout_x11_03)(uVar11);
      uVar11 = 1;
    }
    return uVar11;
  }
                    /* WARNING: Does not return */
  pcVar4 = (code *)SoftwareBreakpoint(0xf004,0x180116e30);
  (*pcVar4)();
}

