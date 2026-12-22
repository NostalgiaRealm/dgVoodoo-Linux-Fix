/*
 * FUN_1801f6900 at 1801f6900
 * undefined FUN_1801f6900(void)
 * Address ranges: 1801f6900-1801f6b77
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1801f6900(undefined8 param_1,longlong param_2,int param_3,int param_4,undefined4 param_5,
                  undefined4 param_6,undefined4 param_7,longlong param_8,undefined4 param_9,
                  longlong param_10,undefined4 param_11)

{
  undefined *puVar1;
  int iVar2;
  undefined8 uVar3;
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
  longlong lStack_b0;
  undefined4 local_a8;
  undefined4 uStack_a4;
  longlong local_a0;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  int local_78;
  int iStack_74;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined4 local_50;
  
  puVar1 = __hybrid_os_arm64x_dispatch_icall;
  if (*(longlong *)(param_2 + 0xdc0) != 0) {
    (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
    (*extraout_x11)();
    *(undefined8 *)(param_2 + 0xdc0) = 0;
  }
  if (*(longlong *)(param_2 + 0xdb8) != 0) {
    (*(code *)puVar1)(0x18021e000);
    (*extraout_x11_00)();
    *(undefined8 *)(param_2 + 0xdb8) = 0;
  }
  if (*(longlong *)(param_2 + 0xdd0) != 0) {
    (*(code *)puVar1)(0x18021e000);
    (*extraout_x11_01)();
    *(undefined8 *)(param_2 + 0xdd0) = 0;
  }
  if (*(longlong *)(param_2 + 0xdc8) != 0) {
    (*(code *)puVar1)(0x18021e000);
    (*extraout_x11_02)();
    *(undefined8 *)(param_2 + 0xdc8) = 0;
  }
  if (((param_3 != 0) && (param_4 != 0)) && (param_8 != 0)) {
    local_50 = 0;
    local_70 = 0x100000001;
    uStack_68 = 0x10000001b;
    local_60 = 0x100000000;
    uStack_58 = 8;
    local_a8 = param_9;
    uStack_a4 = 0;
    lStack_b0 = param_8;
    local_78 = param_3;
    iStack_74 = param_4;
    uVar3 = (*(code *)puVar1)(0x18021e000);
    iVar2 = (*extraout_x11_03)(uVar3,&local_78,&lStack_b0,param_2 + 0xdb8);
    if (-1 < iVar2) {
      local_80 = 0;
      local_90 = 0x40000001c;
      uStack_88 = 0xffffffff00000000;
      uVar3 = (*(code *)puVar1)(0x18021e000);
      iVar2 = (*extraout_x11_04)(uVar3,*(undefined8 *)(param_2 + 0xdb8),&local_90,param_2 + 0xdc0);
      if (-1 < iVar2) {
        *(undefined4 *)(param_2 + 0xc50) = param_7;
        *(undefined4 *)(param_2 + 0xc48) = param_5;
        *(undefined4 *)(param_2 + 0xc4c) = param_6;
        if (param_10 == 0) {
          return;
        }
        local_a0 = param_10;
        local_98 = param_11;
        uStack_94 = 0;
        uVar3 = (*(code *)puVar1)(0x18021e000);
        iVar2 = (*extraout_x11_05)(uVar3,&local_78,&local_a0,param_2 + 0xdc8);
        if (-1 < iVar2) {
          uVar3 = (*(code *)puVar1)(0x18021e000);
          iVar2 = (*extraout_x11_06)(uVar3,*(undefined8 *)(param_2 + 0xdc8),&local_90,
                                     param_2 + 0xdd0);
          if (-1 < iVar2) {
            return;
          }
          (*(code *)puVar1)(0x18021e000);
          (*extraout_x11_07)();
          *(undefined8 *)(param_2 + 0xdc8) = 0;
        }
        (*(code *)puVar1)(0x18021e000);
        (*extraout_x11_08)();
        *(undefined8 *)(param_2 + 0xdc0) = 0;
      }
      (*(code *)puVar1)(0x18021e000);
      (*extraout_x11_09)();
      *(undefined8 *)(param_2 + 0xdb8) = 0;
    }
  }
  return;
}

