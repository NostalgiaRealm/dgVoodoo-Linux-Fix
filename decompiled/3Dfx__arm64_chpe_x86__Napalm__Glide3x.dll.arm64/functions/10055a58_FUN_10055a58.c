/*
 * FUN_10055a58 at 10055a58
 * undefined FUN_10055a58(void)
 * Address ranges: 10055a58-10055b4f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_10055a58(int param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  piVar1 = (int *)(param_1 + 0x4c);
  iVar4 = -1;
  if (*(uint *)(param_1 + 0x48) < *piVar1 + param_3 + 1U) {
    uVar2 = (*piVar1 + param_3) * 2 + 2;
    iVar3 = FUN_1008d240(uVar2);
    if (iVar3 != 0) {
      FUN_1008d9a0(iVar3,*(undefined4 *)(param_1 + 0x44),*piVar1);
      FUN_1008d260(*(undefined4 *)(param_1 + 0x44));
    }
    *(uint *)(param_1 + 0x48) = uVar2;
    *(int *)(param_1 + 0x44) = iVar3;
  }
  iVar3 = *(int *)(param_1 + 0x44);
  if (iVar3 != 0) {
    FUN_1008d9a0(*piVar1 + iVar3,param_2,param_3);
    iVar4 = *piVar1;
    *piVar1 = iVar4 + param_3;
    *(undefined1 *)(iVar4 + param_3 + *(int *)(param_1 + 0x44)) = 0;
    *piVar1 = *piVar1 + 1;
  }
  return iVar4;
}

