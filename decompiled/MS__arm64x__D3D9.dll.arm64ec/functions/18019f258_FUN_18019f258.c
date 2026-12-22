/*
 * FUN_18019f258 at 18019f258
 * undefined FUN_18019f258(void)
 * Address ranges: 18019f258-18019f5cf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_18019f258(longlong param_1,longlong param_2,int param_3,undefined8 *param_4)

{
  undefined4 *puVar1;
  undefined1 uVar2;
  ulonglong uVar3;
  undefined *puVar4;
  code *pcVar5;
  int iVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  longlong *plVar9;
  longlong lVar10;
  longlong lVar11;
  undefined8 *puVar12;
  longlong lVar13;
  int iVar14;
  longlong lVar15;
  code *extraout_x11;
  code *extraout_x11_00;
  longlong local_f0;
  undefined4 local_e8;
  undefined4 uStack_e4;
  undefined4 local_e0;
  undefined4 uStack_dc;
  undefined4 local_d8;
  undefined4 uStack_d4;
  undefined4 local_d0;
  longlong local_c8;
  undefined8 local_c0;
  code *local_b8;
  longlong local_b0;
  undefined8 *local_a8;
  longlong local_a0;
  longlong local_98;
  undefined4 local_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined4 local_58;
  undefined2 local_54;
  undefined8 local_50;
  undefined4 local_48;
  
  local_f0 = param_2;
  FUN_1801012e0(param_1 + 0x1d1bc);
  local_78 = 0;
  uStack_70 = 0;
  local_68 = 0;
  uStack_60 = 0;
  local_58 = 0;
  puVar1 = (undefined4 *)&DAT_00000020;
  if (local_f0 != 0) {
    puVar1 = (undefined4 *)(local_f0 + -0xe0);
  }
  local_54 = 0;
  local_90 = *puVar1;
  puVar7 = (undefined8 *)&DAT_00000130;
  if (local_f0 != 0) {
    puVar7 = (undefined8 *)(local_f0 + 0x30);
  }
  local_88 = *puVar7;
  uStack_80 = 0;
  local_50 = 0xffffffff00000000;
  local_48 = 0xffffffff;
  local_b0 = param_1 + 0x1c000;
  local_98 = param_1;
  puVar7 = (undefined8 *)FUN_1801fb220(*(undefined8 *)(param_1 + 0x1cf60),&local_98);
  local_d0 = *(undefined4 *)(param_4 + 4);
  uVar2 = *(undefined1 *)((longlong)param_4 + 0x24);
  local_d8 = *(undefined4 *)(param_4 + 3);
  uStack_d4 = *(undefined4 *)((longlong)param_4 + 0x1c);
  local_e0 = *(undefined4 *)(param_4 + 2);
  uStack_dc = *(undefined4 *)((longlong)param_4 + 0x14);
  local_e8 = *(undefined4 *)(param_4 + 1);
  uStack_e4 = *(undefined4 *)((longlong)param_4 + 0xc);
  local_c0 = *param_4;
  local_a0 = param_1 + 0x1c000;
  local_b8 = FUN_18019f5d8;
  lVar15 = *(longlong *)(param_1 + 0x1cf68);
  lVar13 = lVar15 + 0x12c0;
  local_c8 = lVar15;
  FUN_18021af30(lVar13);
  puVar4 = __hybrid_os_arm64x_dispatch_icall;
  if (*(char *)(lVar15 + 0x1500) == '\0') {
LAB_18019f43c:
    plVar9 = *(longlong **)(local_c8 + 0x14e0);
    *plVar9 = param_1;
    plVar9[1] = local_f0;
    *(int *)(plVar9 + 2) = param_3;
    *(undefined8 *)((longlong)plVar9 + 0x14) = local_c0;
    *(undefined4 *)((longlong)plVar9 + 0x1c) = local_e8;
    *(undefined4 *)(plVar9 + 4) = uStack_e4;
    *(undefined4 *)((longlong)plVar9 + 0x24) = local_e0;
    *(undefined4 *)(plVar9 + 5) = uStack_dc;
    *(undefined4 *)((longlong)plVar9 + 0x2c) = local_d8;
    *(undefined4 *)(plVar9 + 6) = uStack_d4;
    *(undefined4 *)((longlong)plVar9 + 0x34) = local_d0;
    *(undefined1 *)(plVar9 + 7) = uVar2;
    (*(code *)puVar4)(0x18021e000);
    (*extraout_x11)();
  }
  else {
    puVar8 = (undefined8 *)FUN_18021af80(lVar13,0x40);
    local_a8 = puVar8;
    if (puVar8 == (undefined8 *)0x0) {
      FUN_18021b280(lVar13);
      thunk_FUN_18021cea0(100);
      FUN_18021af30(lVar13);
      goto LAB_18019f43c;
    }
    FUN_1801012e0(local_c8 + 0x1300);
    puVar8[1] = 0x40;
    puVar8[2] = param_1;
    puVar8[3] = local_f0;
    *(int *)(puVar8 + 4) = param_3;
    *(undefined8 *)((longlong)puVar8 + 0x24) = local_c0;
    *(undefined4 *)((longlong)puVar8 + 0x2c) = local_e8;
    *(undefined4 *)(puVar8 + 6) = uStack_e4;
    *(undefined4 *)((longlong)puVar8 + 0x34) = local_e0;
    *(undefined4 *)(puVar8 + 7) = uStack_dc;
    *(undefined4 *)((longlong)puVar8 + 0x3c) = local_d8;
    *(undefined4 *)(puVar8 + 8) = uStack_d4;
    *(undefined4 *)((longlong)puVar8 + 0x44) = local_d0;
    puVar12 = (undefined8 *)((longlong)puVar8 + 0x53U & 0xfffffffffffffff8);
    *(undefined1 *)(puVar8 + 9) = uVar2;
    DataMemoryBarrier(2,3);
    *puVar12 = 0;
    *puVar8 = local_b8;
    *(undefined8 **)(local_c8 + (ulonglong)*(uint *)(lVar15 + 0x14fc) * 0x28 + 0x1390) = puVar12;
    if (*(char *)(lVar15 + 0x1501) != '\0') {
      FUN_18021b280(lVar13);
      thunk_FUN_18021cf54(*(undefined8 *)(local_c8 + 0x1380));
      goto LAB_18019f494;
    }
  }
  FUN_18021b280(lVar13);
LAB_18019f494:
  if (param_3 != 0) {
    FUN_18021b5b0(*(longlong *)(local_a0 + 0xf68) + 0x12c0);
  }
  if (puVar7 != (undefined8 *)0x0) {
    if (0 < (longlong)puVar7[0x1ab]) {
      lVar15 = *(longlong *)(local_b0 + 0xf60);
      thunk_FUN_18021ce3c(&local_f0);
      lVar13 = puVar7[0x1ac];
      if ((0 < lVar13) && (lVar10 = puVar7[0x1ab], local_f0 - lVar13 < lVar10)) {
        do {
          lVar11 = *(longlong *)(lVar15 + 0x6a0);
          if (lVar11 == 0) {
                    /* WARNING: Does not return */
            pcVar5 = (code *)SoftwareBreakpoint(0xf004,0x18019f510);
            (*pcVar5)();
          }
          uVar3 = 0;
          if (lVar11 != 0) {
            uVar3 = (((lVar13 - local_f0) + lVar10) * 10) / lVar11;
          }
          if ((0x10 < (uint)uVar3) && (*(longlong *)(lVar15 + 0x300) != 0)) {
            if (*(char *)(lVar15 + 0x314) == '\0') {
              (*(code *)puVar4)();
              iVar6 = (*extraout_x11_00)(1);
              if (iVar6 == 0) {
                *(undefined1 *)(lVar15 + 0x314) = 1;
              }
              else {
                *(undefined8 *)(lVar15 + 0x300) = 0;
                *(undefined8 *)(lVar15 + 0x308) = 0;
              }
            }
            iVar14 = (int)((uVar3 & 0xffffffff) / 10);
            iVar6 = iVar14 + -1;
            if (5 < (uint)uVar3 + (int)((uVar3 & 0xffffffff) / 10) * -10) {
              iVar6 = iVar14;
            }
            thunk_FUN_18021cea0(iVar6);
          }
          DataMemoryBarrier(2,2);
          Yield();
          thunk_FUN_18021ce3c(&local_f0);
          lVar10 = puVar7[0x1ab];
          lVar13 = puVar7[0x1ac];
        } while (local_f0 - lVar13 < lVar10);
      }
      puVar7[0x1ac] = local_f0;
    }
    FUN_1801fbeb8(*(undefined8 *)(local_b0 + 0xf60),*puVar7,0);
  }
  return 1;
}

