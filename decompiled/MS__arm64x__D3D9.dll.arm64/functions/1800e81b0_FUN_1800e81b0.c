/*
 * FUN_1800e81b0 at 1800e81b0
 * undefined FUN_1800e81b0(void)
 * Address ranges: 1800e81b0-1800e8207
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800e81b0(longlong param_1,ulonglong param_2)

{
  ulonglong uVar1;
  
  param_1 = param_1 + (param_2 & 0xffffffff) * 0x1b00;
  uVar1 = FUN_1800fea00(param_1 + 0x1518);
  if ((uVar1 & 1) == 0) {
    FUN_1800fe980(param_1 + 0x1518);
  }
  FUN_1800e4308(*(longlong *)(param_1 + 0x17a0) + 8,0);
  FUN_1800ea7f8(*(undefined8 *)(*(longlong *)(param_1 + 0x17a0) + 0xb10),
                *(undefined8 *)(*(longlong *)(param_1 + 0x17a0) + 0xb80));
  return;
}

