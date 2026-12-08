/*
 * FUN_1000a82b at 1000a82b
 * undefined __thiscall FUN_1000a82b(void * this, int param_1, undefined4 param_2, int param_3, undefined4 param_4)
 * Address ranges: 1000a82b-1000a8a2
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall
FUN_1000a82b(void *this,int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_14 = *(int *)(param_1 + 0x68);
  local_10 = *(undefined4 *)(param_1 + 0x6c);
  local_c = *(undefined4 *)(param_1 + 0x28);
  local_8 = param_2;
  FUN_1004072e(*(int *)(*(int *)((int)this + 0x3308) + 0x1344),0,1,(int)&local_14);
  if (param_3 != 0) {
    local_14 = *(int *)(param_3 + 0x68);
    local_10 = *(undefined4 *)(param_3 + 0x6c);
    local_c = *(undefined4 *)(param_3 + 0x28);
    local_8 = param_4;
    FUN_10040864(*(int *)(*(int *)((int)this + 0x3308) + 0x1344),&local_14);
  }
  return;
}

