/*
 * _grConstantColorValue@4 at 180002f38
 * undefined __cdecl _grConstantColorValue@4(uint param_1)
 * Address ranges: 180002f38-180002faf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void _grConstantColorValue_4(uint param_1)

{
  uint uVar1;
  longlong lVar2;
  longlong *extraout_x10;
  
                    /* 0x2f38  17  _grConstantColorValue@4
                       0x2f38  117  grConstantColorValue */
  lVar2 = FUN_180008d90();
  if (*(char *)(lVar2 + 100) != '\0') {
    FUN_180064510((uint *)(lVar2 + 0x60));
    uVar1 = FUN_18000d4b8(*(longlong *)(lVar2 + 0x18),param_1);
    if (uVar1 != *(uint *)((longlong)extraout_x10 + 0xf6)) {
      (**(code **)(*extraout_x10 + 0x180))(extraout_x10,uVar1);
      *(uint *)(*(longlong *)(lVar2 + 0x18) + 0xf6) = uVar1;
    }
    FUN_180064500((uint *)(lVar2 + 0x60));
  }
  return;
}

