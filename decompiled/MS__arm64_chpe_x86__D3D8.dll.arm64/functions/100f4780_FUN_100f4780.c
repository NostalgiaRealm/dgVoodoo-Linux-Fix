/*
 * FUN_100f4780 at 100f4780
 * undefined FUN_100f4780(void)
 * Address ranges: 100f4780-100f47f7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100f4780(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_10149994;
  FUN_100f49d8(param_1);
  FUN_1011e2b0(param_1[0x13c]);
  FUN_1011e2b0(param_1[0x131]);
  FUN_1011e2b0(param_1[0x12e]);
  iVar2 = 8;
  param_1 = param_1 + 0x127;
  do {
    puVar1 = param_1 + -0xd;
    iVar2 = iVar2 + -1;
    param_1 = param_1 + -0xe;
    FUN_1011e2b0(*puVar1);
  } while (iVar2 != 0);
  return;
}

