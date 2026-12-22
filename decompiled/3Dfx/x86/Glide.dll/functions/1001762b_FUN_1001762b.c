/*
 * FUN_1001762b at 1001762b
 * undefined __thiscall FUN_1001762b(void * this, int param_1, undefined4 param_2, int param_3, undefined4 param_4)
 * Address ranges: 1001762b-100176a2
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall
FUN_1001762b(void *this,int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_14 = *(int *)(param_1 + 0x68);
  local_10 = *(undefined4 *)(param_1 + 0x6c);
  local_c = *(undefined4 *)(param_1 + 0x28);
  local_8 = param_2;
  FUN_1003e5f7(*(int *)(*(int *)((int)this + 0x3188) + 0x1344),0,1,(int)&local_14);
  if (param_3 != 0) {
    local_14 = *(int *)(param_3 + 0x68);
    local_10 = *(undefined4 *)(param_3 + 0x6c);
    local_c = *(undefined4 *)(param_3 + 0x28);
    local_8 = param_4;
    FUN_1003e703(*(int *)(*(int *)((int)this + 0x3188) + 0x1344),&local_14);
  }
  return;
}

