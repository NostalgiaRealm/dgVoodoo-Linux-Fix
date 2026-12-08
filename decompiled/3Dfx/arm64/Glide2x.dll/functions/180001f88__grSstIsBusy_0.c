/*
 * _grSstIsBusy@0 at 180001f88
 * undefined1 __cdecl _grSstIsBusy@0(void)
 * Address ranges: 180001f88-180001fdb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 _grSstIsBusy_0(void)

{
  undefined1 uVar1;
  longlong lVar2;
  
                    /* 0x1f88  68  _grSstIsBusy@0
                       0x1f88  225  grSstIsBusy */
  lVar2 = FUN_180016928();
  uVar1 = 0;
  if (*(char *)(lVar2 + 100) != '\0') {
    FUN_1800609c0((uint *)(lVar2 + 0x60));
    uVar1 = (**(code **)(**(longlong **)(lVar2 + 0x18) + 0xa8))();
    FUN_1800609b0((uint *)(lVar2 + 0x60));
  }
  return uVar1;
}

