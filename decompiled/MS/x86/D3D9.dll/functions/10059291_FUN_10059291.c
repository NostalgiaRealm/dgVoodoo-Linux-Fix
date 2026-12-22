/*
 * FUN_10059291 at 10059291
 * undefined4 __stdcall FUN_10059291(int * param_1, int param_2)
 * Address ranges: 10059291-10059319
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_10059291(int *param_1,int param_2)

{
  uint uVar1;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_30 = 0x43425844;
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  local_18 = 0;
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  local_1c = 1;
  local_14 = 3;
  FUN_100c4926(param_1,&local_30,0x2c);
  *(int *)(*param_1 + 0x20) = param_1[1] - *param_1;
  uVar1 = FUN_10058cf7(param_1,param_2);
  if ((char)uVar1 != '\0') {
    *(int *)(*param_1 + 0x24) = param_1[1] - *param_1;
    uVar1 = FUN_100590e6(param_1,param_2);
    if ((char)uVar1 != '\0') {
      *(int *)(*param_1 + 0x28) = param_1[1] - *param_1;
      return CONCAT31((int3)(uVar1 >> 8),1);
    }
  }
  return uVar1 & 0xffffff00;
}

