/*
 * _grLfbConstantDepth@4 at 180005210
 * undefined __cdecl _grLfbConstantDepth@4(short param_1)
 * Address ranges: 180005210-18000527f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void _grLfbConstantDepth_4(short param_1)

{
  longlong lVar1;
  longlong *plVar2;
  
                    /* 0x5210  51  _grLfbConstantDepth@4
                       0x5210  151  grLfbConstantDepth */
  lVar1 = FUN_180008d90();
  if (*(char *)(lVar1 + 100) != '\0') {
    FUN_180064510((uint *)(lVar1 + 0x60));
    plVar2 = *(longlong **)(lVar1 + 0x18);
    if (param_1 != *(short *)((longlong)plVar2 + 0x13f)) {
      (**(code **)(*plVar2 + 0xf8))(plVar2,param_1);
      *(short *)(*(longlong *)(lVar1 + 0x18) + 0x13f) = param_1;
    }
    FUN_180064500((uint *)(lVar1 + 0x60));
  }
  return;
}

