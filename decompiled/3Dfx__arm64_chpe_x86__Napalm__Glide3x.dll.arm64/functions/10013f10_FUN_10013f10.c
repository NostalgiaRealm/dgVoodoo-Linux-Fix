/*
 * FUN_10013f10 at 10013f10
 * undefined FUN_10013f10(void)
 * Address ranges: 10013f10-10013fcf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_10013f10(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  piVar2 = (int *)(param_1 + 0x3688);
  piVar1 = (int *)(*(int *)(*piVar2 + 0x1344) + 0x948);
  iVar3 = *piVar1;
  *piVar1 = param_1;
  piVar1 = (int *)(*(int *)(*piVar2 + 0x1344) + 0x634);
  *piVar1 = *piVar1 + 1;
  if (param_1 != iVar3) {
    iVar4 = *(int *)(*piVar2 + 0x1344);
    FUN_10069a48(*(undefined4 *)(iVar4 + 0x8e4),*(undefined4 *)(param_1 + 0x36bc),
                 *(undefined4 *)(iVar4 + 0x8e0),iVar4,*(undefined8 *)(iVar4 + 0x938));
    FUN_10071070(*(undefined4 *)(*piVar2 + 0x1344),*(undefined4 *)(param_1 + 0x36bc));
  }
  return param_1 != iVar3;
}

