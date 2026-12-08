/*
 * FUN_1800aa4a4 at 1800aa4a4
 * undefined __fastcall FUN_1800aa4a4(longlong param_1)
 * Address ranges: 1800aa4a4-1800aa500
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800aa4a4(longlong param_1)

{
  uint uVar1;
  ulonglong uVar2;
  
  uVar2 = 0;
  do {
    FUN_1800ab3a8(param_1,uVar2,0);
    FUN_1800fc5a0((undefined8 *)(uVar2 * 0xc18 + 0x100c0 + param_1),
                  (undefined8 *)(param_1 + 0x1c240),0xc00);
    uVar1 = (int)uVar2 + 1;
    uVar2 = (ulonglong)uVar1;
  } while (uVar1 < 0x10);
  return;
}

