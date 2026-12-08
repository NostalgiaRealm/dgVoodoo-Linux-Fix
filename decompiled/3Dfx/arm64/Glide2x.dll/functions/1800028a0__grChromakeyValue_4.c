/*
 * _grChromakeyValue@4 at 1800028a0
 * undefined __cdecl _grChromakeyValue@4(uint param_1)
 * Address ranges: 1800028a0-18000291f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void _grChromakeyValue_4(uint param_1)

{
  uint uVar1;
  longlong lVar2;
  longlong *extraout_x10;
  
                    /* 0x28a0  20  _grChromakeyValue@4
                       0x28a0  177  grChromakeyValue */
  lVar2 = FUN_180016928();
  if (*(char *)(lVar2 + 100) != '\0') {
    FUN_1800609c0((uint *)(lVar2 + 0x60));
    uVar1 = FUN_18001f350(*(longlong *)(lVar2 + 0x18),param_1);
    if (uVar1 != *(uint *)((longlong)extraout_x10 + 0x10a)) {
      (**(code **)(*extraout_x10 + 0x158))(extraout_x10,uVar1);
      *(uint *)(*(longlong *)(lVar2 + 0x18) + 0x10a) = uVar1;
    }
    FUN_1800609b0((uint *)(lVar2 + 0x60));
  }
  return;
}

