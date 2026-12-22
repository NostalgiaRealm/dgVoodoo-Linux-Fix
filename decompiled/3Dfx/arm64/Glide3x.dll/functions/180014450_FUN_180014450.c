/*
 * FUN_180014450 at 180014450
 * undefined __cdecl FUN_180014450(longlong param_1, longlong param_2)
 * Address ranges: 180014450-1800144bf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180014450(longlong param_1,longlong param_2)

{
  bool bVar1;
  longlong lVar2;
  longlong *plVar3;
  
  plVar3 = *(longlong **)(param_1 + 0x3300);
  lVar2 = plVar3[1];
  if (*(char *)(*(longlong *)(lVar2 + 8) + 0x50) == '\0') {
    param_2 = lVar2 + 0x1de8;
  }
  FUN_1800563b0(*(undefined8 *)(lVar2 + 0x29f0),plVar3[2],param_2,(undefined8 *)(lVar2 + 0x29e8));
  bVar1 = FUN_180055d60(*(longlong *)(plVar3[1] + 0x29f0),plVar3[2]);
  if (!bVar1) {
    (**(code **)(*plVar3 + 0x98))(plVar3,0);
  }
  return;
}

