/*
 * _guTexMemReset@0 at 1800051c8
 * undefined __cdecl _guTexMemReset@0(void)
 * Address ranges: 1800051c8-1800051ef
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void _guTexMemReset_0(void)

{
  longlong lVar1;
  
                    /* 0x51c8  136  _guTexMemReset@0
                       0x51c8  293  guTexMemReset */
  lVar1 = FUN_180016928();
  *(undefined4 *)(lVar1 + 0xc0) = 0xffffffff;
  *(undefined8 *)(lVar1 + 0xb8) = 0xffffffffffffffff;
  *(undefined8 *)(lVar1 + 0xa8) = 0;
  *(undefined8 *)(lVar1 + 0xb0) = 0;
  return;
}

