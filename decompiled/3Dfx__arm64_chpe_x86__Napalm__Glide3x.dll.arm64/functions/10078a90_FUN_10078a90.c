/*
 * FUN_10078a90 at 10078a90
 * undefined FUN_10078a90(void)
 * Address ranges: 10078a90-10078b07
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10078a90(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_100a95a0;
  FUN_10079080(param_1);
  FUN_1008d260(param_1[0x13c]);
  FUN_1008d260(param_1[0x131]);
  FUN_1008d260(param_1[0x12e]);
  iVar2 = 8;
  param_1 = param_1 + 0x127;
  do {
    puVar1 = param_1 + -0xd;
    iVar2 = iVar2 + -1;
    param_1 = param_1 + -0xe;
    FUN_1008d260(*puVar1);
  } while (iVar2 != 0);
  return;
}

