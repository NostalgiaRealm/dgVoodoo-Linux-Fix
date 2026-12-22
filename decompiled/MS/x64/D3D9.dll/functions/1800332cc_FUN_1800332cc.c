/*
 * FUN_1800332cc at 1800332cc
 * undefined __fastcall FUN_1800332cc(longlong param_1, undefined8 param_2, undefined8 param_3, undefined8 param_4)
 * Address ranges: 1800332cc-18003330f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800332cc(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  FUN_18003325c(param_1);
  FUN_180031d24(param_1,*(HANDLE *)(param_1 + 0xf8),
                *(int *)(param_1 + 0x18) * 0x40 + 0xfffU & 0xfffff000,param_4,
                *(char *)(param_1 + 0x60) == '\0');
  return;
}

