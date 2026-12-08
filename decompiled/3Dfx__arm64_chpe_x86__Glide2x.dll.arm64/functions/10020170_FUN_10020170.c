/*
 * FUN_10020170 at 10020170
 * undefined FUN_10020170(void)
 * Address ranges: 10020170-1002022f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_10020170(int param_1)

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
    FUN_100596b8(*(undefined4 *)(iVar4 + 0x8e4),*(undefined4 *)(param_1 + 0x31bc),
                 *(undefined4 *)(iVar4 + 0x8e0),iVar4,*(undefined8 *)(iVar4 + 0x938));
    FUN_10060af0(*(undefined4 *)(*piVar2 + 0x1344),*(undefined4 *)(param_1 + 0x31bc));
  }
  return param_1 != iVar3;
}

