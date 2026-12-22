/*
 * FUN_10074970 at 10074970
 * undefined FUN_10074970(void)
 * Address ranges: 10074970-100749e7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10074970(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_100a4f58;
  FUN_10074f60(param_1);
  FUN_100895e0(param_1[0x13c]);
  FUN_100895e0(param_1[0x131]);
  FUN_100895e0(param_1[0x12e]);
  iVar2 = 8;
  param_1 = param_1 + 0x127;
  do {
    puVar1 = param_1 + -0xd;
    iVar2 = iVar2 + -1;
    param_1 = param_1 + -0xe;
    FUN_100895e0(*puVar1);
  } while (iVar2 != 0);
  return;
}

