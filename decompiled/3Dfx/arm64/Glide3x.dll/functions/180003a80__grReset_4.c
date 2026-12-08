/*
 * _grReset@4 at 180003a80
 * bool __cdecl _grReset@4(undefined4 param_1)
 * Address ranges: 180003a80-180003ae7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool _grReset_4(undefined4 param_1)

{
  bool bVar1;
  char cVar2;
  longlong lVar3;
  
                    /* 0x3a80  61  _grReset@4
                       0x3a80  161  grReset */
  lVar3 = FUN_180008d90();
  bVar1 = false;
  if (*(char *)(lVar3 + 100) != '\0') {
    FUN_180064510((uint *)(lVar3 + 0x60));
    cVar2 = (**(code **)(**(longlong **)(lVar3 + 0x18) + 0x248))
                      (*(longlong **)(lVar3 + 0x18),param_1);
    bVar1 = cVar2 != '\0';
    FUN_180064500((uint *)(lVar3 + 0x60));
  }
  return bVar1;
}

