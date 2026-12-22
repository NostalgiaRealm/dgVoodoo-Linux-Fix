/*
 * FUN_1801f6008 at 1801f6008
 * undefined FUN_1801f6008(void)
 * Address ranges: 1801f6008-1801f63e7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1801f6008(longlong param_1,longlong param_2,uint param_3)

{
  longlong lVar1;
  longlong *plVar2;
  longlong lVar3;
  uint uVar4;
  uint uVar5;
  undefined *puVar6;
  code *pcVar7;
  int iVar8;
  undefined8 uVar9;
  longlong lVar10;
  code *extraout_x11;
  code *extraout_x11_00;
  code *extraout_x11_01;
  code *extraout_x11_02;
  code *extraout_x11_03;
  code *extraout_x11_04;
  code *extraout_x11_05;
  code *extraout_x11_06;
  code *extraout_x11_07;
  code *extraout_x11_08;
  code *extraout_x11_09;
  code *extraout_x11_10;
  ulonglong uVar11;
  longlong lVar12;
  uint local_b8;
  uint local_b4;
  undefined8 local_b0;
  undefined4 local_a8;
  undefined8 local_a4;
  undefined8 local_9c;
  undefined8 local_94;
  undefined4 local_88;
  undefined8 local_84;
  undefined4 local_7c;
  undefined8 local_78;
  undefined4 local_70;
  undefined8 local_6c;
  undefined8 local_64;
  undefined4 local_58;
  undefined8 local_54;
  undefined8 local_4c;
  
  puVar6 = __hybrid_os_arm64x_dispatch_icall;
  uVar9 = (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
  iVar8 = (*extraout_x11)(uVar9,0,&DAT_180231940,param_2 + 0xd78);
  if (iVar8 < 0) {
    return 0;
  }
  local_64 = 0;
  local_6c = 4;
  local_70 = *(undefined4 *)(&DAT_180231f38 + (longlong)*(int *)(param_2 + 0x34) * 4);
  uVar9 = (*(code *)puVar6)(0x18021e000);
  iVar8 = (*extraout_x11_00)(uVar9,*(undefined8 *)(param_2 + 0xd78),&local_70,param_2 + 0xd80);
  if (iVar8 < 0) {
    (*(code *)puVar6)(0x18021e000);
    (*extraout_x11_10)();
    *(undefined8 *)(param_2 + 0xd78) = 0;
    return 0;
  }
  plVar2 = (longlong *)(param_2 + 0xd88);
  if (*plVar2 != 0) {
    uVar9 = (*(code *)puVar6)(0x18021e000);
    (*extraout_x11_01)(uVar9,&local_b8);
    uVar4 = *(uint *)(param_2 + 0x20);
    if (uVar4 == 0) {
                    /* WARNING: Does not return */
      pcVar7 = (code *)SoftwareBreakpoint(0xf004,0x1801f60fc);
      (*pcVar7)();
    }
    uVar5 = 0;
    if (uVar4 != 0) {
      uVar5 = *(uint *)(param_2 + 0x18) / uVar4;
    }
    if (local_b8 == uVar5) {
      uVar4 = *(uint *)(param_2 + 0x24);
      if (uVar4 == 0) {
                    /* WARNING: Does not return */
        pcVar7 = (code *)SoftwareBreakpoint(0xf004,0x1801f611c);
        (*pcVar7)();
      }
      uVar5 = 0;
      if (uVar4 != 0) {
        uVar5 = *(uint *)(param_2 + 0x1c) / uVar4;
      }
      if (local_b4 == uVar5) {
        if (param_3 <= *(uint *)(param_2 + 0x28)) {
          return 1;
        }
        goto LAB_1801f621c;
      }
    }
    uVar11 = 0;
    if (*(int *)(param_2 + 0x28) != 0) {
      do {
        lVar1 = param_2 + uVar11 * 8;
        lVar12 = *(longlong *)(lVar1 + 0xd98);
        if (lVar12 != 0) {
          uVar4 = *(uint *)(param_2 + 0x10);
          thunk_FUN_18021cdd8(param_1 + 0x620);
          lVar3 = param_1 + (ulonglong)uVar4 * 0x18c0 + 0xbc0;
          lVar10 = 0;
          do {
            if (lVar12 == *(longlong *)(lVar3 + lVar10 * 8)) {
              *(undefined8 *)(lVar3 + lVar10 * 8) = 0;
            }
            lVar10 = lVar10 + 1;
          } while (lVar10 != 4);
          (*(code *)puVar6)(0x18021e000);
          (*extraout_x11_02)(lVar12);
          thunk_FUN_18021cdec(param_1 + 0x620);
          *(undefined8 *)(lVar1 + 0xd98) = 0;
        }
        if (*(longlong *)(lVar1 + 0xda8) != 0) {
          (*(code *)puVar6)(0x18021e000);
          (*extraout_x11_03)();
          *(undefined8 *)(lVar1 + 0xda8) = 0;
        }
        if (*(longlong *)(lVar1 + 0xd88) != 0) {
          (*(code *)puVar6)(0x18021e000);
          (*extraout_x11_04)();
          *(undefined8 *)(lVar1 + 0xd88) = 0;
        }
        uVar4 = (int)uVar11 + 1;
        uVar11 = (ulonglong)uVar4;
      } while (uVar4 < *(uint *)(param_2 + 0x28));
    }
    *(undefined4 *)(param_2 + 0x28) = 0;
  }
LAB_1801f621c:
  uVar4 = *(uint *)(param_2 + 0x20);
  if (uVar4 == 0) {
                    /* WARNING: Does not return */
    pcVar7 = (code *)SoftwareBreakpoint(0xf004,0x1801f622c);
    (*pcVar7)();
  }
  local_b8 = 0;
  if (uVar4 != 0) {
    local_b8 = *(uint *)(param_2 + 0x18) / uVar4;
  }
  uVar4 = *(uint *)(param_2 + 0x24);
  if (uVar4 == 0) {
                    /* WARNING: Does not return */
    pcVar7 = (code *)SoftwareBreakpoint(0xf004,0x1801f6244);
    (*pcVar7)();
  }
  local_b4 = 0;
  if (uVar4 != 0) {
    local_b4 = *(uint *)(param_2 + 0x1c) / uVar4;
  }
  local_54 = 4;
  local_b0 = 0x100000001;
  local_84 = 4;
  uVar4 = *(uint *)(param_2 + 0x28);
  local_94 = 0;
  local_a8 = *(undefined4 *)(&DAT_180231f28 + (longlong)*(int *)(param_2 + 0x34) * 4);
  local_4c = 0;
  local_78 = 0;
  local_a4 = 1;
  local_9c = 0x2800000000;
  local_88 = *(undefined4 *)(&DAT_1802320f0 + (longlong)*(int *)(param_2 + 0x34) * 4);
  local_7c = 0xffffffff;
  local_58 = local_88;
  while( true ) {
    if (param_3 <= uVar4) {
      return 1;
    }
    lVar1 = param_2 + (ulonglong)uVar4 * 8;
    uVar9 = (*(code *)puVar6)(0x18021e000);
    iVar8 = (*extraout_x11_05)(uVar9,&local_b8,0,lVar1 + 0xd88);
    if (iVar8 < 0) {
      return 1;
    }
    uVar9 = (*(code *)puVar6)(0x18021e000);
    iVar8 = (*extraout_x11_06)(uVar9,plVar2[uVar4],&local_58,lVar1 + 0xd98);
    if (iVar8 < 0) break;
    uVar9 = (*(code *)puVar6)(0x18021e000);
    iVar8 = (*extraout_x11_07)(uVar9,plVar2[uVar4],&local_88,lVar1 + 0xda8);
    if (iVar8 < 0) {
      (*(code *)puVar6)(0x18021e000);
      (*extraout_x11_08)();
      break;
    }
    uVar4 = uVar4 + 1;
    *(int *)(param_2 + 0x28) = *(int *)(param_2 + 0x28) + 1;
  }
  (*(code *)puVar6)(0x18021e000);
  (*extraout_x11_09)();
  return 1;
}

