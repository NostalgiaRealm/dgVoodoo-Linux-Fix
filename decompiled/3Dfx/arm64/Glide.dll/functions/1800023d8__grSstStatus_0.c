/*
 * _grSstStatus@0 at 1800023d8
 * undefined4 __cdecl _grSstStatus@0(void)
 * Address ranges: 1800023d8-18000242b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 _grSstStatus_0(void)

{
  undefined4 uVar1;
  longlong lVar2;
  
                    /* 0x23d8  83  _grSstStatus@0
                       0x23d8  244  grSstStatus */
  lVar2 = FUN_1800171a8();
  uVar1 = 0;
  if (*(char *)(lVar2 + 100) != '\0') {
    FUN_1800611f0((uint *)(lVar2 + 0x60));
    uVar1 = (**(code **)(**(longlong **)(lVar2 + 0x18) + 0x98))();
    FUN_1800611e0((uint *)(lVar2 + 0x60));
  }
  return uVar1;
}

