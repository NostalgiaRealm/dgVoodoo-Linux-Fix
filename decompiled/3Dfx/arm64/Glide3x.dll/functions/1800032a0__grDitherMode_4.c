/*
 * _grDitherMode@4 at 1800032a0
 * undefined __cdecl _grDitherMode@4(uint param_1)
 * Address ranges: 1800032a0-180003303
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void _grDitherMode_4(uint param_1)

{
  longlong lVar1;
  longlong *plVar2;
  
                    /* 0x32a0  27  _grDitherMode@4
                       0x32a0  127  grDitherMode */
  lVar1 = FUN_180008d78();
  if (*(char *)(lVar1 + 100) != '\0') {
    FUN_180063ef0((uint *)(lVar1 + 0x60));
    plVar2 = *(longlong **)(lVar1 + 0x18);
    if (param_1 != *(byte *)((longlong)plVar2 + 0x113)) {
      (**(code **)(*plVar2 + 0x1b0))(plVar2,param_1);
      *(char *)(*(longlong *)(lVar1 + 0x18) + 0x113) = (char)param_1;
    }
    FUN_180063ee0((uint *)(lVar1 + 0x60));
  }
  return;
}

