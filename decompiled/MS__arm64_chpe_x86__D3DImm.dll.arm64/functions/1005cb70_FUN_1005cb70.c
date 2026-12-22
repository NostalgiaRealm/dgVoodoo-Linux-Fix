/*
 * FUN_1005cb70 at 1005cb70
 * undefined FUN_1005cb70(void)
 * Address ranges: 1005cb70-1005cbd7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1005cb70(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  
  uVar5 = 0;
  do {
    iVar2 = param_1 + uVar5 * 0x1c;
    piVar1 = (int *)(iVar2 + 0x20);
    iVar4 = *piVar1;
    if (iVar4 != 0) {
      iVar3 = 0;
      if (param_1 != 0) {
        iVar3 = param_1 + -0x9dc;
      }
      FUN_10054b60(iVar3,iVar2 + 8,iVar4);
      *piVar1 = 0;
    }
    uVar5 = uVar5 + 1;
  } while (uVar5 < 4);
  return;
}

