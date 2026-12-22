/*
 * FUN_1800042cc at 1800042cc
 * int __fastcall FUN_1800042cc(longlong param_1, uint param_2, int param_3)
 * Address ranges: 1800042cc-18000438a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1800042cc(longlong param_1,uint param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined8 *puVar5;
  int iVar6;
  
  if (param_2 < *(uint *)(param_1 + 0x70)) {
    if (((*(char *)(DAT_18010fd20 + 0x822) == '\0') || (*(int *)(DAT_18010fd20 + 0x870) == 0)) ||
       (puVar5 = &DAT_180110928, *(int *)(DAT_18010fd20 + 0x874) == 0)) {
      puVar5 = &DAT_180110918;
    }
    uVar1 = *(uint *)(*(longlong *)(param_1 + 0x68) + (ulonglong)param_2 * 4);
    iVar6 = 0;
    uVar2 = *(uint *)(DAT_18010fd20 + 0x9e3);
    if ((uVar2 & 2) != 0) {
      iVar6 = 0;
      iVar3 = FUN_1800024a8(param_3);
      if (iVar3 == 0x10) {
        uVar4 = FUN_180003ad0(param_1,param_3);
        if ((char)uVar4 != '\0') {
          iVar6 = 1;
        }
      }
    }
    if ((uVar2 & 4) != 0) {
      iVar3 = FUN_1800024a8(param_3);
      if (iVar3 == 0x20) {
        uVar4 = FUN_180003ad0(param_1,param_3);
        if ((char)uVar4 != '\0') {
          iVar6 = iVar6 + 1;
        }
      }
    }
    iVar6 = iVar6 * *(int *)(puVar5 + (ulonglong)uVar1 * 0x4c);
  }
  else {
    iVar6 = 0;
  }
  return iVar6;
}

