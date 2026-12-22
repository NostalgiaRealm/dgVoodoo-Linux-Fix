/*
 * FUN_1801f5f18 at 1801f5f18
 * undefined FUN_1801f5f18(void)
 * Address ranges: 1801f5f18-1801f5ff3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_1801f5f18(longlong param_1,longlong param_2,undefined8 *param_3,int param_4,
                  undefined8 param_5)

{
  undefined8 uVar1;
  code *extraout_x11;
  undefined1 uVar2;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined4 local_48;
  undefined8 local_44;
  undefined8 local_3c;
  undefined8 local_30;
  undefined4 local_28;
  int iStack_24;
  undefined4 local_20;
  
  if (param_4 == 0) {
    iStack_24 = 0;
  }
  else {
    iStack_24 = *(int *)(&DAT_180231f70 + (longlong)param_4 * 4);
    if ((iStack_24 - 3U < 2) && (*(char *)(param_1 + 0x313) != '\0')) {
      uVar2 = 1;
      local_20 = 0x802;
      goto LAB_1801f5f74;
    }
  }
  uVar2 = 0;
  local_20 = 2;
LAB_1801f5f74:
  local_50 = param_3[2];
  local_28 = 1;
  param_1 = param_1 + (ulonglong)*(uint *)(param_2 + 0x10) * 0x18c0;
  uStack_58 = param_3[1];
  local_60 = *param_3;
  local_44 = 1;
  local_48 = *(undefined4 *)(param_3 + 3);
  *(undefined1 *)(param_2 + 0xd6c) = uVar2;
  local_3c = 0x200000060;
  local_30 = param_5;
  uVar1 = (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
  (*extraout_x11)(uVar1,*(undefined8 *)(param_1 + 0x6b0),&local_60,param_2 + 8);
  return *(longlong *)(param_2 + 8) != 0;
}

