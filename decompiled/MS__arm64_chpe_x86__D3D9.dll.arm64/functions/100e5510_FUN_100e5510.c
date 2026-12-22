/*
 * FUN_100e5510 at 100e5510
 * undefined FUN_100e5510(void)
 * Address ranges: 100e5510-100e55c7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100e5510(int param_1)

{
  code *pcVar1;
  undefined4 uVar2;
  code *extraout_w11;
  uint uVar3;
  
  if (DAT_10195ab8 == 1) {
    FUN_1003d620();
    pcVar1 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
    uVar3 = 0;
    if (*(uint *)(param_1 + 0x4c) != 0) {
      do {
        if ((&DAT_10196380)[uVar3 * 0x8c] != 0) {
          uVar2 = (*pcVar1)();
          (*extraout_w11)(uVar2);
        }
        uVar3 = uVar3 + 1;
      } while (uVar3 < *(uint *)(param_1 + 0x4c));
    }
    if (DAT_10195ad0 != 0) {
      FUN_10152080(DAT_10195ad0);
    }
  }
  return;
}

