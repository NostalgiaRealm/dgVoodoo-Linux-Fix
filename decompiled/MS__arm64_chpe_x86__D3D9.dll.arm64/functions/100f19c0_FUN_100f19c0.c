/*
 * FUN_100f19c0 at 100f19c0
 * undefined FUN_100f19c0(void)
 * Address ranges: 100f19c0-100f1a43
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 FUN_100f19c0(int param_1)

{
  undefined1 uVar1;
  undefined4 uVar2;
  code *extraout_w11;
  
  if (*(char *)(param_1 + 0xc2ef) == '\0') {
    uVar1 = *(undefined1 *)(param_1 + 0xc2ea);
  }
  else {
    uVar1 = *(int *)(param_1 + 0x18) != 0;
    if ((bool)uVar1) {
      uVar2 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)
                        (*(undefined4 *)(param_1 + 0x14),param_1 + 0x2c);
      (*extraout_w11)(uVar2);
    }
    *(undefined1 *)(param_1 + 0xc2ea) = uVar1;
    *(undefined1 *)(param_1 + 0xc2ef) = 0;
  }
  return uVar1;
}

