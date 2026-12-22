/*
 * FUN_180032bd0 at 180032bd0
 * undefined __fastcall FUN_180032bd0(longlong param_1)
 * Address ranges: 180032bd0-180032c08
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180032bd0(longlong param_1)

{
  char cVar1;
  
  cVar1 = (**(code **)(**(longlong **)(param_1 + 0x70) + 0x28))
                    (*(longlong **)(param_1 + 0x70),*(undefined4 *)(param_1 + 0x94),
                     *(undefined4 *)(param_1 + 0x98));
  if (cVar1 == '\0') {
    FUN_1800333bc(param_1);
  }
  *(undefined1 *)(param_1 + 0xee) = 0;
  return;
}

