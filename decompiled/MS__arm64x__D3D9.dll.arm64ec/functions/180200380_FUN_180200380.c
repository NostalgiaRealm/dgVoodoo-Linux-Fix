/*
 * FUN_180200380 at 180200380
 * undefined FUN_180200380(void)
 * Address ranges: 180200380-180200647
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180200380(ulonglong param_1,longlong *param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  ulonglong uVar3;
  longlong lVar4;
  uint uVar5;
  uint uVar6;
  undefined *puVar7;
  ulonglong *puVar8;
  ulonglong uVar9;
  undefined8 uVar10;
  longlong lVar11;
  uint uVar12;
  ulonglong uVar13;
  uint uVar14;
  code *extraout_x11;
  code *extraout_x11_00;
  longlong *plVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  longlong *local_48;
  
  uVar3 = *(ulonglong *)(param_1 + 0xb10);
  lVar4 = *(longlong *)(param_1 + 0xb18);
  uVar17 = *(ulonglong *)(param_1 + 0xb78);
  local_48 = param_2;
  thunk_FUN_18021cdd8(lVar4 + 0x28);
  puVar8 = (ulonglong *)FUN_1802074e8(lVar4 + 0x10,&local_48);
  puVar7 = __hybrid_os_arm64x_dispatch_icall;
  if (puVar8 == (ulonglong *)0x0) {
    uVar5 = *(uint *)(lVar4 + 0x20);
    uVar12 = 0;
    uVar9 = 0;
    if (uVar5 != 0) {
      uVar14 = uVar5;
      do {
        uVar6 = uVar14 + uVar12 >> 1;
        uVar9 = (ulonglong)uVar6;
        plVar15 = *(longlong **)(*(longlong *)(lVar4 + 0x18) + uVar9 * 0x28);
        if (plVar15 <= param_2) {
          if (param_2 <= plVar15) break;
          uVar12 = uVar6 + 1;
          uVar9 = (ulonglong)uVar12;
          uVar6 = uVar14;
        }
        uVar14 = uVar6;
      } while (uVar14 != uVar12);
    }
    local_48 = (longlong *)(lVar4 + 0x18);
    if (((uint)uVar9 == uVar5) ||
       (puVar8 = (ulonglong *)(*(longlong *)(lVar4 + 0x18) + uVar9 * 0x28),
       (longlong *)*puVar8 != param_2)) {
      local_48 = (longlong *)(lVar4 + 0x18);
      uVar12 = *(uint *)(lVar4 + 0x24);
      if (uVar12 == uVar5) {
        uVar5 = 0x10;
        if (uVar12 != 0) {
          uVar5 = uVar12 << 1;
        }
        lVar11 = FUN_18021c090((ulonglong)uVar5 * 0x28);
        if (lVar11 != 0) {
          uVar13 = 0;
          if (*(int *)(lVar4 + 0x20) != 0) {
            do {
              uVar12 = (int)uVar13 + 1;
              puVar1 = (undefined8 *)(*(longlong *)(lVar4 + 0x18) + uVar13 * 0x28);
              puVar2 = (undefined8 *)(lVar11 + uVar13 * 0x28);
              uVar10 = *puVar1;
              uVar19 = puVar1[3];
              uVar18 = puVar1[2];
              puVar2[1] = puVar1[1];
              *puVar2 = uVar10;
              puVar2[3] = uVar19;
              puVar2[2] = uVar18;
              puVar2[4] = puVar1[4];
              uVar13 = (ulonglong)uVar12;
            } while (uVar12 < *(uint *)(lVar4 + 0x20));
          }
          FUN_18021c0c0(*(undefined8 *)(lVar4 + 0x10));
          *(longlong *)(lVar4 + 0x10) = lVar11;
          *(longlong *)(lVar4 + 0x18) = lVar11;
          *(uint *)(lVar4 + 0x24) = uVar5;
        }
      }
      uVar13 = (ulonglong)*(uint *)(lVar4 + 0x20);
      if (*(uint *)(lVar4 + 0x24) != *(uint *)(lVar4 + 0x20)) {
        while ((uint)uVar9 < (uint)uVar13) {
          uVar16 = (ulonglong)((uint)uVar13 - 1);
          puVar1 = (undefined8 *)(*(longlong *)(lVar4 + 0x18) + uVar13 * 0x28);
          puVar2 = (undefined8 *)(*(longlong *)(lVar4 + 0x18) + uVar16 * 0x28);
          uVar10 = *puVar2;
          uVar19 = puVar2[3];
          uVar18 = puVar2[2];
          puVar1[1] = puVar2[1];
          *puVar1 = uVar10;
          puVar1[3] = uVar19;
          puVar1[2] = uVar18;
          puVar1[4] = puVar2[4];
          uVar13 = uVar16;
        }
        *(int *)(lVar4 + 0x20) = *(int *)(lVar4 + 0x20) + 1;
        *(longlong **)(*local_48 + uVar9 * 0x28 + 8) = param_2;
        lVar11 = *local_48 + uVar9 * 0x28;
        *(ulonglong *)(lVar11 + 0x18) = param_1;
        *(ulonglong *)(lVar11 + 0x10) = uVar3;
        *(ulonglong *)(lVar11 + 0x20) = uVar17;
        *(longlong **)(*local_48 + uVar9 * 0x28) = param_2;
      }
    }
    else {
      puVar8[3] = param_1;
      puVar8[2] = uVar3;
      puVar8[4] = uVar17;
    }
  }
  else {
    (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
    uVar9 = (*extraout_x11)();
    if (uVar9 < puVar8[2]) {
      uVar9 = puVar8[1];
      if (uVar3 == *puVar8) {
        if (param_1 != uVar9 && uVar9 != 0xffffffffffffffff) {
          FUN_1801ffee8(uVar9 + 8,0);
        }
      }
      else {
        if (uVar9 != 0xffffffffffffffff) {
          FUN_1801ffee8(uVar9 + 8,0);
        }
        if (param_1 != 0xffffffffffffffff) {
          FUN_1801ffee8(param_1 + 8,0);
        }
        uVar9 = *puVar8;
        uVar10 = (*(code *)puVar7)(0x18021e000);
        (*extraout_x11_00)(uVar10,*(undefined8 *)(uVar9 + 0x18),puVar8[2]);
      }
    }
    *puVar8 = uVar3;
    puVar8[1] = param_1;
    puVar8[2] = uVar17;
  }
  thunk_FUN_18021cdec(lVar4 + 0x28);
  return;
}

