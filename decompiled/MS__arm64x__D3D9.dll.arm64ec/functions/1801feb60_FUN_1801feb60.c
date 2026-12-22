/*
 * FUN_1801feb60 at 1801feb60
 * undefined FUN_1801feb60(void)
 * Address ranges: 1801feb60-1801febb7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1801feb60(longlong param_1,ulonglong param_2)

{
  ulonglong uVar1;
  
  param_1 = param_1 + (param_2 & 0xffffffff) * 0x1b00;
  uVar1 = FUN_18021b560(param_1 + 0x1518);
  if ((uVar1 & 1) == 0) {
    FUN_18021b5b0(param_1 + 0x1518);
  }
  FUN_1801ffee8(*(longlong *)(param_1 + 0x17a0) + 8,0);
  FUN_180204910(*(undefined8 *)(*(longlong *)(param_1 + 0x17a0) + 0xb10),
                *(undefined8 *)(*(longlong *)(param_1 + 0x17a0) + 0xb80));
  return;
}

