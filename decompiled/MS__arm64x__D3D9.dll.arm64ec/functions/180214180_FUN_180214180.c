/*
 * FUN_180214180 at 180214180
 * undefined FUN_180214180(void)
 * Address ranges: 180214180-1802143bf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint * FUN_180214180(undefined8 param_1,uint *param_2,longlong param_3)

{
  uint uVar1;
  uint uVar2;
  code *pcVar3;
  undefined8 uVar4;
  uint uVar5;
  uint uVar6;
  code *extraout_x11;
  uint uVar7;
  int local_98;
  int local_94;
  int local_90;
  int local_8c;
  int local_88;
  uint uStack_84;
  
  uVar7 = *(uint *)(param_3 + 0x20);
  if (uVar7 == 0) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(0xf004,0x1802141b0);
    (*pcVar3)();
  }
  uVar2 = 0;
  if (uVar7 != 0) {
    uVar2 = *(uint *)(param_3 + 0x18) / uVar7;
  }
  *param_2 = uVar2;
  uVar7 = *(uint *)(param_3 + 0x24);
  if (uVar7 == 0) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(0xf004,0x1802141c8);
    (*pcVar3)();
  }
  uVar2 = 0;
  if (uVar7 != 0) {
    uVar2 = *(uint *)(param_3 + 0x1c) / uVar7;
  }
  param_2[1] = uVar2;
  uVar4 = (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
  (*extraout_x11)(uVar4,&local_88);
  uVar1 = *(uint *)(param_3 + 0x24);
  uVar7 = *(uint *)(param_3 + 0x18);
  uVar2 = *(uint *)(param_3 + 0x1c);
  uVar5 = *(uint *)(param_3 + 0x2c);
  uVar6 = *(uint *)(param_3 + 0x20);
  thunk_FUN_18021d300(&local_98,0,0,local_88,uStack_84);
  if ((uVar5 < 9) && ((0x10cU >> (ulonglong)(uVar5 & 0x1f) & 1) != 0)) {
LAB_1802142d0:
    if (uVar7 == 0) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(0xf004,0x1802142dc);
      (*pcVar3)();
    }
    uVar1 = 0;
    if (uVar7 != 0) {
      uVar1 = (uVar2 * local_88) / uVar7;
    }
    if (uStack_84 < uVar1) {
      if (uVar2 == 0) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(0xf004,0x180214310);
        (*pcVar3)();
      }
      uVar1 = 0;
      if (uVar2 != 0) {
        uVar1 = (uVar7 * uStack_84) / uVar2;
      }
      local_98 = (int)(local_88 - uVar1) / 2;
      local_90 = uVar1 + local_98;
    }
    else {
      local_94 = (int)(uStack_84 - uVar1) / 2;
      local_8c = uVar1 + local_94;
    }
  }
  else {
    if (uVar5 - 5 < 3) {
      if (uVar6 == 0) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(0xf004,0x18021429c);
        (*pcVar3)();
      }
      uVar5 = 0;
      if (uVar6 != 0) {
        uVar5 = uVar7 / uVar6;
      }
      if (uVar5 < 0x501) {
        if (uVar1 == 0) {
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(0xf004,0x1802142b4);
          (*pcVar3)();
        }
        uVar5 = 0;
        if (uVar1 != 0) {
          uVar5 = uVar2 / uVar1;
        }
        if (uVar5 < 0x401) {
          uVar7 = (uVar2 << 2) / 3;
        }
      }
      goto LAB_1802142d0;
    }
    if ((uVar5 < 5) && ((0x12U >> (ulonglong)(uVar5 & 0x1f) & 1) != 0)) {
      local_98 = (int)(local_88 - uVar7) / 2;
      local_90 = uVar7 + local_98;
      local_94 = (int)(uStack_84 - uVar2) / 2;
      local_8c = uVar2 + local_94;
    }
  }
  uVar2 = local_90 - local_98;
  uVar1 = local_8c - local_94;
  param_2[2] = uVar2;
  param_2[3] = uVar1;
  param_2[4] = *(uint *)(&DAT_1802320f0 + (longlong)*(int *)(param_3 + 0x34) * 4);
  uVar7 = *(uint *)(param_3 + 0x20);
  if (uVar7 == 0) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(0xf004,0x18021435c);
    (*pcVar3)();
  }
  uVar5 = 0;
  if (uVar7 != 0) {
    uVar5 = *(uint *)(param_3 + 0x18) / uVar7;
  }
  if (uVar2 <= uVar5) {
    uVar7 = *(uint *)(param_3 + 0x24);
    if (uVar7 == 0) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(0xf004,0x180214378);
      (*pcVar3)();
    }
    uVar6 = 0;
    if (uVar7 != 0) {
      uVar6 = *(uint *)(param_3 + 0x1c) / uVar7;
    }
    if (uVar1 <= uVar6) {
      uVar6 = uVar6 << 1;
      uVar5 = uVar5 << 1;
      goto LAB_1802143a0;
    }
  }
  uVar6 = uVar1 * 2 - 1;
  uVar5 = uVar2 * 2 - 1;
LAB_1802143a0:
  param_2[5] = uVar5;
  param_2[6] = uVar6;
  return param_2;
}

