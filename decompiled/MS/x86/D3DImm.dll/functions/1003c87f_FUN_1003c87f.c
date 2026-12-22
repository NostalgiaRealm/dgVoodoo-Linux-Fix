/*
 * FUN_1003c87f at 1003c87f
 * undefined __stdcall FUN_1003c87f(undefined4 * param_1)
 * Address ranges: 1003c87f-1003c8ab
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1003c87f(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  bool bVar3;
  
  bVar3 = DAT_1006cbe2 == '\0';
  puVar2 = &DAT_10062ed0;
  for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = *param_1;
    param_1 = param_1 + 1;
    puVar2 = puVar2 + 1;
  }
  if (bVar3) {
    FUN_1004eb5a();
    DAT_1006cbe2 = '\x01';
  }
  return;
}

