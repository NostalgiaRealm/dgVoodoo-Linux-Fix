/*
 * FUN_18004d9cc at 18004d9cc
 * undefined __fastcall FUN_18004d9cc(undefined8 * param_1)
 * Address ranges: 18004d9cc-18004da24
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18004d9cc(undefined8 *param_1)

{
  undefined8 *puVar1;
  longlong lVar2;
  
  *param_1 = &PTR_FUN_180064948;
  FUN_18004e55c((longlong)param_1);
  lVar2 = 0x10;
  puVar1 = param_1 + 0x3256;
  do {
    puVar1 = puVar1 + -0x318;
    FUN_18004b348((longlong)puVar1);
    lVar2 = lVar2 + -1;
  } while (lVar2 != 0);
  FUN_18004e094(param_1);
  return;
}

