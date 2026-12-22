/*
 * FUN_1801a67b0 at 1801a67b0
 * undefined FUN_1801a67b0(void)
 * Address ranges: 1801a67b0-1801a689b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

longlong FUN_1801a67b0(longlong *param_1,undefined8 param_2,undefined8 param_3,longlong param_4,
                      int param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  ulonglong uVar1;
  longlong lVar2;
  int *piVar3;
  code *extraout_x11;
  longlong local_50;
  int local_48;
  undefined8 local_44;
  undefined8 local_3c;
  
  lVar2 = FUN_180212878(*(longlong *)((longlong)param_1 + 0xc) + 0x18f8,param_2,0);
  if (lVar2 != 0) goto LAB_1801a685c;
  piVar3 = (int *)0x0;
  if (param_5 != 0) {
    local_48 = param_5;
    if ((*(uint *)(param_4 + 0x30) & 1) == 0) {
      if ((*(uint *)(param_4 + 0x30) >> 1 & 1) == 0) goto LAB_1801a6828;
      uVar1 = (ulonglong)local_44 >> 0x20;
      local_44 = CONCAT44((uint)uVar1 & 0xffffff00,0x3f800000);
    }
    else {
      local_3c = 0;
      local_44 = 0;
    }
    piVar3 = &local_48;
  }
LAB_1801a6828:
  local_50 = 0;
  FUN_1802058b0(*param_1 + 0x6d0,(int)param_1[1],param_2,0,param_4,0,piVar3,param_8,&local_50);
  lVar2 = local_50;
  if (local_50 == 0) {
    return 0;
  }
LAB_1801a685c:
  (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
  (*extraout_x11)(lVar2);
  return lVar2;
}

