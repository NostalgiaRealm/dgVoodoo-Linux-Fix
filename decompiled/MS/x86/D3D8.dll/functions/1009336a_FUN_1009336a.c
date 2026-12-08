/*
 * FUN_1009336a at 1009336a
 * undefined __fastcall FUN_1009336a(undefined4 * param_1)
 * Address ranges: 1009336a-1009339e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1009336a(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  *param_1 = &PTR_LAB_100b4d48;
  FUN_10094b98((int)param_1);
  iVar2 = 0x10;
  puVar1 = param_1 + 0x5584;
  do {
    puVar1 = puVar1 + -0x544;
    FUN_10091115((int)puVar1);
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  FUN_10094884(param_1);
  return;
}

