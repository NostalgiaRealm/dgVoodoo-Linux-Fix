/*
 * _grFogTable@4 at 1800033f8
 * undefined __cdecl _grFogTable@4(undefined8 * param_1)
 * Address ranges: 1800033f8-18000345b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void _grFogTable_4(undefined8 *param_1)

{
  longlong lVar1;
  
                    /* 0x33f8  39  _grFogTable@4
                       0x33f8  139  grFogTable */
  lVar1 = FUN_180008d78();
  if (*(char *)(lVar1 + 100) != '\0') {
    FUN_180063ef0((uint *)(lVar1 + 0x60));
    (**(code **)(**(longlong **)(lVar1 + 0x18) + 0x1d0))(*(longlong **)(lVar1 + 0x18),param_1);
    thunk_FUN_180001130((undefined8 *)(*(longlong *)(lVar1 + 0x18) + 0x2a8),param_1,
                        (ulonglong)*(uint *)(*(longlong *)(lVar1 + 0x18) + 0xe8));
    FUN_180063ee0((uint *)(lVar1 + 0x60));
  }
  return;
}

