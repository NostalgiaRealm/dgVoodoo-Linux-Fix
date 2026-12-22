/*
 * FUN_10143e10 at 10143e10
 * undefined FUN_10143e10(void)
 * Address ranges: 10143e10-10143e6f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_10143e10(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 extraout_w1;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  
  iVar1 = FUN_10143da0(param_2);
  uStack_14 = 0;
  local_20 = 0x58454853;
  if (iVar1 - 0x40U < 2) {
    local_20 = 0x52444853;
  }
  uStack_1c = 0;
  local_18 = extraout_w1;
  FUN_10143a88(param_1,&local_20,0x10);
  return param_1[1] - *param_1;
}

