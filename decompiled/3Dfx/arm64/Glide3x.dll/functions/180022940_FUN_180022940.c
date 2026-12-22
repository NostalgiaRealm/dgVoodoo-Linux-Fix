/*
 * FUN_180022940 at 180022940
 * undefined __cdecl FUN_180022940(undefined8 * param_1)
 * Address ranges: 180022940-18002297f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180022940(undefined8 *param_1)

{
  undefined4 uVar1;
  longlong *plVar2;
  
  plVar2 = (longlong *)*param_1;
  uVar1 = *(undefined4 *)(param_1 + 1);
  (**(code **)(*plVar2 + 0x2e0))(plVar2);
  *(undefined4 *)(plVar2 + 0x5a1) = uVar1;
  *(undefined1 *)(plVar2 + 0x65e) = 1;
  return;
}

