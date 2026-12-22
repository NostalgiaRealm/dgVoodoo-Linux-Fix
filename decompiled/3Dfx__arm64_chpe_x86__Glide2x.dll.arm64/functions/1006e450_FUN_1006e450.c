/*
 * FUN_1006e450 at 1006e450
 * undefined FUN_1006e450(void)
 * Address ranges: 1006e450-1006e4c7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1006e450(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_1009e344;
  FUN_1006ea40(param_1);
  FUN_10082e40(param_1[0x13c]);
  FUN_10082e40(param_1[0x131]);
  FUN_10082e40(param_1[0x12e]);
  iVar2 = 8;
  param_1 = param_1 + 0x127;
  do {
    puVar1 = param_1 + -0xd;
    iVar2 = iVar2 + -1;
    param_1 = param_1 + -0xe;
    FUN_10082e40(*puVar1);
  } while (iVar2 != 0);
  return;
}

