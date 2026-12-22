/*
 * FUN_180027258 at 180027258
 * undefined __cdecl FUN_180027258(longlong param_1)
 * Address ranges: 180027258-1800272cf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180027258(longlong param_1)

{
  longlong *plVar1;
  longlong lVar2;
  
  lVar2 = 0;
  do {
    plVar1 = *(longlong **)(param_1 + 0x30a8 + lVar2 * 8);
    if (plVar1 != (longlong *)0x0) {
      FUN_1800522c8(*(longlong *)(*(longlong *)(param_1 + 0x3028) + 0x3330),
                    *(uint *)(*(longlong *)(param_1 + 0x3028) + 0x3338),plVar1);
      *(undefined8 *)(param_1 + 0x30a8 + lVar2 * 8) = 0;
    }
    plVar1 = *(longlong **)(param_1 + 0x3030 + lVar2 * 8);
    if (plVar1 != (longlong *)0x0) {
      (**(code **)(*plVar1 + 0x10))();
      *(undefined8 *)(param_1 + 0x3030 + lVar2 * 8) = 0;
    }
    lVar2 = lVar2 + 1;
  } while (lVar2 != 0xf);
  return;
}

