/*
 * FUN_10047030 at 10047030
 * undefined FUN_10047030(void)
 * Address ranges: 10047030-10047123
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10047030(int param_1,undefined4 param_2,uint param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  code *extraout_w11;
  uint local_40 [4];
  undefined8 local_30;
  
  FUN_1004d7d8(param_1 + 0x3780,0,0);
  FUN_10028658(param_1);
  if (param_4 != 0) {
    local_40[1] = 0;
    local_40[2] = 0;
    local_40[0] = param_3 & 0xfffffffc;
    local_40[3] = ((param_3 & 3) + param_4 + 3 & 0xfffffffc) + local_40[0];
    local_30 = 0x100000001;
    puVar2 = (undefined4 *)(param_1 + 0x31ac);
    uVar1 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(uVar1,*puVar2,0,local_40,param_2,0,0);
  }
  (*(code *)PTR_FUN_100a6090)(*(int *)(param_1 + 0x3180) + 0x4a0);
  return;
}

