/*
 * FUN_1008b0a0 at 1008b0a0
 * undefined FUN_1008b0a0(void)
 * Address ranges: 1008b0a0-1008b15f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1008b0a0(undefined8 param_1,int *param_2,undefined4 param_3)

{
  int *piVar1;
  undefined8 uVar2;
  ulonglong uVar3;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined4 local_28;
  
  local_30 = 0;
  local_50 = 0x43425844;
  uStack_48 = 0;
  local_28 = 0;
  local_40 = 0x100000000;
  uStack_38 = 0x300000000;
  uVar2 = FUN_10143a88(param_2,&local_50,0x2c);
  piVar1 = param_2 + 1;
  *(int *)(*param_2 + 0x20) = *piVar1 - *param_2;
  uVar3 = FUN_1008aa90(uVar2,param_2,param_3);
  if ((uVar3 & 1) != 0) {
    *(int *)(*param_2 + 0x24) = *piVar1 - *param_2;
    uVar3 = FUN_1008ae78(uVar3,param_2,param_3);
    if ((uVar3 & 1) != 0) {
      *(int *)(*param_2 + 0x28) = *piVar1 - *param_2;
      return 1;
    }
  }
  return 0;
}

