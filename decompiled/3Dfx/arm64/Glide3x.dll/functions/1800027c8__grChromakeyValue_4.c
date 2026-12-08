/*
 * _grChromakeyValue@4 at 1800027c8
 * undefined __cdecl _grChromakeyValue@4(uint param_1)
 * Address ranges: 1800027c8-180002847
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void _grChromakeyValue_4(uint param_1)

{
  uint uVar1;
  longlong lVar2;
  longlong *extraout_x10;
  
                    /* 0x27c8  13  _grChromakeyValue@4
                       0x27c8  113  grChromakeyValue */
  lVar2 = FUN_180008d90();
  if (*(char *)(lVar2 + 100) != '\0') {
    FUN_180064510((uint *)(lVar2 + 0x60));
    uVar1 = FUN_18000d4b8(*(longlong *)(lVar2 + 0x18),param_1);
    if (uVar1 != *(uint *)((longlong)extraout_x10 + 0x10a)) {
      (**(code **)(*extraout_x10 + 0x178))(extraout_x10,uVar1);
      *(uint *)(*(longlong *)(lVar2 + 0x18) + 0x10a) = uVar1;
    }
    FUN_180064500((uint *)(lVar2 + 0x60));
  }
  return;
}

