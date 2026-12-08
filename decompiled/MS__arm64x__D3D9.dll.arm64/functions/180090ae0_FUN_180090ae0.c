/*
 * FUN_180090ae0 at 180090ae0
 * undefined FUN_180090ae0(void)
 * Address ranges: 180090ae0-180090b2b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180090ae0(longlong param_1,longlong *param_2)

{
  int iVar1;
  
  iVar1 = (**(code **)(*param_2 + 0x10))(param_2);
  if (iVar1 == 1) {
    FUN_1800fdde0(*(longlong *)(param_1 + 0xc) + 0x18f8,param_2);
  }
  return;
}

