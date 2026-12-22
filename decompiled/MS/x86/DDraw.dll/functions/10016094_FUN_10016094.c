/*
 * FUN_10016094 at 10016094
 * undefined4 __thiscall FUN_10016094(void * this, void * param_1, int * param_2, undefined4 param_3, void * param_4, int * param_5, uint * param_6, uint param_7, undefined4 param_8, int param_9)
 * Address ranges: 10016094-100161fa
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall
FUN_10016094(void *this,void *param_1,int *param_2,undefined4 param_3,void *param_4,int *param_5,
            uint *param_6,uint param_7,undefined4 param_8,int param_9)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint extraout_EAX;
  int extraout_EDX;
  undefined1 local_9c [32];
  undefined4 local_7c;
  int local_64;
  int local_60;
  int local_3c;
  int local_38;
  int local_2c;
  uint local_28;
  int local_24;
  int local_20;
  uint local_1c;
  int local_18;
  int local_14;
  void *local_10;
  int local_c;
  void *local_8;
  
  local_10 = this;
  FUN_1001556d(&local_3c,*(int *)((int)this + 0x44),param_1,param_2,param_4,param_5,param_6,param_7,
               this,param_9);
  local_8 = this;
  if (local_38 == 0) {
    (**(code **)(*param_2 + 0x28))(param_2,local_9c);
    iVar2 = FUN_1004b7da(local_7c);
    uVar3 = FUN_1004b81f(local_7c);
    iVar1 = FUN_1004b731(local_7c);
    if (iVar2 != 0) {
      iVar1 = iVar2;
    }
    iVar1 = (int)(0x1000000 / (ulonglong)((uint)(iVar1 * extraout_EDX) / uVar3 + 0xff & 0xffffff00))
    ;
    local_1c = param_5[4];
    if ((uint)param_5[1] < local_1c) {
      local_14 = iVar1 * param_7;
      local_28 = param_5[1];
      local_c = iVar1;
      do {
        local_2c = *param_5;
        local_24 = param_5[2];
        local_20 = param_5[3];
        uVar3 = local_c + local_28;
        if (uVar3 < local_1c) {
          local_1c = uVar3;
        }
        local_18 = param_5[5];
        FUN_1001556d(&local_64,*(int *)((int)local_10 + 0x44),param_1,param_2,param_4,&local_2c,
                     param_6,param_7,local_1c,param_9);
        if (local_60 == 0) {
          FUN_10036981(
                      "[dgVoodoo] D3D12 Core: FATAL ERROR: Failed to allocate %s. Probably being run out of 2GB address space, try to make the executable Large Address Aware so that the full 4GB is available.\n"
                      );
          DebugBreak();
          return extraout_EAX & 0xffffff00;
        }
        iVar1 = FUN_100161fb(&local_8,param_1,param_2,param_3,param_4,&local_64,param_5);
        param_6 = (uint *)((int)param_6 + local_14);
        local_1c = param_5[4];
        local_28 = uVar3;
      } while (uVar3 < local_1c);
    }
  }
  else {
    iVar1 = FUN_100161fb(&local_8,param_1,param_2,param_3,param_4,&local_3c,param_5);
  }
  return CONCAT31((int3)((uint)iVar1 >> 8),1);
}

