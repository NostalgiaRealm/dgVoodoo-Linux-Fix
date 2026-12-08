/*
 * FUN_100da520 at 100da520
 * undefined FUN_100da520(void)
 * Address ranges: 100da520-100da593
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100da520(undefined4 *param_1)

{
  int iVar1;
  
  *param_1 = &PTR_FUN_1012a950;
  FUN_100dacb8(param_1);
  FUN_100fed00(param_1[0x13c]);
  FUN_100fed00(param_1[0x131]);
  FUN_100fed00(param_1[0x12e]);
  iVar1 = 8;
  param_1 = param_1 + 0x128;
  do {
    param_1 = param_1 + -0xe;
    iVar1 = iVar1 + -1;
    FUN_100fed00(*param_1);
  } while (iVar1 != 0);
  return;
}

