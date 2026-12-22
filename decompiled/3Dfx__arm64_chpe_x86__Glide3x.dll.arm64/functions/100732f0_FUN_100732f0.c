/*
 * FUN_100732f0 at 100732f0
 * undefined FUN_100732f0(void)
 * Address ranges: 100732f0-10073367
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100732f0(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_100a31c0;
  FUN_100738e0(param_1);
  FUN_10087ac0(param_1[0x13c]);
  FUN_10087ac0(param_1[0x131]);
  FUN_10087ac0(param_1[0x12e]);
  iVar2 = 8;
  param_1 = param_1 + 0x127;
  do {
    puVar1 = param_1 + -0xd;
    iVar2 = iVar2 + -1;
    param_1 = param_1 + -0xe;
    FUN_10087ac0(*puVar1);
  } while (iVar2 != 0);
  return;
}

