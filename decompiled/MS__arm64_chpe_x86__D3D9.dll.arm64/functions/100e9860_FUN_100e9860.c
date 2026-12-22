/*
 * FUN_100e9860 at 100e9860
 * undefined FUN_100e9860(void)
 * Address ranges: 100e9860-100e990b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 FUN_100e9860(int param_1)

{
  undefined1 uVar1;
  undefined4 uVar2;
  code *extraout_w11;
  
  if (*(char *)(param_1 + 0xc2f0) == '\0') {
    uVar1 = *(undefined1 *)(param_1 + 0xc2eb);
  }
  else {
    uVar1 = 0;
    if (*(int *)(param_1 + 0x18) != 0) {
      if (*(int *)(param_1 + 0x6e8) != 0) {
        (*(code *)PTR_FUN_10191214)(param_1 + 0x6d80);
      }
      uVar2 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)
                        (*(undefined4 *)(param_1 + 0x14),param_1 + 0x6d80);
      (*extraout_w11)(uVar2);
      uVar1 = 1;
    }
    *(undefined1 *)(param_1 + 0xc2eb) = uVar1;
    *(undefined1 *)(param_1 + 0xc2f0) = 0;
  }
  return uVar1;
}

