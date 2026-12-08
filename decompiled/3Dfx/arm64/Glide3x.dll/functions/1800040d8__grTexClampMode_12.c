/*
 * _grTexClampMode@12 at 1800040d8
 * undefined __cdecl _grTexClampMode@12(int param_1, uint param_2, uint param_3)
 * Address ranges: 1800040d8-18000419b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void _grTexClampMode_12(int param_1,uint param_2,uint param_3)

{
  longlong lVar1;
  longlong lVar2;
  longlong *plVar3;
  
                    /* 0x40d8  72  _grTexClampMode@12
                       0x40d8  172  grTexClampMode */
  lVar2 = FUN_180008d90();
  if (*(char *)(lVar2 + 100) != '\0') {
    FUN_180064510((uint *)(lVar2 + 0x60));
    if (param_1 < *(int *)(*(longlong *)(lVar2 + 0x30) + 0x833)) {
      plVar3 = *(longlong **)(lVar2 + 0x18);
      lVar1 = (longlong)param_1 * 0x55;
      if ((param_2 != *(byte *)((longlong)plVar3 + lVar1 + 0x19f)) ||
         (param_3 != *(byte *)((longlong)plVar3 + lVar1 + 0x1a0))) {
        (**(code **)(*plVar3 + 0x2a0))(plVar3,param_1,param_2,param_3);
        *(char *)(lVar1 + *(longlong *)(lVar2 + 0x18) + 0x19f) = (char)param_2;
        *(char *)(lVar1 + *(longlong *)(lVar2 + 0x18) + 0x1a0) = (char)param_3;
      }
    }
    FUN_180064500((uint *)(lVar2 + 0x60));
  }
  return;
}

