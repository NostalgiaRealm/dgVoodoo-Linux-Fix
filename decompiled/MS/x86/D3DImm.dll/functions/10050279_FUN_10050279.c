/*
 * FUN_10050279 at 10050279
 * undefined __fastcall FUN_10050279(undefined4 * param_1)
 * Address ranges: 10050279-100502ad
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10050279(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  *param_1 = &PTR_LAB_10060b18;
  FUN_1005128c((int)param_1);
  iVar2 = 0x10;
  puVar1 = param_1 + 0x5584;
  do {
    puVar1 = puVar1 + -0x544;
    FUN_1004ef49((int)puVar1);
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  FUN_10050f78(param_1);
  return;
}

