/*
 * _grSstIdle@0 at 180001e80
 * undefined __cdecl _grSstIdle@0(void)
 * Address ranges: 180001e80-180001ec7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void _grSstIdle_0(void)

{
  longlong lVar1;
  
                    /* 0x1e80  67  _grSstIdle@0
                       0x1e80  224  grSstIdle */
  lVar1 = FUN_180016848();
  if (*(char *)(lVar1 + 100) != '\0') {
    FUN_180060970((uint *)(lVar1 + 0x60));
    (**(code **)(**(longlong **)(lVar1 + 0x18) + 0xa0))();
    FUN_180060960((uint *)(lVar1 + 0x60));
  }
  return;
}

