/*
 * _guTexMemReset@0 at 180005990
 * undefined __cdecl _guTexMemReset@0(void)
 * Address ranges: 180005990-1800059b7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void _guTexMemReset_0(void)

{
  longlong lVar1;
  
                    /* 0x5990  140  _guTexMemReset@0
                       0x5990  301  guTexMemReset */
  lVar1 = FUN_1800171a8();
  *(undefined4 *)(lVar1 + 0xc0) = 0xffffffff;
  *(undefined8 *)(lVar1 + 0xb8) = 0xffffffffffffffff;
  *(undefined8 *)(lVar1 + 0xa8) = 0;
  *(undefined8 *)(lVar1 + 0xb0) = 0;
  return;
}

