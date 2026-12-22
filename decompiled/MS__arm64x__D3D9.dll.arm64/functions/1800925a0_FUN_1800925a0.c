/*
 * FUN_1800925a0 at 1800925a0
 * undefined FUN_1800925a0(void)
 * Address ranges: 1800925a0-1800925eb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800925a0(longlong param_1,longlong *param_2)

{
  int iVar1;
  
  iVar1 = (**(code **)(*param_2 + 0x10))(param_2);
  if (iVar1 == 1) {
    FUN_1800f9cb8(*(longlong *)(param_1 + 0xc) + 0x18f8,param_2);
  }
  return;
}

