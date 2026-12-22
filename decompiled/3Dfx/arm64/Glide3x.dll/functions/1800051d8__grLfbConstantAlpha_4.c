/*
 * _grLfbConstantAlpha@4 at 1800051d8
 * undefined __cdecl _grLfbConstantAlpha@4(char param_1)
 * Address ranges: 1800051d8-18000523b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void _grLfbConstantAlpha_4(char param_1)

{
  longlong lVar1;
  longlong *plVar2;
  
                    /* 0x51d8  50  _grLfbConstantAlpha@4
                       0x51d8  150  grLfbConstantAlpha */
  lVar1 = FUN_180008d78();
  if (*(char *)(lVar1 + 100) != '\0') {
    FUN_180063ef0((uint *)(lVar1 + 0x60));
    plVar2 = *(longlong **)(lVar1 + 0x18);
    if (param_1 != *(char *)((longlong)plVar2 + 0x13e)) {
      (**(code **)(*plVar2 + 0xf0))(plVar2,param_1);
      *(char *)(*(longlong *)(lVar1 + 0x18) + 0x13e) = param_1;
    }
    FUN_180063ee0((uint *)(lVar1 + 0x60));
  }
  return;
}

