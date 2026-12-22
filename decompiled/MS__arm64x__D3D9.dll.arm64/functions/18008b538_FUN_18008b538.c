/*
 * FUN_18008b538 at 18008b538
 * undefined FUN_18008b538(void)
 * Address ranges: 18008b538-18008b85f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_18008b538(longlong param_1,longlong param_2,int param_3,undefined8 *param_4)

{
  undefined4 *puVar1;
  undefined1 uVar2;
  ulonglong uVar3;
  code *pcVar4;
  int iVar5;
  undefined8 *puVar6;
  longlong *plVar7;
  longlong lVar8;
  longlong lVar9;
  undefined8 *puVar10;
  int iVar11;
  longlong lVar12;
  longlong lVar13;
  longlong lVar14;
  undefined8 uVar15;
  undefined4 local_e0;
  undefined4 uStack_dc;
  undefined4 local_d8;
  undefined4 uStack_d4;
  undefined4 local_d0;
  undefined4 uStack_cc;
  undefined4 local_c8;
  undefined4 uStack_c4;
  undefined8 *local_c0;
  longlong local_b8;
  longlong local_b0;
  undefined4 local_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined4 local_70;
  undefined2 local_6c;
  undefined8 local_68;
  undefined4 local_60;
  
  FUN_180001330(param_1 + 0x1d1bc);
  local_90 = 0;
  uStack_88 = 0;
  puVar1 = (undefined4 *)&DAT_00000020;
  if (param_2 != 0) {
    puVar1 = (undefined4 *)(param_2 + -0xe0);
  }
  local_80 = 0;
  uStack_78 = 0;
  local_a8 = *puVar1;
  local_70 = 0;
  local_6c = 0;
  puVar6 = (undefined8 *)&DAT_00000130;
  if (param_2 != 0) {
    puVar6 = (undefined8 *)(param_2 + 0x30);
  }
  local_a0 = *puVar6;
  uStack_98 = 0;
  local_68 = 0xffffffff00000000;
  local_60 = 0xffffffff;
  local_b0 = param_1;
  puVar6 = (undefined8 *)FUN_1800e1368(*(undefined8 *)(param_1 + 0x1cf60),&local_b0);
  local_e0 = *(undefined4 *)(param_4 + 4);
  uVar2 = *(undefined1 *)((longlong)param_4 + 0x24);
  uVar15 = *param_4;
  local_c8 = *(undefined4 *)(param_4 + 3);
  uStack_c4 = *(undefined4 *)((longlong)param_4 + 0x1c);
  local_d0 = *(undefined4 *)(param_4 + 2);
  uStack_cc = *(undefined4 *)((longlong)param_4 + 0x14);
  local_d8 = *(undefined4 *)(param_4 + 1);
  uStack_d4 = *(undefined4 *)((longlong)param_4 + 0xc);
  local_b8 = param_1 + 0x1c000;
  lVar14 = *(longlong *)(param_1 + 0x1cf68);
  puVar1 = (undefined4 *)(lVar14 + 0x12c0);
  FUN_1800fe1b0(puVar1);
  if (*(char *)(lVar14 + 0x1500) == '\0') {
LAB_18008b6e0:
    plVar7 = *(longlong **)(lVar14 + 0x14e0);
    *plVar7 = param_1;
    plVar7[1] = param_2;
    *(int *)(plVar7 + 2) = param_3;
    *(undefined8 *)((longlong)plVar7 + 0x14) = uVar15;
    *(undefined4 *)((longlong)plVar7 + 0x1c) = local_d8;
    *(undefined4 *)(plVar7 + 4) = uStack_d4;
    *(undefined4 *)((longlong)plVar7 + 0x24) = local_d0;
    *(undefined4 *)(plVar7 + 5) = uStack_cc;
    *(undefined4 *)((longlong)plVar7 + 0x2c) = local_c8;
    *(undefined4 *)(plVar7 + 6) = uStack_c4;
    *(undefined4 *)((longlong)plVar7 + 0x34) = local_e0;
    *(undefined1 *)(plVar7 + 7) = uVar2;
    FUN_18008b868();
  }
  else {
    local_c0 = (undefined8 *)FUN_1800fe070(puVar1,0x40);
    pcVar4 = __imp_KERNEL32_dll_Sleep;
    if (local_c0 == (undefined8 *)0x0) {
      *puVar1 = 0;
      (*pcVar4)(100);
      FUN_1800fe1b0(puVar1);
      goto LAB_18008b6e0;
    }
    FUN_180001330(lVar14 + 0x1300);
    local_c0[1] = 0x40;
    local_c0[2] = param_1;
    local_c0[3] = param_2;
    *(int *)(local_c0 + 4) = param_3;
    *(undefined8 *)((longlong)local_c0 + 0x24) = uVar15;
    *(undefined4 *)((longlong)local_c0 + 0x2c) = local_d8;
    *(undefined4 *)(local_c0 + 6) = uStack_d4;
    *(undefined4 *)((longlong)local_c0 + 0x34) = local_d0;
    *(undefined4 *)(local_c0 + 7) = uStack_cc;
    *(undefined4 *)((longlong)local_c0 + 0x3c) = local_c8;
    *(undefined4 *)(local_c0 + 8) = uStack_c4;
    *(undefined4 *)((longlong)local_c0 + 0x44) = local_e0;
    puVar10 = (undefined8 *)((longlong)local_c0 + 0x53U & 0xfffffffffffffff8);
    *(undefined1 *)(local_c0 + 9) = uVar2;
    *puVar10 = 0;
    *local_c0 = FUN_18008b868;
    *(undefined8 **)(lVar14 + (ulonglong)*(uint *)(lVar14 + 0x14fc) * 0x28 + 0x1390) = puVar10;
    pcVar4 = __imp_KERNEL32_dll_SetEvent;
    if (*(char *)(lVar14 + 0x1501) != '\0') {
      *puVar1 = 0;
      (*pcVar4)(*(undefined8 *)(lVar14 + 0x1380));
      goto LAB_18008b71c;
    }
  }
  *puVar1 = 0;
LAB_18008b71c:
  if (param_3 != 0) {
    FUN_1800fe980(*(longlong *)(local_b8 + 0xf68) + 0x12c0);
  }
  if (puVar6 != (undefined8 *)0x0) {
    if (0 < (longlong)puVar6[0x1ab]) {
      lVar13 = *(longlong *)(param_1 + 0x1cf60);
      (*__imp_KERNEL32_dll_QueryPerformanceCounter)(&local_e0);
      lVar14 = puVar6[0x1ac];
      lVar12 = CONCAT44(uStack_dc,local_e0);
      if ((0 < lVar14) && (lVar8 = puVar6[0x1ab], lVar12 - lVar14 < lVar8)) {
        do {
          lVar9 = *(longlong *)(lVar13 + 0x6a0);
          if (lVar9 == 0) {
                    /* WARNING: Does not return */
            pcVar4 = (code *)SoftwareBreakpoint(0xf004,0x18008b7a0);
            (*pcVar4)();
          }
          uVar3 = 0;
          if (lVar9 != 0) {
            uVar3 = (((lVar14 - lVar12) + lVar8) * 10) / lVar9;
          }
          if ((0x10 < (uint)uVar3) && (*(code **)(lVar13 + 0x300) != (code *)0x0)) {
            if (*(char *)(lVar13 + 0x314) == '\0') {
              iVar5 = (**(code **)(lVar13 + 0x300))(1);
              if (iVar5 == 0) {
                *(undefined1 *)(lVar13 + 0x314) = 1;
              }
              else {
                *(undefined8 *)(lVar13 + 0x300) = 0;
                *(undefined8 *)(lVar13 + 0x308) = 0;
              }
            }
            iVar11 = (int)((uVar3 & 0xffffffff) / 10);
            iVar5 = iVar11 + -1;
            if (5 < (uint)uVar3 + (int)((uVar3 & 0xffffffff) / 10) * -10) {
              iVar5 = iVar11;
            }
            (*__imp_KERNEL32_dll_Sleep)(iVar5);
          }
          DataMemoryBarrier(2,2);
          Yield();
          (*__imp_KERNEL32_dll_QueryPerformanceCounter)(&local_e0);
          lVar8 = puVar6[0x1ab];
          lVar14 = puVar6[0x1ac];
          lVar12 = CONCAT44(uStack_dc,local_e0);
        } while (lVar12 - lVar14 < lVar8);
      }
      puVar6[0x1ac] = lVar12;
    }
    FUN_1800e1eb8(*(undefined8 *)(param_1 + 0x1cf60),*puVar6,0);
  }
  return 1;
}

