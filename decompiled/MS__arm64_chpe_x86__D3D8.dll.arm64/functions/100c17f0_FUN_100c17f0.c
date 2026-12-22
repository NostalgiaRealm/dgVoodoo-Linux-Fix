/*
 * FUN_100c17f0 at 100c17f0
 * undefined FUN_100c17f0(void)
 * Address ranges: 100c17f0-100c18a7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100c17f0(int param_1)

{
  code *pcVar1;
  undefined4 uVar2;
  code *extraout_w11;
  uint uVar3;
  
  if (DAT_1015cfd4 == 1) {
    FUN_10033fb0();
    pcVar1 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
    uVar3 = 0;
    if (*(uint *)(param_1 + 0x4c) != 0) {
      do {
        if ((&DAT_101587c0)[uVar3 * 0x8c] != 0) {
          uVar2 = (*pcVar1)();
          (*extraout_w11)(uVar2);
        }
        uVar3 = uVar3 + 1;
      } while (uVar3 < *(uint *)(param_1 + 0x4c));
    }
    if (DAT_1015cfec != 0) {
      FUN_1011a0c0(DAT_1015cfec);
    }
  }
  return;
}

