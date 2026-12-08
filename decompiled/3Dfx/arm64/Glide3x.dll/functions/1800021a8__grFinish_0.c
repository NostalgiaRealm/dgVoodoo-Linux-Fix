/*
 * _grFinish@0 at 1800021a8
 * undefined __cdecl _grFinish@0(void)
 * Address ranges: 1800021a8-1800021ff
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void _grFinish_0(void)

{
  longlong lVar1;
  
                    /* 0x21a8  35  _grFinish@0
                       0x21a8  135  grFinish */
  lVar1 = FUN_180008d90();
  if (*(char *)(lVar1 + 100) != '\0') {
    FUN_180064510((uint *)(lVar1 + 0x60));
    (**(code **)(**(longlong **)(lVar1 + 0x18) + 0x38))();
    (**(code **)(**(longlong **)(lVar1 + 0x18) + 0xa8))();
    FUN_180064500((uint *)(lVar1 + 0x60));
  }
  return;
}

