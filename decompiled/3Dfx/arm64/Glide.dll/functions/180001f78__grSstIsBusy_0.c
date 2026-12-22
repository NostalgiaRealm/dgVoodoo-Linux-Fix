/*
 * _grSstIsBusy@0 at 180001f78
 * undefined1 __cdecl _grSstIsBusy@0(void)
 * Address ranges: 180001f78-180001fcb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 _grSstIsBusy_0(void)

{
  undefined1 uVar1;
  longlong lVar2;
  
                    /* 0x1f78  72  _grSstIsBusy@0
                       0x1f78  233  grSstIsBusy */
  lVar2 = FUN_1800171a8();
  uVar1 = 0;
  if (*(char *)(lVar2 + 100) != '\0') {
    FUN_1800611f0((uint *)(lVar2 + 0x60));
    uVar1 = (**(code **)(**(longlong **)(lVar2 + 0x18) + 0xa8))();
    FUN_1800611e0((uint *)(lVar2 + 0x60));
  }
  return uVar1;
}

