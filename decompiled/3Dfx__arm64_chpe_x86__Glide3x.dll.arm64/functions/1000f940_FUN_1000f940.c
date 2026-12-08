/*
 * FUN_1000f940 at 1000f940
 * undefined FUN_1000f940(void)
 * Address ranges: 1000f940-1000f9ff
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_1000f940(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  piVar2 = (int *)(param_1 + 0x3308);
  piVar1 = (int *)(*(int *)(*piVar2 + 0x1344) + 0x948);
  iVar3 = *piVar1;
  *piVar1 = param_1;
  piVar1 = (int *)(*(int *)(*piVar2 + 0x1344) + 0x634);
  *piVar1 = *piVar1 + 1;
  if (param_1 != iVar3) {
    iVar4 = *(int *)(*piVar2 + 0x1344);
    FUN_1005d348(*(undefined4 *)(iVar4 + 0x8e4),*(undefined4 *)(param_1 + 0x333c),
                 *(undefined4 *)(iVar4 + 0x8e0),iVar4,*(undefined8 *)(iVar4 + 0x938));
    FUN_10064780(*(undefined4 *)(*piVar2 + 0x1344),*(undefined4 *)(param_1 + 0x333c));
  }
  return param_1 != iVar3;
}

