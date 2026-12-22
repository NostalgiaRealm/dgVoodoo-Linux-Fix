/*
 * FUN_180201c08 at 180201c08
 * undefined FUN_180201c08(void)
 * Address ranges: 180201c08-180201cb7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180201c08(longlong param_1,int *param_2)

{
  undefined8 uVar1;
  code *extraout_x11;
  
  if ((((*param_2 != *(int *)(param_1 + 0x660)) || (param_2[1] != *(int *)(param_1 + 0x664))) ||
      (param_2[2] != *(int *)(param_1 + 0x668))) || (param_2[3] != *(int *)(param_1 + 0x66c))) {
    *(int *)(param_1 + 0x660) = *param_2;
    *(int *)(param_1 + 0x664) = param_2[1];
    *(int *)(param_1 + 0x668) = param_2[2];
    *(int *)(param_1 + 0x66c) = param_2[3];
    FUN_1801ff978(param_1);
    uVar1 = (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
    (*extraout_x11)(uVar1,param_2);
  }
  return;
}

