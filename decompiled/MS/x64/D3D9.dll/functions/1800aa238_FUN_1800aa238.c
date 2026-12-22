/*
 * FUN_1800aa238 at 1800aa238
 * undefined __fastcall FUN_1800aa238(longlong param_1, ulonglong param_2, longlong param_3)
 * Address ranges: 1800aa238-1800aa2a0
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800aa238(longlong param_1,ulonglong param_2,longlong param_3)

{
  longlong lVar1;
  
  lVar1 = (param_2 & 0xffffffff) * 0xc18;
  FUN_1800fa6b0((undefined8 *)(param_1 + 0x10108 + lVar1),(undefined8 *)(param_1 + 0x1c288),0xc00);
  if (param_3 != 0) {
    FUN_1800df214(*(longlong *)(param_1 + 0x60),param_3,param_1 + 0x10108 + lVar1,
                  (undefined8 *)(param_1 + 0x18));
  }
  return;
}

