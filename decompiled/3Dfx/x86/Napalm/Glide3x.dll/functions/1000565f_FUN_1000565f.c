/*
 * FUN_1000565f at 1000565f
 * undefined1 __fastcall FUN_1000565f(int param_1)
 * Address ranges: 1000565f-100056de
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 __fastcall FUN_1000565f(int param_1)

{
  char cVar1;
  WNDPROC pWVar2;
  int iVar3;
  code *pcVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 local_1c [6];
  
  if (*(char *)(param_1 + 0x3e) == '\0') {
    *(undefined4 *)(param_1 + 0xc) = 0;
    *(undefined4 *)(param_1 + 0x18) = 0;
    *(undefined2 *)(param_1 + 0x3c) = 0;
    *(undefined4 *)(param_1 + 0x38) = 0;
    *(undefined4 *)(param_1 + 0x30) = 0;
    *(undefined2 *)(param_1 + 0x3f) = 0;
    *(undefined1 *)(param_1 + 0x6c) = 0;
    pWVar2 = FUN_10002dcb();
    *(WNDPROC *)(param_1 + 0x1c) = pWVar2;
    if (pWVar2 != (WNDPROC)0x0) {
      pWVar2 = FUN_10002dcb();
      if (pWVar2 != (WNDPROC)0x0) {
        pcVar4 = pWVar2 + 0x9c;
        puVar5 = local_1c;
        for (iVar3 = 6; iVar3 != 0; iVar3 = iVar3 + -1) {
          *puVar5 = *(undefined4 *)pcVar4;
          pcVar4 = pcVar4 + 4;
          puVar5 = puVar5 + 1;
        }
        puVar5 = local_1c;
        puVar6 = &DAT_1005f6d8;
        for (iVar3 = 6; iVar3 != 0; iVar3 = iVar3 + -1) {
          *puVar6 = *puVar5;
          puVar5 = puVar5 + 1;
          puVar6 = puVar6 + 1;
        }
        FUN_10002e53((undefined4 *)pWVar2);
      }
      cVar1 = FUN_100042b1();
      if (cVar1 != '\0') {
        *(undefined1 *)(*(int *)(param_1 + 0x1c) + 0x7bb) = 1;
      }
      *(undefined1 *)(param_1 + 0x3e) = 1;
    }
  }
  return *(undefined1 *)(param_1 + 0x3e);
}

