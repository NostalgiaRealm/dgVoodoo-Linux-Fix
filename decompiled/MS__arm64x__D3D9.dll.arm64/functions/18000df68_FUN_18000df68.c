/*
 * FUN_18000df68 at 18000df68
 * undefined FUN_18000df68(void)
 * Address ranges: 18000df68-18000e247
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_18000df68(undefined8 *param_1)

{
  uint uVar1;
  uint uVar2;
  undefined8 *puVar3;
  code *pcVar4;
  undefined8 uVar5;
  longlong *plVar6;
  longlong lVar7;
  ulonglong extraout_x12;
  ulonglong extraout_x13;
  longlong lVar8;
  longlong extraout_x14;
  longlong extraout_x15;
  longlong *plVar9;
  undefined8 uVar10;
  longlong *plVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  longlong lVar15;
  uint uVar16;
  ulonglong extraout_d17;
  ulonglong uVar17;
  uint uVar18;
  int extraout_var;
  undefined8 local_90;
  int local_88;
  uint uStack_84;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined4 local_58;
  undefined1 local_54;
  
  uVar10 = 0;
  uVar17 = param_1[0xc];
  lVar8 = param_1[6];
  if ((lVar8 != 0) && (*(short *)(lVar8 + 0x3c) != 0)) {
    uVar17 = *(ulonglong *)(**(longlong **)(lVar8 + 0x40) + 0x60);
  }
  uVar5 = FUN_1800078f8(param_1[5],&local_90);
  if (local_90._4_4_ == 0) {
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(0xf004,0x18000dfdc);
    (*pcVar4)();
  }
  uVar13 = 0;
  if (local_90._4_4_ != 0) {
    uVar13 = ((uint)uVar17 * (int)local_90) / local_90._4_4_;
  }
  uVar18 = (uint)(uVar17 >> 0x20);
  *(uint *)((longlong)param_1 + 0x74) = uVar13;
  if (uStack_84 != 0) {
    uVar13 = 0;
    if (uStack_84 != 0) {
      uVar13 = (uVar18 * local_88) / uStack_84;
    }
    *(uint *)(param_1 + 0xf) = uVar13;
    FUN_180002ee0(uVar5,*(undefined4 *)(extraout_x15 + 0xea8),*(undefined4 *)(extraout_x15 + 0xe68),
                  extraout_d17 & 0xffffffff,extraout_d17 >> 0x20);
    uVar12 = 1;
    uVar13 = 6;
    if (extraout_var != 5) {
      uVar13 = 1;
    }
    if (extraout_x14 != 0) {
      uVar12 = (uint)*(ushort *)(extraout_x14 + 0x3c);
    }
    plVar9 = *(longlong **)(param_1[1] + 0x68);
    func_0x0001801178a0(param_1);
    plVar6 = (longlong *)
             (**(code **)(*plVar9 + 0x50))
                       (plVar9,extraout_x13 & 0xffffffff,extraout_x12 & 0xffffffff,
                        uVar17 & 0xffffffff,uVar18);
    if (plVar6 != (longlong *)0x0) {
      (**(code **)*param_1)(param_1);
      *(undefined1 *)(param_1[1] + 0xee) = 0;
      (**(code **)(*plVar6 + 0x88))(plVar6);
      lVar8 = param_1[1];
      plVar11 = *(longlong **)(lVar8 + 0x70);
      *(uint *)(lVar8 + 0x100) = *(uint *)(lVar8 + 0x100) | 1;
      local_54 = 1;
      uVar16 = 0;
      local_60 = 0;
      local_58 = 0;
      uStack_78 = 0;
      local_80 = 0;
      uStack_68 = 0;
      uStack_70 = 0;
      do {
        uVar14 = 0;
        puVar3 = param_1;
        if (uVar12 != 0) {
          do {
            local_90 = puVar3;
            uVar1 = uVar18 >> (ulonglong)(uVar14 & 0x1f);
            if (uVar1 == 0) {
              uVar1 = 1;
            }
            uVar2 = (uint)uVar17 >> (ulonglong)(uVar14 & 0x1f);
            if (uVar2 == 0) {
              uVar2 = 1;
            }
            (*__imp_USER32_dll_SetRect)(&uStack_70,0,0,uVar2,uVar1);
            (**(code **)(*plVar9 + 0x108))
                      (plVar9,uVar14,uVar16,uVar14,uVar16,plVar6,plVar11,&local_80);
            uVar14 = uVar14 + 1;
            param_1 = local_90;
            puVar3 = local_90;
          } while (uVar14 < uVar12);
        }
        uVar16 = uVar16 + 1;
      } while (uVar16 < uVar13);
      lVar8 = param_1[6];
      if (lVar8 == 0) {
        *(longlong **)(param_1[1] + 0x70) = plVar6;
      }
      else {
        *(longlong **)(lVar8 + 0x58) = plVar6;
        uVar13 = 0;
        if (*(int *)(lVar8 + 0x80) != 0) {
          do {
            uVar18 = 0;
            if (*(short *)(lVar8 + 0x3c) != 0) {
              do {
                lVar15 = *(longlong *)
                          (*(longlong *)(lVar8 + 0x40) + (ulonglong)(uVar18 + uVar13 * 0x10) * 8);
                lVar7 = *(longlong *)(lVar15 + 8);
                (**(code **)(**(longlong **)(lVar7 + 0x70) + 0x30))
                          (*(longlong **)(lVar7 + 0x70),*(undefined4 *)(lVar7 + 0x94),
                           *(undefined4 *)(lVar7 + 0x98),1);
                uVar18 = uVar18 + 1;
                *(longlong **)(*(longlong *)(lVar15 + 8) + 0x70) = plVar6;
              } while (uVar18 < *(ushort *)(lVar8 + 0x3c));
            }
            uVar13 = uVar13 + 1;
          } while (uVar13 < *(uint *)(lVar8 + 0x80));
        }
      }
      FUN_180007518(param_1[5],param_1);
      (**(code **)(*plVar11 + 0x20))(plVar11);
      uVar10 = 1;
    }
    return uVar10;
  }
                    /* WARNING: Does not return */
  pcVar4 = (code *)SoftwareBreakpoint(0xf004,0x18000dff8);
  (*pcVar4)();
}

