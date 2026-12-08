/*
 * FUN_100500f1 at 100500f1
 * undefined __fastcall FUN_100500f1(undefined4 * param_1)
 * Address ranges: 100500f1-10050125
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_100500f1(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  *param_1 = &PTR_LAB_10060b20;
  FUN_100510fb((int)param_1);
  iVar2 = 0x10;
  puVar1 = param_1 + 0x5584;
  do {
    puVar1 = puVar1 + -0x544;
    FUN_1004edab((int)puVar1);
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  FUN_10050de7(param_1);
  return;
}

