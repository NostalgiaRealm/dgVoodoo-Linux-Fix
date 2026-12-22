/*
 * FUN_180089254 at 180089254
 * undefined __fastcall FUN_180089254(longlong param_1)
 * Address ranges: 180089254-1800892bd
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180089254(longlong param_1)

{
  longlong *plVar1;
  longlong lVar2;
  
  lVar2 = 0;
  do {
    plVar1 = *(longlong **)(param_1 + 0x1d308 + lVar2 * 8);
    if (plVar1 != (longlong *)0x0) {
      FUN_1800d9d74(*(longlong *)(param_1 + 0x1cf60),*(uint *)(param_1 + 0x68),plVar1);
      *(undefined8 *)(param_1 + 0x1d308 + lVar2 * 8) = 0;
    }
    plVar1 = *(longlong **)(param_1 + 0x1d108 + lVar2 * 8);
    if (plVar1 != (longlong *)0x0) {
      (**(code **)(*plVar1 + 0x10))();
      *(undefined8 *)(param_1 + 0x1d108 + lVar2 * 8) = 0;
    }
    lVar2 = lVar2 + 1;
  } while (lVar2 != 0x40);
  return;
}

