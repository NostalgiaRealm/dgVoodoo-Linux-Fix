/*
 * FUN_1008fbf9 at 1008fbf9
 * undefined __stdcall FUN_1008fbf9(void)
 * Address ranges: 1008fbf9-1008fc1d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1008fbf9(void)

{
  WNDPROC pWVar1;
  int iVar2;
  code *pcVar3;
  undefined4 *puVar4;
  
  pWVar1 = FUN_100cc658();
  if (pWVar1 != (WNDPROC)0x0) {
    pcVar3 = pWVar1 + 0x9c;
    puVar4 = &DAT_100def10;
    for (iVar2 = 6; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = *(undefined4 *)pcVar3;
      pcVar3 = pcVar3 + 4;
      puVar4 = puVar4 + 1;
    }
    FUN_100cc6dd((undefined4 *)pWVar1);
    return;
  }
  return;
}

