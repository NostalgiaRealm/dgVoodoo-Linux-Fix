/*
 * FUN_10093dac at 10093dac
 * undefined __fastcall FUN_10093dac(undefined4 * param_1)
 * Address ranges: 10093dac-10093de0
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10093dac(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  *param_1 = &PTR_LAB_100b61e8;
  FUN_100955b8((int)param_1);
  iVar2 = 0x10;
  puVar1 = param_1 + 0x5584;
  do {
    puVar1 = puVar1 + -0x544;
    FUN_10091b7a((int)puVar1);
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  FUN_100952a4(param_1);
  return;
}

