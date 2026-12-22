/*
 * FUN_1400126f0 at 1400126f0
 * undefined __fastcall FUN_1400126f0(undefined8 * param_1)
 * Address ranges: 1400126f0-140012786
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1400126f0(undefined8 *param_1)

{
  undefined8 *puVar1;
  longlong lVar2;
  longlong lVar3;
  undefined8 *puVar4;
  
  puVar4 = param_1 + 100;
  *param_1 = &PTR_FUN_140028d88;
  FUN_140024c18((LPVOID)*puVar4);
  lVar2 = 0x10;
  lVar3 = 0x10;
  do {
    puVar1 = puVar4 + -2;
    puVar4 = puVar4 + -2;
    FUN_140024c18((LPVOID)*puVar1);
    lVar3 = lVar3 + -1;
  } while (lVar3 != 0);
  lVar3 = 0x10;
  puVar4 = param_1 + 0x44;
  do {
    puVar1 = puVar4 + -2;
    puVar4 = puVar4 + -2;
    FUN_140024c18((LPVOID)*puVar1);
    lVar3 = lVar3 + -1;
  } while (lVar3 != 0);
  puVar4 = param_1 + 0x24;
  do {
    puVar1 = puVar4 + -2;
    puVar4 = puVar4 + -2;
    FUN_140024c18((LPVOID)*puVar1);
    lVar2 = lVar2 + -1;
  } while (lVar2 != 0);
  *param_1 = &PTR_FUN_140028ce8;
  return;
}

