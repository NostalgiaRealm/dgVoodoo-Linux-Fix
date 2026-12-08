/*
 * _grDitherMode@4 at 1800032b0
 * undefined __cdecl _grDitherMode@4(uint param_1)
 * Address ranges: 1800032b0-180003313
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void _grDitherMode_4(uint param_1)

{
  longlong lVar1;
  longlong *plVar2;
  
                    /* 0x32b0  27  _grDitherMode@4
                       0x32b0  127  grDitherMode */
  lVar1 = FUN_180008d90();
  if (*(char *)(lVar1 + 100) != '\0') {
    FUN_180064510((uint *)(lVar1 + 0x60));
    plVar2 = *(longlong **)(lVar1 + 0x18);
    if (param_1 != *(byte *)((longlong)plVar2 + 0x113)) {
      (**(code **)(*plVar2 + 0x1b0))(plVar2,param_1);
      *(char *)(*(longlong *)(lVar1 + 0x18) + 0x113) = (char)param_1;
    }
    FUN_180064500((uint *)(lVar1 + 0x60));
  }
  return;
}

