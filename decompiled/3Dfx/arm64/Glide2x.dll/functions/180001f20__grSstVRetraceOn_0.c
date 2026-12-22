/*
 * _grSstVRetraceOn@0 at 180001f20
 * bool __cdecl _grSstVRetraceOn@0(void)
 * Address ranges: 180001f20-180001f77
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool _grSstVRetraceOn_0(void)

{
  bool bVar1;
  char cVar2;
  longlong lVar3;
  
                    /* 0x1f20  78  _grSstVRetraceOn@0
                       0x1f20  235  grSstVRetraceOn */
  lVar3 = FUN_180016848();
  bVar1 = false;
  if (*(char *)(lVar3 + 100) != '\0') {
    FUN_180060970((uint *)(lVar3 + 0x60));
    cVar2 = (**(code **)(**(longlong **)(lVar3 + 0x18) + 0x88))();
    bVar1 = cVar2 != '\0';
    FUN_180060960((uint *)(lVar3 + 0x60));
  }
  return bVar1;
}

