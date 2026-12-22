/*
 * FUN_180007878 at 180007878
 * undefined FUN_180007878(void)
 * Address ranges: 180007878-1800078f7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180007878(longlong param_1,longlong param_2)

{
  uint uVar1;
  ulonglong uVar2;
  
  if ((((param_2 != *(longlong *)(param_1 + 0x30)) && (param_2 != *(longlong *)(param_1 + 0x38))) &&
      (param_2 != *(longlong *)(param_1 + 0x40))) &&
     ((param_2 != *(longlong *)(param_1 + 0x48) && (param_2 != *(longlong *)(param_1 + 0x50))))) {
    if (*(longlong *)(param_2 + 0x30) != 0) {
      uVar2 = 0;
      do {
        if (*(longlong *)(param_2 + 0x30) == *(longlong *)(param_1 + 0x1338 + uVar2 * 8))
        goto LAB_1800078e4;
        uVar1 = (int)uVar2 + 1;
        uVar2 = (ulonglong)uVar1;
      } while (uVar1 < 0x10);
    }
    return;
  }
LAB_1800078e4:
                    /* WARNING: Could not recover jumptable at 0x0001800078f0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(longlong **)(param_1 + 0x28) + 0x28))();
  return;
}

