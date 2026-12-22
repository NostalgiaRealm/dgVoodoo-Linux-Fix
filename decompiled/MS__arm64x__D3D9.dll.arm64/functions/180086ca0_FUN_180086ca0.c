/*
 * FUN_180086ca0 at 180086ca0
 * undefined FUN_180086ca0(void)
 * Address ranges: 180086ca0-180087163
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180086ca0(longlong param_1,undefined8 param_2,undefined8 param_3,longlong *param_4,
                  undefined4 param_5,uint *param_6,longlong param_7,int param_8)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  uint uVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined1 auVar9 [16];
  code *pcVar10;
  int iVar11;
  longlong *plVar12;
  uint uVar13;
  longlong lVar14;
  uint uVar15;
  uint uVar16;
  ulonglong uVar17;
  ulonglong uVar18;
  uint uVar19;
  ulonglong uVar20;
  uint uVar21;
  ulonglong uVar22;
  uint uVar23;
  longlong lVar24;
  uint uVar25;
  undefined8 uVar26;
  undefined8 local_100;
  uint local_f8;
  uint uStack_f4;
  uint local_f0;
  uint uStack_ec;
  uint local_e8;
  longlong local_e0;
  undefined8 local_d8;
  longlong local_d0;
  uint local_c8;
  undefined8 local_c4;
  undefined8 local_bc;
  undefined8 local_b4;
  longlong local_a8;
  longlong *local_a0;
  longlong local_98;
  int local_90;
  undefined1 auStack_88 [16];
  uint local_78;
  
  lVar24 = *(longlong *)(param_1 + 0x110);
  local_e0 = param_7;
  local_a0 = param_4;
  if (*(char *)(lVar24 + 0x1d100) != '\0') {
    (**(code **)(*param_4 + 0x50))(param_4,auStack_88);
    uVar20 = (ulonglong)(int)local_78;
    uVar13 = 0;
    uVar23 = *(uint *)(lVar24 + 0x1d0f4);
    uVar22 = 0;
    if (uVar23 != 0) {
      uVar21 = uVar23;
      do {
        uVar5 = uVar21 + uVar13 >> 1;
        uVar22 = (ulonglong)uVar5;
        uVar17 = *(ulonglong *)(*(longlong *)(lVar24 + 0x1d0e8) + uVar22 * 0x18);
        if (uVar17 <= uVar20) {
          if (uVar20 <= uVar17) break;
          uVar13 = uVar5 + 1;
          uVar22 = (ulonglong)uVar13;
          uVar5 = uVar21;
        }
        uVar21 = uVar5;
      } while (uVar21 != uVar13);
    }
    if (((uint)uVar22 == uVar23) ||
       (*(ulonglong *)(*(longlong *)(lVar24 + 0x1d0e8) + uVar22 * 0x18) != uVar20)) {
      if (uVar23 == *(uint *)(lVar24 + 0x1d0f0)) {
        uVar17 = CONCAT44(0,*(uint *)(lVar24 + 0x1d0f0) << 1);
        lVar14 = uVar17 * 0x18;
        auVar9._8_8_ = 0;
        auVar9._0_8_ = uVar17;
        if (SUB168(auVar9 * ZEXT816(0x18),8) != 0) {
          lVar14 = -1;
        }
        lVar14 = thunk_FUN_1800ffaf8(lVar14);
        if (lVar14 != 0) {
          uVar17 = 0;
          if (*(int *)(lVar24 + 0x1d0f0) != 0) {
            do {
              uVar13 = (int)uVar17 + 1;
              puVar1 = (undefined8 *)(*(longlong *)(lVar24 + 0x1d0e8) + uVar17 * 0x18);
              puVar2 = (undefined8 *)(lVar14 + uVar17 * 0x18);
              uVar26 = *puVar1;
              puVar2[1] = puVar1[1];
              *puVar2 = uVar26;
              puVar2[2] = puVar1[2];
              uVar17 = (ulonglong)uVar13;
            } while (uVar13 < *(uint *)(lVar24 + 0x1d0f0));
          }
          thunk_FUN_1800ffb38(*(undefined8 *)(lVar24 + 0x1d0e8));
          *(longlong *)(lVar24 + 0x1d0e8) = lVar14;
          *(int *)(lVar24 + 0x1d0f0) = *(int *)(lVar24 + 0x1d0f0) << 1;
        }
      }
      uVar17 = (ulonglong)*(uint *)(lVar24 + 0x1d0f4);
      while ((uint)uVar22 < (uint)uVar17) {
        uVar18 = (ulonglong)((uint)uVar17 - 1);
        puVar1 = (undefined8 *)(*(longlong *)(lVar24 + 0x1d0e8) + uVar17 * 0x18);
        puVar2 = (undefined8 *)(*(longlong *)(lVar24 + 0x1d0e8) + uVar18 * 0x18);
        uVar26 = *puVar2;
        puVar1[1] = puVar2[1];
        *puVar1 = uVar26;
        puVar1[2] = puVar2[2];
        uVar17 = uVar18;
      }
      local_100 = 0;
      *(ulonglong *)(*(longlong *)(lVar24 + 0x1d0e8) + uVar22 * 0x18) = uVar20;
      *(uint *)(*(longlong *)(lVar24 + 0x1d0e8) + uVar22 * 0x18 + 8) = local_78;
      local_d8 = 0x40000000400;
      local_d0 = 0x100000001;
      local_c8 = local_78;
      local_c4 = 1;
      local_bc = 3;
      local_b4 = 0x10000;
      (**(code **)(*(longlong *)**(undefined8 **)(lVar24 + 0x1d0f8) + 0x28))
                ((longlong *)**(undefined8 **)(lVar24 + 0x1d0f8),&local_d8,0,&local_100);
      *(undefined8 *)(*(longlong *)(lVar24 + 0x1d0e8) + uVar22 * 0x18 + 0x10) = local_100;
      *(int *)(lVar24 + 0x1d0f4) = *(int *)(lVar24 + 0x1d0f4) + 1;
    }
    lVar24 = *(longlong *)(*(longlong *)(lVar24 + 0x1d0e8) + uVar22 * 0x18 + 0x10);
    if (lVar24 != 0) {
      if (param_6[3] <= *param_6) {
        return;
      }
      if (param_6[4] <= param_6[1]) {
        return;
      }
      if (param_6[5] <= param_6[2]) {
        return;
      }
      uVar13 = param_6[4] - param_6[1];
      if (uVar13 == 0) {
        return;
      }
      uVar23 = param_6[3] - *param_6;
      uVar21 = 0;
      do {
        local_e8 = 0x400;
        if (uVar13 - uVar21 < 0x401) {
          local_e8 = uVar13 - uVar21;
        }
        uVar5 = local_e8 + uVar21;
        uVar19 = 0;
        if (uVar23 != 0) {
          local_100 = CONCAT44(local_100._4_4_,uVar13);
          do {
            uVar13 = 0x400;
            if (uVar23 - uVar19 < 0x401) {
              uVar13 = uVar23 - uVar19;
            }
            plVar12 = *(longlong **)(*(longlong *)(param_1 + 0x58) + 8);
            uVar25 = uVar13 + uVar19;
            iVar11 = (**(code **)(*plVar12 + 0x70))(plVar12,lVar24,0,2,0,&local_98);
            if (-1 < iVar11) {
              uVar3 = *(uint *)(param_1 + 0x2c);
              bVar4 = (&DAT_18022a508)[uVar3];
              if (*(uint *)(&DAT_18022a270 + (ulonglong)uVar3 * 4) < 8) {
                uVar15 = *(uint *)(&DAT_18022a430 + (ulonglong)uVar3 * 4);
              }
              else {
                uVar15 = *(uint *)(&DAT_18022a270 + (ulonglong)uVar3 * 4) >> 3;
              }
              if (bVar4 == 0) {
                    /* WARNING: Does not return */
                pcVar10 = (code *)SoftwareBreakpoint(0xf004,0x180086fdc);
                (*pcVar10)();
              }
              uVar6 = 0;
              uVar16 = (uint)bVar4;
              if (bVar4 != 0) {
                uVar6 = uVar21 / uVar16;
              }
              uVar7 = 0;
              if (uVar16 != 0) {
                uVar7 = uVar5 / uVar16;
              }
              if (uVar7 != uVar6) {
                bVar4 = (&DAT_18022a4d8)[uVar3];
                if (bVar4 == 0) {
                    /* WARNING: Does not return */
                  pcVar10 = (code *)SoftwareBreakpoint(0xf004,0x180087000);
                  (*pcVar10)();
                }
                uVar3 = 0;
                uVar16 = (uint)bVar4;
                if (bVar4 != 0) {
                  uVar3 = uVar19 / uVar16;
                }
                uVar8 = 0;
                if (uVar16 != 0) {
                  uVar8 = uVar25 / uVar16;
                }
                uVar16 = 0;
                lVar14 = local_e0 + (ulonglong)(uVar3 * uVar15);
                local_f8 = uVar23;
                uStack_f4 = uVar19;
                local_f0 = uVar13;
                uStack_ec = uVar25;
                local_a8 = lVar24;
                do {
                  thunk_FUN_1800013f0(local_98 + (ulonglong)(local_90 * uVar16),
                                      lVar14 + (ulonglong)((uVar16 + uVar6) * param_8),
                                      (uVar8 - uVar3) * uVar15);
                  uVar16 = uVar16 + 1;
                  lVar24 = local_a8;
                  uVar23 = local_f8;
                  uVar19 = uStack_f4;
                  uVar13 = local_f0;
                  uVar25 = uStack_ec;
                } while (uVar16 < uVar7 - uVar6);
              }
              plVar12 = *(longlong **)(*(longlong *)(param_1 + 0x58) + 8);
              (**(code **)(*plVar12 + 0x78))(plVar12,lVar24,0);
              local_d8 = 0;
              local_d0 = (ulonglong)uVar13 << 0x20;
              local_c8 = local_e8;
              local_c4 = CONCAT44(local_c4._4_4_,1);
              plVar12 = *(longlong **)(*(longlong *)(param_1 + 0x58) + 8);
              (**(code **)(*plVar12 + 0x170))
                        (plVar12,local_a0,param_5,*param_6 + uVar19,param_6[1] + uVar21,0,lVar24,0,
                         &local_d8);
            }
            uVar19 = uVar25;
          } while (uVar19 < uVar23);
          uVar13 = (uint)local_100;
        }
        uVar21 = uVar5;
        if (uVar13 <= uVar5) {
          return;
        }
      } while( true );
    }
  }
  plVar12 = *(longlong **)(*(longlong *)(param_1 + 0x58) + 8);
  (**(code **)(*plVar12 + 0x180))
            (plVar12,*(undefined8 *)(param_1 + 0x78),param_5,param_6,local_e0,param_8,0);
  return;
}

