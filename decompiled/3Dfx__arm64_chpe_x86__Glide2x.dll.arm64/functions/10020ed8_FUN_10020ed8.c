/*
 * FUN_10020ed8 at 10020ed8
 * undefined FUN_10020ed8(void)
 * Address ranges: 10020ed8-10020f6f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10020ed8(int param_1,int param_2,undefined4 param_3,int param_4,undefined4 param_5)

{
  undefined8 local_30;
  undefined4 local_28;
  undefined4 uStack_24;
  
  local_30 = *(undefined8 *)(param_2 + 0x68);
  local_28 = *(undefined4 *)(param_2 + 0x28);
  uStack_24 = param_3;
  FUN_10061410(*(undefined4 *)(*(int *)(param_1 + 0x3188) + 0x1344),0,1,&local_30);
  if (param_4 != 0) {
    local_30 = *(undefined8 *)(param_4 + 0x68);
    local_28 = *(undefined4 *)(param_4 + 0x28);
    uStack_24 = param_5;
    FUN_10061560(*(undefined4 *)(*(int *)(param_1 + 0x3188) + 0x1344),&local_30);
  }
  return;
}

