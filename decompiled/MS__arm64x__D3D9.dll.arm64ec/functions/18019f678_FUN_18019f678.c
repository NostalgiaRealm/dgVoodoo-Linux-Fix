/*
 * FUN_18019f678 at 18019f678
 * undefined FUN_18019f678(void)
 * Address ranges: 18019f678-18019f863
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_18019f678(longlong param_1,uint param_2,undefined4 param_3,undefined8 param_4,
                  undefined4 param_5)

{
  longlong *plVar1;
  int iVar2;
  longlong lVar3;
  ulonglong uVar4;
  undefined8 *puVar5;
  code *extraout_x11;
  longlong local_d0;
  longlong local_c8;
  undefined8 local_c0;
  undefined4 local_b8;
  uint uStack_b4;
  undefined4 local_b0;
  undefined4 uStack_ac;
  undefined8 local_a8;
  undefined4 local_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined4 local_80 [2];
  undefined8 local_78;
  ulonglong uStack_70;
  undefined4 local_68;
  undefined8 local_64;
  undefined8 uStack_5c;
  undefined8 local_54;
  
  if (*(longlong *)(param_1 + 0x1d1a0) != 0) {
    FUN_1802070a0(*(undefined8 *)(*(longlong *)(param_1 + 0x1cf60) + 0x1b900),
                  *(longlong *)(param_1 + 0x1d1a0),0);
    FUN_1801ff390(*(undefined8 *)(param_1 + 0x1cf60),*(undefined8 *)(param_1 + 0x1d1a0));
  }
  local_d0 = param_1 + 0x1d000;
  if (*(int *)(param_1 + 0x1d1a8) == -1) {
    iVar2 = FUN_180204d28(*(undefined8 *)(*(longlong *)(param_1 + 0x1cf68) + 0x1970),1);
    *(int *)(local_d0 + 0x1a8) = iVar2;
    if (iVar2 == -1) goto LAB_18019f838;
  }
  local_c8 = param_1 + 0x1c000;
  local_80[0] = 3;
  plVar1 = (longlong *)(param_1 + 0x1cf68);
  local_78 = 0;
  uStack_5c = 1;
  local_64 = 0x1c00010001;
  local_54 = 0;
  uStack_70 = (ulonglong)param_2;
  local_68 = param_3;
  lVar3 = FUN_180205aa0(*(longlong *)(param_1 + 0x1cf60) + 0x6d0,*(undefined4 *)(param_1 + 0x68),
                        local_80);
  *(longlong *)(param_1 + 0x1d1a0) = lVar3;
  if (lVar3 != 0) {
    uStack_ac = 1;
    local_c0 = 0;
    local_b8 = 0;
    uStack_b4 = param_2;
    local_b0 = param_3;
    uVar4 = FUN_180203bd8(*(undefined8 *)(*plVar1 + 0x1548),lVar3,0,*plVar1 + 0x1710,&local_c0,
                          param_4,param_5,0);
    if ((uVar4 & 1) == 0) {
      (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
      (*extraout_x11)();
      *(undefined8 *)(param_1 + 0x1d1a0) = 0;
    }
    else {
      FUN_1801ffee8(*(longlong *)(*plVar1 + 0x1548) + 8,0);
      local_a8 = 0x40000001c;
      local_a0 = 0x1688;
      local_98 = 0xffffffff00000000;
      uStack_90 = 0;
      local_88 = 0;
      puVar5 = (undefined8 *)
               FUN_1802056f0(*(undefined8 *)(*plVar1 + 0x1970),&local_d0,
                             *(undefined4 *)(local_d0 + 0x1a8),0);
      FUN_180205918(*(longlong *)(local_c8 + 0xf60) + 0x6d0,*(undefined4 *)(param_1 + 0x68),
                    *(undefined8 *)(param_1 + 0x1d1a0),&local_a8,*puVar5);
    }
  }
LAB_18019f838:
  return *(longlong *)(param_1 + 0x1d1a0) != 0;
}

