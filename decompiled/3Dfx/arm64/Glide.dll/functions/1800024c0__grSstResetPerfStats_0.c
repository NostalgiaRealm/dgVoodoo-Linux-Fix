/*
 * _grSstResetPerfStats@0 at 1800024c0
 * undefined __cdecl _grSstResetPerfStats@0(void)
 * Address ranges: 1800024c0-180002507
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void _grSstResetPerfStats_0(void)

{
  longlong lVar1;
  
                    /* 0x24c0  79  _grSstResetPerfStats@0
                       0x24c0  240  grSstResetPerfStats */
  lVar1 = FUN_1800171a8();
  if (*(char *)(lVar1 + 100) != '\0') {
    FUN_1800611f0((uint *)(lVar1 + 0x60));
    (**(code **)(**(longlong **)(lVar1 + 0x18) + 0x1e0))();
    FUN_1800611e0((uint *)(lVar1 + 0x60));
  }
  return;
}

