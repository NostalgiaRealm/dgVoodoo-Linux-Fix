/*
 * _grSstResetPerfStats@0 at 1800024d8
 * undefined __cdecl _grSstResetPerfStats@0(void)
 * Address ranges: 1800024d8-18000251f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void _grSstResetPerfStats_0(void)

{
  longlong lVar1;
  
                    /* 0x24d8  73  _grSstResetPerfStats@0
                       0x24d8  230  grSstResetPerfStats */
  lVar1 = FUN_180016928();
  if (*(char *)(lVar1 + 100) != '\0') {
    FUN_1800609c0((uint *)(lVar1 + 0x60));
    (**(code **)(**(longlong **)(lVar1 + 0x18) + 0x1e0))();
    FUN_1800609b0((uint *)(lVar1 + 0x60));
  }
  return;
}

