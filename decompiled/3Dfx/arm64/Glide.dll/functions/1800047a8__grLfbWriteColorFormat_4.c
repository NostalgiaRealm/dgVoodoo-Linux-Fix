/*
 * _grLfbWriteColorFormat@4 at 1800047a8
 * undefined __cdecl _grLfbWriteColorFormat@4(uint param_1)
 * Address ranges: 1800047a8-18000480b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void _grLfbWriteColorFormat_4(uint param_1)

{
  longlong lVar1;
  longlong *plVar2;
  
                    /* 0x47a8  61  _grLfbWriteColorFormat@4
                       0x47a8  222  grLfbWriteColorFormat */
  lVar1 = FUN_180017858();
  if (*(char *)(lVar1 + 100) != '\0') {
    FUN_180061830((uint *)(lVar1 + 0x60));
    plVar2 = *(longlong **)(lVar1 + 0x18);
    if (param_1 != *(byte *)((longlong)plVar2 + 0x13d)) {
      (**(code **)(*plVar2 + 0xe0))(plVar2,param_1);
      *(char *)(*(longlong *)(lVar1 + 0x18) + 0x13d) = (char)param_1;
    }
    FUN_180061820((uint *)(lVar1 + 0x60));
  }
  return;
}

