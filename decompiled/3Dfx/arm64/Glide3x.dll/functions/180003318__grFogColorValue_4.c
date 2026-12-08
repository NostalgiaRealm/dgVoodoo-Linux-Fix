/*
 * _grFogColorValue@4 at 180003318
 * undefined __cdecl _grFogColorValue@4(uint param_1)
 * Address ranges: 180003318-180003397
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void _grFogColorValue_4(uint param_1)

{
  uint uVar1;
  longlong lVar2;
  longlong *extraout_x10;
  
                    /* 0x3318  37  _grFogColorValue@4
                       0x3318  137  grFogColorValue */
  lVar2 = FUN_180008d90();
  if (*(char *)(lVar2 + 100) != '\0') {
    FUN_180064510((uint *)(lVar2 + 0x60));
    uVar1 = FUN_18000d4b8(*(longlong *)(lVar2 + 0x18),param_1);
    if (uVar1 != *(uint *)((longlong)extraout_x10 + 0x143)) {
      (**(code **)(*extraout_x10 + 0x1c0))(extraout_x10,uVar1);
      *(uint *)(*(longlong *)(lVar2 + 0x18) + 0x143) = uVar1;
    }
    FUN_180064500((uint *)(lVar2 + 0x60));
  }
  return;
}

