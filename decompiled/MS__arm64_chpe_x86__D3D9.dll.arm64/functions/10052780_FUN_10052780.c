/*
 * FUN_10052780 at 10052780
 * undefined FUN_10052780(void)
 * Address ranges: 10052780-1005283b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_10052780(int param_1,undefined8 param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  code *extraout_w11;
  undefined4 local_10;
  undefined4 local_c;
  
  puVar1 = (undefined4 *)(*(int *)(param_1 + 4) + *(int *)(param_1 + 8) * 0x1510 + 0x510);
  *(undefined4 **)(param_1 + 0xc) = puVar1;
  iVar4 = (int)param_2;
  if (iVar4 - 0xbU < 2) {
    local_10 = 3;
  }
  else if (iVar4 == 8) {
    local_10 = 0;
  }
  else if (iVar4 == 9) {
    local_10 = 1;
  }
  else if (iVar4 == 10) {
    local_10 = 2;
  }
  local_c = 0;
  uVar2 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)(*puVar1,param_2,param_1 + 0x10);
  uVar3 = (*extraout_w11)(uVar2,&local_10);
  return ~uVar3 >> 0x1f;
}

