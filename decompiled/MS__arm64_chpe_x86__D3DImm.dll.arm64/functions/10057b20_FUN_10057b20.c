/*
 * FUN_10057b20 at 10057b20
 * undefined FUN_10057b20(void)
 * Address ranges: 10057b20-10057bf3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10057b20(int param_1,int param_2)

{
  undefined4 uVar1;
  uint uVar2;
  code *extraout_w11;
  code *extraout_w11_00;
  
  if ((param_2 == *(int *)(param_1 + 0x18)) || (param_2 == *(int *)(param_1 + 0x28))) {
    uVar1 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11_00)(uVar1);
    *(undefined1 *)(param_1 + 0xfe) = 0;
  }
  else {
    uVar2 = 0;
    do {
      if (param_2 == *(int *)(param_1 + uVar2 * 4 + 0x14d4)) {
        uVar1 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
        (*extraout_w11)(uVar1);
        return;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < 8);
  }
  return;
}

