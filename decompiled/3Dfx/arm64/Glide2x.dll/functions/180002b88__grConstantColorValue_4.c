/*
 * _grConstantColorValue@4 at 180002b88
 * undefined __cdecl _grConstantColorValue@4(uint param_1)
 * Address ranges: 180002b88-180002bff
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void _grConstantColorValue_4(uint param_1)

{
  uint uVar1;
  longlong lVar2;
  longlong *extraout_x10;
  
                    /* 0x2b88  25  _grConstantColorValue@4
                       0x2b88  181  grConstantColorValue */
  lVar2 = FUN_180016928();
  if (*(char *)(lVar2 + 100) != '\0') {
    FUN_1800609c0((uint *)(lVar2 + 0x60));
    uVar1 = FUN_18001f350(*(longlong *)(lVar2 + 0x18),param_1);
    if (uVar1 != *(uint *)((longlong)extraout_x10 + 0xf6)) {
      (**(code **)(*extraout_x10 + 0x160))(extraout_x10,uVar1);
      *(uint *)(*(longlong *)(lVar2 + 0x18) + 0xf6) = uVar1;
    }
    FUN_1800609b0((uint *)(lVar2 + 0x60));
  }
  return;
}

