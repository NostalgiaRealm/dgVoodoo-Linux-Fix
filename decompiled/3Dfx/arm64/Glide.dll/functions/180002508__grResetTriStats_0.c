/*
 * _grResetTriStats@0 at 180002508
 * undefined __cdecl _grResetTriStats@0(void)
 * Address ranges: 180002508-18000254f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void _grResetTriStats_0(void)

{
  longlong lVar1;
  
                    /* 0x2508  66  _grResetTriStats@0
                       0x2508  227  grResetTriStats */
  lVar1 = FUN_1800171a8();
  if (*(char *)(lVar1 + 100) != '\0') {
    FUN_1800611f0((uint *)(lVar1 + 0x60));
    (**(code **)(**(longlong **)(lVar1 + 0x18) + 0x1e8))();
    FUN_1800611e0((uint *)(lVar1 + 0x60));
  }
  return;
}

