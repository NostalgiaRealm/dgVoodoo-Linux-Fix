/*
 * FUN_1800a9414 at 1800a9414
 * undefined __fastcall FUN_1800a9414(longlong param_1)
 * Address ranges: 1800a9414-1800a9470
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800a9414(longlong param_1)

{
  uint uVar1;
  ulonglong uVar2;
  
  uVar2 = 0;
  do {
    FUN_1800aa300(param_1,uVar2,0);
    FUN_1800fa6b0((undefined8 *)(uVar2 * 0xc18 + 0x10108 + param_1),
                  (undefined8 *)(param_1 + 0x1c288),0xc00);
    uVar1 = (int)uVar2 + 1;
    uVar2 = (ulonglong)uVar1;
  } while (uVar1 < 0x10);
  return;
}

