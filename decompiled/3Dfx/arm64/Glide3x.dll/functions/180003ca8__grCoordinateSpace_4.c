/*
 * _grCoordinateSpace@4 at 180003ca8
 * undefined __cdecl _grCoordinateSpace@4(int param_1)
 * Address ranges: 180003ca8-180003cfb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void _grCoordinateSpace_4(int param_1)

{
  longlong lVar1;
  
                    /* 0x3ca8  18  _grCoordinateSpace@4
                       0x3ca8  118  grCoordinateSpace */
  lVar1 = FUN_180008d90();
  if (*(char *)(lVar1 + 100) != '\0') {
    FUN_180064510((uint *)(lVar1 + 0x60));
    (**(code **)(**(longlong **)(lVar1 + 0x18) + 0x250))(*(longlong **)(lVar1 + 0x18),param_1 != 0);
    FUN_180064500((uint *)(lVar1 + 0x60));
  }
  return;
}

