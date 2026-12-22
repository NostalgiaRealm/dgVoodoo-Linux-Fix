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
  
                    /* 0x1f20  84  _grSstVRetraceOn@0
                       0x1f20  245  grSstVRetraceOn */
  lVar3 = FUN_1800171a8();
  bVar1 = false;
  if (*(char *)(lVar3 + 100) != '\0') {
    FUN_1800611f0((uint *)(lVar3 + 0x60));
    cVar2 = (**(code **)(**(longlong **)(lVar3 + 0x18) + 0x88))();
    bVar1 = cVar2 != '\0';
    FUN_1800611e0((uint *)(lVar3 + 0x60));
  }
  return bVar1;
}

