/*
 * FUN_10065380 at 10065380
 * undefined FUN_10065380(void)
 * Address ranges: 10065380-10065557
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_10065380(int param_1,byte param_2,byte param_3,int param_4)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined1 auStack_40 [8];
  int local_38;
  
  FUN_1013b210(*(int *)(param_1 + 0xf6d4) + 0x38,auStack_40,param_2 + 1,0,0);
  iVar6 = local_38;
  if (local_38 != 0) {
    FUN_1013b210(*(int *)(param_1 + 0xf6d0) + 0x38,auStack_40,param_3 + 1,0,0);
    if (local_38 != 0) {
      piVar1 = (int *)(param_1 + 0x4c);
      if (*piVar1 != *(int *)(param_1 + 0x48)) {
        *(int *)(param_1 + 0x58) = *piVar1 - *(int *)(param_1 + 0x44);
      }
      *piVar1 = iVar6;
      *(int *)(param_1 + 0x44) = iVar6;
      *(int *)(param_1 + 100) = local_38;
      piVar2 = (int *)(param_1 + 0x50);
      if ((param_2 & 1) == 0) {
        iVar3 = *(int *)(param_1 + 0x54) + *piVar2;
        uVar4 = *(uint *)(param_1 + 0x58);
        *piVar2 = iVar3;
        uVar5 = uVar4;
        if ((param_4 != 0) && (param_4 != *(int *)(param_1 + 0x60))) {
          uVar5 = iVar3 * param_4;
          if (uVar5 < uVar4) {
            *(int *)(param_1 + 0x5c) = uVar4 - uVar5;
            uVar5 = uVar4;
          }
          else {
            *(int *)(param_1 + 0x5c) = 0;
          }
        }
        iVar6 = uVar5 + iVar6;
        *piVar1 = iVar6;
      }
      else {
        *piVar2 = 0;
        *(undefined4 *)(param_1 + 0x5c) = 0;
        *(uint *)(param_1 + 0x58) = 0;
      }
      if (param_4 != 0) {
        *(int *)(param_1 + 0x60) = param_4;
      }
      *(undefined4 *)(param_1 + 0x54) = 0;
      piVar1 = (int *)(param_1 + 0x68);
      *(int *)(param_1 + 0x48) = iVar6;
      if ((param_3 & 1) != 0) {
        *piVar1 = 0;
        *(undefined4 *)(param_1 + 0x6c) = 0;
        return 1;
      }
      iVar6 = *(int *)(param_1 + 0x6c) + *piVar1;
      *piVar1 = iVar6;
      *(int *)(param_1 + 100) = local_38 + iVar6 * 4;
      *(undefined4 *)(param_1 + 0x6c) = 0;
      return 1;
    }
    piVar1 = (int *)(*(int *)(param_1 + 0xf6d4) + 0x2c);
    if (*piVar1 != 0) {
      *piVar1 = 0;
    }
  }
  return 0;
}

