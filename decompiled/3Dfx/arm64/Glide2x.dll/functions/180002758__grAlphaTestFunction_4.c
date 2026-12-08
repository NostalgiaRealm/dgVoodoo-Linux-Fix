/*
 * _grAlphaTestFunction@4 at 180002758
 * undefined __cdecl _grAlphaTestFunction@4(uint param_1)
 * Address ranges: 180002758-1800027c7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void _grAlphaTestFunction_4(uint param_1)

{
  longlong lVar1;
  longlong *plVar2;
  
                    /* 0x2758  13  _grAlphaTestFunction@4
                       0x2758  170  grAlphaTestFunction */
  lVar1 = FUN_180016928();
  if (*(char *)(lVar1 + 100) != '\0') {
    FUN_1800609c0((uint *)(lVar1 + 0x60));
    plVar2 = *(longlong **)(lVar1 + 0x18);
    if (7 < (int)param_1) {
      param_1 = 7;
    }
    if (param_1 != *(byte *)((longlong)plVar2 + 0x114)) {
      (**(code **)(*plVar2 + 0x138))(plVar2,param_1);
      *(char *)(*(longlong *)(lVar1 + 0x18) + 0x114) = (char)param_1;
    }
    FUN_1800609b0((uint *)(lVar1 + 0x60));
  }
  return;
}

