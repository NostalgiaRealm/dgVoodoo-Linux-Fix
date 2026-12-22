/*
 * FUN_10037b10 at 10037b10
 * undefined FUN_10037b10(void)
 * Address ranges: 10037b10-10037c2b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10037b10(int param_1,undefined4 param_2,uint param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 *extraout_w8;
  code *extraout_w11;
  uint uVar2;
  uint local_40 [4];
  undefined8 local_30;
  
  FUN_1003ec40(param_1 + 0x3d10,0,0);
  FUN_10017888(param_1);
  if (param_4 != 0) {
    local_40[1] = 0;
    local_40[2] = 0;
    local_40[0] = param_3 & 0xfffffffc;
    local_40[3] = ((param_3 & 3) + param_4 + 3 & 0xfffffffc) + local_40[0];
    local_30 = 0x100000001;
    uVar1 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(uVar1,*extraout_w8,0,local_40,param_2,0,0);
  }
  uVar2 = 3;
  do {
    FUN_1003fde8(param_1,uVar2,param_3,param_3 + param_4);
    uVar2 = uVar2 + 1;
  } while (uVar2 < 7);
  (*(code *)PTR_FUN_100aa090)(*(int *)(param_1 + 0x3300) + 0x4a0);
  return;
}

