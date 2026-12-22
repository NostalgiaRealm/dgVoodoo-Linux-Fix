/*
 * FUN_1008fd52 at 1008fd52
 * undefined __stdcall FUN_1008fd52(void)
 * Address ranges: 1008fd52-1008fd88
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1008fd52(void)

{
  WNDPROC pWVar1;
  int iVar2;
  code *pcVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 local_1c [6];
  
  pWVar1 = FUN_100ccf11();
  if (pWVar1 != (WNDPROC)0x0) {
    pcVar3 = pWVar1 + 0x9c;
    puVar4 = local_1c;
    for (iVar2 = 6; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = *(undefined4 *)pcVar3;
      pcVar3 = pcVar3 + 4;
      puVar4 = puVar4 + 1;
    }
    puVar4 = local_1c;
    puVar5 = &DAT_100dff10;
    for (iVar2 = 6; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    }
    FUN_100ccf99((undefined4 *)pWVar1);
  }
  return;
}

