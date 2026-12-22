/*
 * FUN_10044b60 at 10044b60
 * undefined FUN_10044b60(void)
 * Address ranges: 10044b60-10044cbf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10044b60(int param_1,byte param_2,byte param_3)

{
  int *piVar1;
  int iVar2;
  ulonglong uVar3;
  undefined1 auStack_40 [8];
  int local_38;
  
  uVar3 = FUN_10044e60(param_1,param_2,param_3);
  if ((uVar3 & 1) == 0) {
    piVar1 = (int *)(*(int *)(param_1 + 0x58) + 0x2c);
    if (*piVar1 != 0) {
      *piVar1 = 0;
    }
    piVar1 = (int *)(param_1 + 0x54);
    if (*(int *)(*piVar1 + 0x2c) != 0) {
      *(int *)(*piVar1 + 0x2c) = 0;
    }
    FUN_1005f110(*piVar1 + 0x38,auStack_40,param_2 + 1,0,0);
    iVar2 = local_38;
    if (local_38 != 0) {
      FUN_1005f110(*(int *)(param_1 + 0x58) + 0x38,auStack_40,param_3 + 1,0,0);
      if (local_38 == 0) {
        if (*(int *)(*piVar1 + 0x2c) != 0) {
          *(int *)(*piVar1 + 0x2c) = 0;
        }
      }
      else {
        *(int *)(param_1 + 0x1c) = iVar2;
        *(int *)(param_1 + 0x24) = iVar2;
        *(int *)(param_1 + 0x28) = local_38;
        if ((param_2 & 1) == 0) {
          *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0xc) * -0x3c + 0xf0000 + iVar2;
        }
        else {
          *(int *)(param_1 + 0xc) = 0x4000;
          *(undefined4 *)(param_1 + 0x2c) = 0;
        }
        *(int *)(param_1 + 0x14) = local_38;
        if ((param_3 & 1) == 0) {
          local_38 = *(int *)(param_1 + 0x10) * -4 + 0x10000 + local_38;
          *(int *)(param_1 + 0x28) = local_38;
        }
        else {
          *(int *)(param_1 + 0x10) = 0x4000;
        }
        *(int *)(param_1 + 0x18) = local_38;
      }
    }
  }
  return;
}

