/*
 * _grLfbConstantAlpha@4 at 180004098
 * undefined __cdecl _grLfbConstantAlpha@4(char param_1)
 * Address ranges: 180004098-1800040fb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void _grLfbConstantAlpha_4(char param_1)

{
  longlong lVar1;
  longlong *plVar2;
  
                    /* 0x4098  52  _grLfbConstantAlpha@4
                       0x4098  209  grLfbConstantAlpha */
  lVar1 = FUN_180016928();
  if (*(char *)(lVar1 + 100) != '\0') {
    FUN_1800609c0((uint *)(lVar1 + 0x60));
    plVar2 = *(longlong **)(lVar1 + 0x18);
    if (param_1 != *(char *)((longlong)plVar2 + 0x13e)) {
      (**(code **)(*plVar2 + 0xd0))(plVar2,param_1);
      *(char *)(*(longlong *)(lVar1 + 0x18) + 0x13e) = param_1;
    }
    FUN_1800609b0((uint *)(lVar1 + 0x60));
  }
  return;
}

