/*
 * FUN_10036cc0 at 10036cc0
 * undefined FUN_10036cc0(void)
 * Address ranges: 10036cc0-10036d43
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10036cc0(int param_1,undefined1 param_2,undefined1 param_3)

{
  ulonglong uVar1;
  
  uVar1 = FUN_10036710(param_1,param_2,param_3);
  if ((uVar1 & 1) == 0) {
    FUN_10014a18(*(int *)(param_1 + 0x1e8));
    FUN_10036658(param_1);
    FUN_100364f0(param_1,param_2,param_3);
    (*(code *)PTR_FUN_100a0090)(*(int *)(*(int *)(param_1 + 0x1e8) + 0x3300) + 0x4a0);
  }
  return;
}

