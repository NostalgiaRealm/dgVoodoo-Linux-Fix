/*
 * _grFogTable@4 at 180003408
 * undefined __cdecl _grFogTable@4(undefined8 * param_1)
 * Address ranges: 180003408-18000346b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void _grFogTable_4(undefined8 *param_1)

{
  longlong lVar1;
  
                    /* 0x3408  39  _grFogTable@4
                       0x3408  139  grFogTable */
  lVar1 = FUN_180008d90();
  if (*(char *)(lVar1 + 100) != '\0') {
    FUN_180064510((uint *)(lVar1 + 0x60));
    (**(code **)(**(longlong **)(lVar1 + 0x18) + 0x1d0))(*(longlong **)(lVar1 + 0x18),param_1);
    thunk_FUN_1800010d8((undefined8 *)(*(longlong *)(lVar1 + 0x18) + 0x2a8),param_1,
                        (ulonglong)*(uint *)(*(longlong *)(lVar1 + 0x18) + 0xe8));
    FUN_180064500((uint *)(lVar1 + 0x60));
  }
  return;
}

