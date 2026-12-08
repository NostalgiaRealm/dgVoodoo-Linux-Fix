/*
 * _grGlideGetState@4 at 180004518
 * undefined __cdecl _grGlideGetState@4(undefined8 * param_1)
 * Address ranges: 180004518-18000457f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void _grGlideGetState_4(undefined8 *param_1)

{
  longlong lVar1;
  
                    /* 0x4518  45  _grGlideGetState@4
                       0x4518  202  grGlideGetState */
  lVar1 = FUN_180016928();
  if (*(char *)(lVar1 + 100) != '\0') {
    FUN_1800609c0((uint *)(lVar1 + 0x60));
    if (param_1 != (undefined8 *)0x0) {
      thunk_FUN_180001218(param_1,(undefined8 *)(*(longlong *)(lVar1 + 0x18) + 0xf0),0x135);
      (**(code **)(**(longlong **)(lVar1 + 0x18) + 0x1c0))
                (*(longlong **)(lVar1 + 0x18),(longlong)param_1 + 0x135);
    }
    FUN_1800609b0((uint *)(lVar1 + 0x60));
  }
  return;
}

