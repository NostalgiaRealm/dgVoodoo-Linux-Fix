/*
 * FUN_10042634 at 10042634
 * undefined __fastcall FUN_10042634(undefined4 * param_1)
 * Address ranges: 10042634-10042668
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10042634(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  *param_1 = &PTR_LAB_100558e8;
  FUN_10042ded((int)param_1);
  iVar2 = 0x10;
  puVar1 = param_1 + 0x5584;
  do {
    puVar1 = puVar1 + -0x544;
    FUN_1004072d((int)puVar1);
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  FUN_10042ad9(param_1);
  return;
}

