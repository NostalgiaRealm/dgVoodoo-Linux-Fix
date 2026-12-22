/*
 * _grGlideGetState@4 at 180004cd8
 * undefined __cdecl _grGlideGetState@4(undefined8 * param_1)
 * Address ranges: 180004cd8-180004d3f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void _grGlideGetState_4(undefined8 *param_1)

{
  longlong lVar1;
  
                    /* 0x4cd8  45  _grGlideGetState@4
                       0x4cd8  206  grGlideGetState */
  lVar1 = FUN_1800171a8();
  if (*(char *)(lVar1 + 100) != '\0') {
    FUN_1800611f0((uint *)(lVar1 + 0x60));
    if (param_1 != (undefined8 *)0x0) {
      thunk_FUN_180001270(param_1,(undefined8 *)(*(longlong *)(lVar1 + 0x18) + 0xf0),0x135);
      (**(code **)(**(longlong **)(lVar1 + 0x18) + 0x1c0))
                (*(longlong **)(lVar1 + 0x18),(longlong)param_1 + 0x135);
    }
    FUN_1800611e0((uint *)(lVar1 + 0x60));
  }
  return;
}

