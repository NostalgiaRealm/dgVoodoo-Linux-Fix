/*
 * FUN_18002f7c8 at 18002f7c8
 * undefined __fastcall FUN_18002f7c8(longlong param_1)
 * Address ranges: 18002f7c8-18002f83b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18002f7c8(longlong param_1)

{
  longlong *plVar1;
  longlong lVar2;
  
  lVar2 = 0;
  do {
    plVar1 = *(longlong **)(param_1 + 0x30a8 + lVar2 * 8);
    if (plVar1 != (longlong *)0x0) {
      FUN_18004b9bc(*(longlong *)(*(longlong *)(param_1 + 0x3028) + 0x31b0),
                    *(uint *)(*(longlong *)(param_1 + 0x3028) + 0x31b8),plVar1);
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

