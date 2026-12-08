/*
 * _grHints@8 at 180004670
 * undefined __cdecl _grHints@8(uint param_1, uint param_2)
 * Address ranges: 180004670-1800046f3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void _grHints_8(uint param_1,uint param_2)

{
  longlong lVar1;
  longlong *plVar2;
  
                    /* 0x4670  51  _grHints@8
                       0x4670  208  grHints */
  lVar1 = FUN_180016928();
  if (*(char *)(lVar1 + 100) != '\0') {
    FUN_1800609c0((uint *)(lVar1 + 0x60));
    if ((param_1 < 7) &&
       (plVar2 = *(longlong **)(lVar1 + 0x18),
       param_2 != *(byte *)((longlong)plVar2 + (ulonglong)param_1 + 0x14a))) {
      (**(code **)(*plVar2 + 0x1f0))(plVar2,param_1,param_2);
      *(char *)(*(longlong *)(lVar1 + 0x18) + (ulonglong)param_1 + 0x14a) = (char)param_2;
    }
    FUN_1800609b0((uint *)(lVar1 + 0x60));
  }
  return;
}

