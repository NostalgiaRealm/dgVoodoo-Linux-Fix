/*
 * FUN_10037490 at 10037490
 * undefined FUN_10037490(void)
 * Address ranges: 10037490-100375eb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10037490(int param_1,byte param_2,byte param_3)

{
  int *piVar1;
  int iVar2;
  ulonglong uVar3;
  undefined1 auStack_40 [8];
  int local_38;
  
  uVar3 = FUN_10037778(param_1,param_2,param_3);
  if ((uVar3 & 1) == 0) {
    piVar1 = (int *)(*(int *)(param_1 + 0x20c) + 0x2c);
    if (*piVar1 != 0) {
      *piVar1 = 0;
    }
    piVar1 = (int *)(param_1 + 0x208);
    if (*(int *)(*piVar1 + 0x2c) != 0) {
      *(int *)(*piVar1 + 0x2c) = 0;
    }
    FUN_10068620(*piVar1 + 0x38,auStack_40,param_2 + 1,0,0);
    iVar2 = local_38;
    if (local_38 != 0) {
      FUN_10068620(*(int *)(param_1 + 0x20c) + 0x38,auStack_40,param_3 + 1,0,0);
      if (local_38 == 0) {
        if (*(int *)(*piVar1 + 0x2c) != 0) {
          *(int *)(*piVar1 + 0x2c) = 0;
        }
      }
      else {
        *(int *)(param_1 + 0x1c8) = iVar2;
        *(int *)(param_1 + 0x1d0) = iVar2;
        *(int *)(param_1 + 0x1d4) = local_38;
        if ((param_2 & 1) == 0) {
          *(int *)(param_1 + 0x1d0) = *(int *)(param_1 + 0x1b8) * -0x50 + 0x140000 + iVar2;
        }
        else {
          *(int *)(param_1 + 0x1b8) = 0x4000;
          *(undefined4 *)(param_1 + 0x1d8) = 0;
        }
        *(int *)(param_1 + 0x1c0) = local_38;
        if ((param_3 & 1) == 0) {
          local_38 = *(int *)(param_1 + 0x1bc) * -4 + 0x10000 + local_38;
          *(int *)(param_1 + 0x1d4) = local_38;
        }
        else {
          *(int *)(param_1 + 0x1bc) = 0x4000;
        }
        *(int *)(param_1 + 0x1c4) = local_38;
      }
    }
  }
  return;
}

