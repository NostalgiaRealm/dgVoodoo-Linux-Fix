/*
 * _grChromaRangeModeExt@4 at 180002848
 * undefined __cdecl _grChromaRangeModeExt@4(int param_1)
 * Address ranges: 180002848-1800028db
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void _grChromaRangeModeExt_4(int param_1)

{
  byte bVar1;
  uint uVar2;
  longlong lVar3;
  longlong *plVar4;
  
                    /* 0x2848  11  _grChromaRangeModeExt@4
                       0x2848  111  grChromaRangeModeExt */
  lVar3 = FUN_180008d90();
  if (*(char *)(lVar3 + 100) != '\0') {
    FUN_180064510((uint *)(lVar3 + 0x60));
    bVar1 = FUN_180009818(lVar3);
    if ((((bVar1 & 1) != 0) &&
        (uVar2 = FUN_18000a9f0(lVar3), (&DAT_18006f27b)[(ulonglong)uVar2 * 0x20] != '\0')) &&
       (plVar4 = *(longlong **)(lVar3 + 0x18), param_1 != *(int *)((longlong)plVar4 + 0x152))) {
      (**(code **)(*plVar4 + 0x270))(plVar4,param_1);
      *(int *)(*(longlong *)(lVar3 + 0x18) + 0x152) = param_1;
    }
    FUN_180064500((uint *)(lVar3 + 0x60));
  }
  return;
}

