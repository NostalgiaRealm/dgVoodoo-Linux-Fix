/*
 * FUN_101311a0 at 101311a0
 * undefined FUN_101311a0(void)
 * Address ranges: 101311a0-1013121f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_101311a0(int param_1,int param_2,undefined4 param_3)

{
  bool bVar1;
  undefined8 in_x7;
  undefined4 local_20 [2];
  undefined4 local_18;
  undefined4 uStack_14;
  uint local_10;
  undefined8 local_c;
  
  local_c = 0;
  local_20[0] = 0;
  bVar1 = *(char *)(param_1 + param_2 * 0x18 + 0x10) != '\0';
  local_18 = 4;
  if (!bVar1) {
    local_18 = 1;
  }
  uStack_14 = 2;
  if (!bVar1) {
    uStack_14 = 0;
  }
  local_10 = (uint)bVar1;
  FUN_10130f78(param_1,param_2,&local_18,0,param_3,0,0,in_x7,local_20);
  return local_20[0];
}

