/*
 * FUN_180206518 at 180206518
 * undefined FUN_180206518(void)
 * Address ranges: 180206518-1802067df
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180206518(longlong param_1,longlong *param_2,ulonglong param_3,ulonglong param_4,
                  ulonglong param_5)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  uint uVar3;
  uint uVar4;
  undefined *puVar5;
  ulonglong *puVar6;
  ulonglong uVar7;
  undefined8 uVar8;
  longlong lVar9;
  uint uVar10;
  ulonglong uVar11;
  uint uVar12;
  code *extraout_x11;
  code *extraout_x11_00;
  longlong *plVar13;
  ulonglong uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  longlong *local_48;
  
  local_48 = param_2;
  thunk_FUN_18021cdd8(param_1 + 0x28);
  puVar6 = (ulonglong *)FUN_1802074e8(param_1 + 0x10,&local_48);
  puVar5 = __hybrid_os_arm64x_dispatch_icall;
  if (puVar6 == (ulonglong *)0x0) {
    uVar3 = *(uint *)(param_1 + 0x20);
    uVar10 = 0;
    uVar7 = 0;
    if (uVar3 != 0) {
      uVar12 = uVar3;
      do {
        uVar4 = uVar12 + uVar10 >> 1;
        uVar7 = (ulonglong)uVar4;
        plVar13 = *(longlong **)(*(longlong *)(param_1 + 0x18) + uVar7 * 0x28);
        if (plVar13 <= param_2) {
          if (param_2 <= plVar13) break;
          uVar10 = uVar4 + 1;
          uVar7 = (ulonglong)uVar10;
          uVar4 = uVar12;
        }
        uVar12 = uVar4;
      } while (uVar12 != uVar10);
    }
    local_48 = (longlong *)(param_1 + 0x18);
    if (((uint)uVar7 == uVar3) ||
       (puVar6 = (ulonglong *)(*(longlong *)(param_1 + 0x18) + uVar7 * 0x28),
       (longlong *)*puVar6 != param_2)) {
      local_48 = (longlong *)(param_1 + 0x18);
      uVar10 = *(uint *)(param_1 + 0x24);
      if (uVar10 == uVar3) {
        uVar3 = 0x10;
        if (uVar10 != 0) {
          uVar3 = uVar10 << 1;
        }
        lVar9 = FUN_18021c090((ulonglong)uVar3 * 0x28);
        if (lVar9 != 0) {
          uVar11 = 0;
          if (*(int *)(param_1 + 0x20) != 0) {
            do {
              uVar10 = (int)uVar11 + 1;
              puVar1 = (undefined8 *)(*(longlong *)(param_1 + 0x18) + uVar11 * 0x28);
              puVar2 = (undefined8 *)(lVar9 + uVar11 * 0x28);
              uVar8 = *puVar1;
              uVar16 = puVar1[3];
              uVar15 = puVar1[2];
              puVar2[1] = puVar1[1];
              *puVar2 = uVar8;
              puVar2[3] = uVar16;
              puVar2[2] = uVar15;
              puVar2[4] = puVar1[4];
              uVar11 = (ulonglong)uVar10;
            } while (uVar10 < *(uint *)(param_1 + 0x20));
          }
          FUN_18021c0c0(*(undefined8 *)(param_1 + 0x10));
          *(longlong *)(param_1 + 0x10) = lVar9;
          *(longlong *)(param_1 + 0x18) = lVar9;
          *(uint *)(param_1 + 0x24) = uVar3;
        }
      }
      uVar11 = (ulonglong)*(uint *)(param_1 + 0x20);
      if (*(uint *)(param_1 + 0x24) != *(uint *)(param_1 + 0x20)) {
        while ((uint)uVar7 < (uint)uVar11) {
          uVar14 = (ulonglong)((uint)uVar11 - 1);
          puVar1 = (undefined8 *)(*(longlong *)(param_1 + 0x18) + uVar11 * 0x28);
          puVar2 = (undefined8 *)(*(longlong *)(param_1 + 0x18) + uVar14 * 0x28);
          uVar8 = *puVar2;
          uVar16 = puVar2[3];
          uVar15 = puVar2[2];
          puVar1[1] = puVar2[1];
          *puVar1 = uVar8;
          puVar1[3] = uVar16;
          puVar1[2] = uVar15;
          puVar1[4] = puVar2[4];
          uVar11 = uVar14;
        }
        *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 1;
        *(longlong **)(*local_48 + uVar7 * 0x28 + 8) = param_2;
        lVar9 = *local_48 + uVar7 * 0x28;
        *(ulonglong *)(lVar9 + 0x18) = param_4;
        *(ulonglong *)(lVar9 + 0x10) = param_3;
        *(ulonglong *)(lVar9 + 0x20) = param_5;
        *(longlong **)(*local_48 + uVar7 * 0x28) = param_2;
      }
    }
    else {
      puVar6[3] = param_4;
      puVar6[2] = param_3;
      puVar6[4] = param_5;
    }
  }
  else {
    (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
    uVar7 = (*extraout_x11)();
    if (uVar7 < puVar6[2]) {
      uVar7 = puVar6[1];
      if (param_3 == *puVar6) {
        if (param_4 != uVar7 && uVar7 != 0xffffffffffffffff) {
          FUN_1801ffee8(uVar7 + 8,0);
        }
      }
      else {
        if (uVar7 != 0xffffffffffffffff) {
          FUN_1801ffee8(uVar7 + 8,0);
        }
        if (param_4 != 0xffffffffffffffff) {
          FUN_1801ffee8(param_4 + 8,0);
        }
        uVar7 = *puVar6;
        uVar8 = (*(code *)puVar5)(0x18021e000);
        (*extraout_x11_00)(uVar8,*(undefined8 *)(uVar7 + 0x18),puVar6[2]);
      }
    }
    *puVar6 = param_3;
    puVar6[1] = param_4;
    puVar6[2] = param_5;
  }
  thunk_FUN_18021cdec(param_1 + 0x28);
  return;
}

