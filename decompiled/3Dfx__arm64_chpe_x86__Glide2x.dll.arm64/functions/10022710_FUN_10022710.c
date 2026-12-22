/*
 * FUN_10022710 at 10022710
 * undefined FUN_10022710(void)
 * Address ranges: 10022710-100227cf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_10022710(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  piVar2 = (int *)(param_1 + 0x3188);
  piVar1 = (int *)(*(int *)(*piVar2 + 0x1344) + 0x948);
  iVar3 = *piVar1;
  *piVar1 = param_1;
  piVar1 = (int *)(*(int *)(*piVar2 + 0x1344) + 0x634);
  *piVar1 = *piVar1 + 1;
  if (param_1 != iVar3) {
    iVar4 = *(int *)(*piVar2 + 0x1344);
    FUN_1005f3f8(*(undefined4 *)(iVar4 + 0x8e4),*(undefined4 *)(param_1 + 0x31bc),
                 *(undefined4 *)(iVar4 + 0x8e0),iVar4,*(undefined8 *)(iVar4 + 0x938));
    FUN_10066a30(*(undefined4 *)(*piVar2 + 0x1344),*(undefined4 *)(param_1 + 0x31bc));
  }
  return param_1 != iVar3;
}

