/*
 * FUN_1802062d0 at 1802062d0
 * undefined FUN_1802062d0(void)
 * Address ranges: 1802062d0-180206327
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1802062d0(longlong param_1,ulonglong param_2)

{
  ulonglong uVar1;
  
  param_1 = param_1 + (param_2 & 0xffffffff) * 0x1b00;
  uVar1 = FUN_180222150(param_1 + 0x1518);
  if ((uVar1 & 1) == 0) {
    FUN_1802221a0(param_1 + 0x1518);
  }
  FUN_180207640(*(longlong *)(param_1 + 0x17a0) + 8,0);
  FUN_18020c490(*(undefined8 *)(*(longlong *)(param_1 + 0x17a0) + 0xb10),
                *(undefined8 *)(*(longlong *)(param_1 + 0x17a0) + 0xb80));
  return;
}

