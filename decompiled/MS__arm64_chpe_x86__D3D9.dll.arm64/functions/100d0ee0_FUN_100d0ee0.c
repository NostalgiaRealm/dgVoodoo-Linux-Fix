/*
 * FUN_100d0ee0 at 100d0ee0
 * undefined FUN_100d0ee0(void)
 * Address ranges: 100d0ee0-100d0f97
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100d0ee0(int param_1)

{
  code *pcVar1;
  undefined4 uVar2;
  code *extraout_w11;
  uint uVar3;
  
  if (DAT_10171ab8 == 1) {
    FUN_1003b7f0();
    pcVar1 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
    uVar3 = 0;
    if (*(uint *)(param_1 + 0x4c) != 0) {
      do {
        if ((&DAT_10172380)[uVar3 * 0x8a] != 0) {
          uVar2 = (*pcVar1)();
          (*extraout_w11)(uVar2);
        }
        uVar3 = uVar3 + 1;
      } while (uVar3 < *(uint *)(param_1 + 0x4c));
    }
    if (DAT_10171ad0 != 0) {
      FUN_1012f0b0(DAT_10171ad0);
    }
  }
  return;
}

