/*
 * FUN_180033458 at 180033458
 * undefined __fastcall FUN_180033458(longlong param_1, undefined8 param_2, undefined8 param_3, undefined8 param_4)
 * Address ranges: 180033458-18003349b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180033458(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  FUN_1800333e8(param_1);
  FUN_180031ea4(param_1,*(HANDLE *)(param_1 + 0xf8),
                *(int *)(param_1 + 0x18) * 0x40 + 0xfffU & 0xfffff000,param_4,
                *(char *)(param_1 + 0x60) == '\0');
  return;
}

