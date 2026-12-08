/*
 * FUN_1800eca18 at 1800eca18
 * undefined FUN_1800eca18(void)
 * Address ranges: 1800eca18-1800eca6f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800eca18(longlong param_1,ulonglong param_2)

{
  ulonglong uVar1;
  
  param_1 = param_1 + (param_2 & 0xffffffff) * 0x1b00;
  uVar1 = FUN_180102280(param_1 + 0x1518);
  if ((uVar1 & 1) == 0) {
    FUN_180102200(param_1 + 0x1518);
  }
  FUN_1800e8778(*(longlong *)(param_1 + 0x17a0) + 8,0);
  FUN_1800ef070(*(undefined8 *)(*(longlong *)(param_1 + 0x17a0) + 0xb10),
                *(undefined8 *)(*(longlong *)(param_1 + 0x17a0) + 0xb80));
  return;
}

