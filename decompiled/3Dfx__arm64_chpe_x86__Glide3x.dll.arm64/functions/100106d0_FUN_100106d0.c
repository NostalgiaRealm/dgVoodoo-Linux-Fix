/*
 * FUN_100106d0 at 100106d0
 * undefined FUN_100106d0(void)
 * Address ranges: 100106d0-10010767
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100106d0(int param_1,int param_2,undefined4 param_3,int param_4,undefined4 param_5)

{
  undefined8 local_30;
  undefined4 local_28;
  undefined4 uStack_24;
  
  local_30 = *(undefined8 *)(param_2 + 0x68);
  local_28 = *(undefined4 *)(param_2 + 0x28);
  uStack_24 = param_3;
  FUN_100650a0(*(undefined4 *)(*(int *)(param_1 + 0x3308) + 0x1344),0,1,&local_30);
  if (param_4 != 0) {
    local_30 = *(undefined8 *)(param_4 + 0x68);
    local_28 = *(undefined4 *)(param_4 + 0x28);
    uStack_24 = param_5;
    FUN_100651f0(*(undefined4 *)(*(int *)(param_1 + 0x3308) + 0x1344),&local_30);
  }
  return;
}

