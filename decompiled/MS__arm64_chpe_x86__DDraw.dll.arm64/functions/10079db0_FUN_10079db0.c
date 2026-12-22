/*
 * FUN_10079db0 at 10079db0
 * undefined FUN_10079db0(void)
 * Address ranges: 10079db0-10079e47
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_10079db0(int param_1,int param_2)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  
  (*(code *)PTR_FUN_100c90b0)(param_1 + 0x4a0);
  iVar3 = 0;
  if (*(uint *)(param_1 + 0x4bc) != 0) {
    uVar2 = 0;
    do {
      piVar1 = *(int **)(*(int *)(param_1 + 0x4b8) + uVar2 * 4);
      if (*piVar1 == param_2) {
        iVar3 = piVar1[0x358];
        break;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < *(uint *)(param_1 + 0x4bc));
  }
  (*(code *)PTR_FUN_100c9100)(param_1 + 0x4a0);
  return iVar3;
}

