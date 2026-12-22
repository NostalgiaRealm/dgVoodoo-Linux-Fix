/*
 * FUN_100e3290 at 100e3290
 * undefined FUN_100e3290(void)
 * Address ranges: 100e3290-100e3387
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_100e3290(int param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  piVar1 = (int *)(param_1 + 0x4c);
  iVar4 = -1;
  if (*(uint *)(param_1 + 0x48) < *piVar1 + param_3 + 1U) {
    uVar2 = (*piVar1 + param_3) * 2 + 2;
    iVar3 = FUN_1011e290(uVar2);
    if (iVar3 != 0) {
      FUN_1011ec30(iVar3,*(undefined4 *)(param_1 + 0x44),*piVar1);
      FUN_1011e2b0(*(undefined4 *)(param_1 + 0x44));
    }
    *(uint *)(param_1 + 0x48) = uVar2;
    *(int *)(param_1 + 0x44) = iVar3;
  }
  iVar3 = *(int *)(param_1 + 0x44);
  if (iVar3 != 0) {
    FUN_1011ec30(*piVar1 + iVar3,param_2,param_3);
    iVar4 = *piVar1;
    *piVar1 = iVar4 + param_3;
    *(undefined1 *)(iVar4 + param_3 + *(int *)(param_1 + 0x44)) = 0;
    *piVar1 = *piVar1 + 1;
  }
  return iVar4;
}

