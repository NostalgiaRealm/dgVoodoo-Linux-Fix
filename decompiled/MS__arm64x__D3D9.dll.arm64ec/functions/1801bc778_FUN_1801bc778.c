/*
 * FUN_1801bc778 at 1801bc778
 * undefined FUN_1801bc778(void)
 * Address ranges: 1801bc778-1801bc7b3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1801bc778(longlong param_1,uint param_2,longlong param_3)

{
  undefined4 uVar1;
  
  uVar1 = 0x8876086c;
  if ((param_2 < *(uint *)(param_1 + -0x30)) && (param_3 != 0)) {
    FUN_180105360(param_1 + -0xa0,
                  *(undefined4 *)(*(longlong *)(param_1 + -0x38) + (ulonglong)param_2 * 4));
    uVar1 = 0;
  }
  return uVar1;
}

