/*
 * FUN_100c2280 at 100c2280
 * undefined FUN_100c2280(void)
 * Address ranges: 100c2280-100c23df
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_100c2280(int param_1,ulonglong param_2)

{
  int *piVar1;
  code *pcVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  int local_40 [8];
  
  pcVar2 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  if ((param_2 & 1) != 0) {
    piVar1 = (int *)(param_1 + 0x3c);
    if (*piVar1 == 0) {
      uVar3 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
      (*extraout_w11)(uVar3,local_40);
      if (local_40[0] == 0x1c) {
        local_40[0] = 0x1d;
      }
      else if (local_40[0] == 0x47) {
        local_40[0] = 0x48;
      }
      else if (local_40[0] == 0x4a) {
        local_40[0] = 0x4b;
      }
      else if (local_40[0] == 0x4d) {
        local_40[0] = 0x4e;
      }
      else {
        local_40[0] = 0;
      }
      if (local_40[0] == 0) {
        *piVar1 = *(int *)(param_1 + 0x38);
        uVar3 = (*pcVar2)();
        (*extraout_w11_01)(uVar3);
      }
      else {
        puVar4 = (undefined4 *)(param_1 + 0x34);
        uVar3 = (*pcVar2)();
        (*extraout_w11_00)(uVar3,*puVar4,local_40,piVar1);
      }
    }
    if (*piVar1 != 0) {
      return *piVar1;
    }
  }
  return *(int *)(param_1 + 0x38);
}

