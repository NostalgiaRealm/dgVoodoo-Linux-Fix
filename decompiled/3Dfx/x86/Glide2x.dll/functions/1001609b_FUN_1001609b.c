/*
 * FUN_1001609b at 1001609b
 * undefined8 __thiscall FUN_1001609b(void * this, int param_1, undefined4 * param_2, uint param_3, byte param_4)
 * Address ranges: 1001609b-1001610f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 __thiscall
FUN_1001609b(void *this,int param_1,undefined4 *param_2,uint param_3,byte param_4)

{
  int iVar1;
  int local_14;
  undefined4 local_10;
  undefined4 *local_c;
  
  iVar1 = *(int *)(*(int *)((int)this + 0x3188) + 0x1344);
  FUN_10038e9e((void *)(param_1 + 0x38),&local_14,param_4 + 1,
               *(int *)(*(int *)(*(int *)((int)this + 0x3188) + 0x1340) + 0xc),
               *(undefined4 *)(iVar1 + 0x938),*(undefined4 *)(iVar1 + 0x93c));
  if (local_c == (undefined4 *)0x0) {
    local_14 = 0;
    local_10 = 0;
  }
  else {
    if (param_4 != 0) {
      FUN_1004fff0(local_c,param_2,param_3);
    }
    FUN_10038ee8(param_1 + 0x38);
  }
  return CONCAT44(local_10,local_14);
}

