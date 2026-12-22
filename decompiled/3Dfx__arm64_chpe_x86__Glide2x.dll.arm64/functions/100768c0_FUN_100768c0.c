/*
 * FUN_100768c0 at 100768c0
 * undefined FUN_100768c0(void)
 * Address ranges: 100768c0-1007696b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100768c0(int *param_1,uint param_2,undefined8 *param_3)

{
  int *piVar1;
  undefined8 *puVar2;
  int iVar3;
  uint uVar4;
  undefined8 uVar5;
  
  if ((param_2 != 0) && ((char)param_1[3] != '\0')) {
    piVar1 = param_1 + 1;
    iVar3 = param_2 * 4;
    if ((uint)param_1[2] < (uint)((*piVar1 - *param_1) + iVar3)) {
      FUN_100766f0(param_1,iVar3);
    }
    puVar2 = (undefined8 *)*piVar1;
    for (uVar4 = param_2 >> 1; uVar4 != 0; uVar4 = uVar4 - 1) {
      uVar5 = *param_3;
      param_3 = param_3 + 1;
      *puVar2 = uVar5;
      puVar2 = puVar2 + 1;
    }
    if ((param_2 & 1) != 0) {
      *(undefined4 *)puVar2 = *(undefined4 *)param_3;
    }
    *piVar1 = *piVar1 + iVar3;
  }
  return;
}

