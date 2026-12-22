/*
 * FUN_100132c1 at 100132c1
 * undefined1 __fastcall FUN_100132c1(int param_1)
 * Address ranges: 100132c1-10013378
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 __fastcall FUN_100132c1(int param_1)

{
  WNDPROC pWVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  code *pcVar5;
  undefined4 *puVar6;
  undefined4 local_24 [2];
  undefined4 local_1c [6];
  
  if (*(char *)(param_1 + 0x3e) == '\0') {
    *(undefined4 *)(param_1 + 0xc) = 0;
    *(undefined2 *)(param_1 + 0x3c) = 0;
    *(undefined4 *)(param_1 + 0x38) = 0;
    *(undefined4 *)(param_1 + 0x30) = 0;
    *(undefined2 *)(param_1 + 0x3f) = 0;
    *(undefined1 *)(param_1 + 0x8c) = 0;
    pWVar1 = FUN_10002dfd();
    *(WNDPROC *)(param_1 + 0x1c) = pWVar1;
    if (pWVar1 != (WNDPROC)0x0) {
      pWVar1 = FUN_10002dfd();
      if (pWVar1 != (WNDPROC)0x0) {
        pcVar5 = pWVar1 + 0x9c;
        puVar2 = local_1c;
        for (iVar4 = 6; iVar4 != 0; iVar4 = iVar4 + -1) {
          *puVar2 = *(undefined4 *)pcVar5;
          pcVar5 = pcVar5 + 4;
          puVar2 = puVar2 + 1;
        }
        puVar2 = local_1c;
        puVar6 = &DAT_1005a44c;
        for (iVar4 = 6; iVar4 != 0; iVar4 = iVar4 + -1) {
          *puVar6 = *puVar2;
          puVar2 = puVar2 + 1;
          puVar6 = puVar6 + 1;
        }
        FUN_10002e85((undefined4 *)pWVar1);
      }
      puVar2 = FUN_10015591(local_24);
      puVar6 = (undefined4 *)(param_1 + 0x5c);
      for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar6 = *puVar2;
        puVar2 = puVar2 + 1;
        puVar6 = puVar6 + 1;
      }
      piVar3 = (int *)FUN_10050413(0x31000);
      *(int **)(param_1 + 0x5c) = piVar3;
      if (piVar3 == (int *)0x0) {
        FUN_100503f6((LPVOID)0x0);
        *(undefined4 *)(param_1 + 0x5c) = 0;
      }
      else {
        FUN_10050e4f(piVar3,0,0x31000);
      }
      *(undefined1 *)(param_1 + 0x3e) = 1;
    }
  }
  return *(undefined1 *)(param_1 + 0x3e);
}

