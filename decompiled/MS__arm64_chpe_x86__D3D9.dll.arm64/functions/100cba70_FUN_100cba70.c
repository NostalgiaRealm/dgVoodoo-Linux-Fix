/*
 * FUN_100cba70 at 100cba70
 * undefined FUN_100cba70(void)
 * Address ranges: 100cba70-100cbb77
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_100cba70(int *param_1,undefined4 param_2,undefined8 param_3,int param_4,int param_5,
                 undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  ulonglong uVar1;
  uint uVar2;
  int *piVar3;
  code *extraout_w11;
  uint local_50 [2];
  int local_48;
  undefined8 local_44;
  undefined8 local_3c;
  
  uVar2 = FUN_1014acf8(param_1[2] + 0x15c0,param_2,0,param_4);
  if (uVar2 != 0) goto LAB_100cbb34;
  piVar3 = (int *)0x0;
  if (param_5 != 0) {
    local_48 = param_5;
    if ((*(uint *)(param_4 + 0x30) & 1) == 0) {
      if ((*(uint *)(param_4 + 0x30) >> 1 & 1) == 0) goto LAB_100cbaf8;
      uVar1 = (ulonglong)local_44 >> 0x20;
      local_44 = CONCAT44((uint)uVar1 & 0xffffff00,0x3f800000);
    }
    else {
      local_3c = 0;
      local_44 = 0;
    }
    piVar3 = &local_48;
  }
LAB_100cbaf8:
  local_50[0] = 0;
  FUN_10130f78(*param_1 + 0x520,param_1[1],param_2,0,param_4,0,piVar3,param_8,local_50);
  uVar2 = local_50[0];
  if (local_50[0] == 0) {
    return 0;
  }
LAB_100cbb34:
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11)(uVar2);
  return uVar2;
}

