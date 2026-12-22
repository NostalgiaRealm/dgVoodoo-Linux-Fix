/*
 * _grSstIdle@0 at 180001e80
 * undefined __cdecl _grSstIdle@0(void)
 * Address ranges: 180001e80-180001ec7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void _grSstIdle_0(void)

{
  longlong lVar1;
  
                    /* 0x1e80  71  _grSstIdle@0
                       0x1e80  232  grSstIdle */
  lVar1 = FUN_1800171a8();
  if (*(char *)(lVar1 + 100) != '\0') {
    FUN_1800611f0((uint *)(lVar1 + 0x60));
    (**(code **)(**(longlong **)(lVar1 + 0x18) + 0xa0))();
    FUN_1800611e0((uint *)(lVar1 + 0x60));
  }
  return;
}

