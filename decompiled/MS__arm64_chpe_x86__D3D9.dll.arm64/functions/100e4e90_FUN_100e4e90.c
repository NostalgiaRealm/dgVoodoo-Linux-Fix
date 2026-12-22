/*
 * FUN_100e4e90 at 100e4e90
 * undefined FUN_100e4e90(void)
 * Address ranges: 100e4e90-100e4f3b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_100e4e90(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  
  iVar4 = DAT_10195abc;
  uVar3 = DAT_10195ab8;
  iVar5 = 0;
  uVar6 = 0;
  if (DAT_10195ab8 != 0) {
    do {
      if (iVar5 != 0) {
        return iVar5;
      }
      iVar1 = *(int *)(iVar4 + uVar6 * 4);
      if ((iVar1 != 0) && (uVar2 = *(uint *)(iVar1 + 0xb8), uVar2 != 0)) {
        uVar7 = 0;
        do {
          if (iVar5 != 0) break;
          iVar5 = FUN_100ea7d0(*(undefined4 *)(*(int *)(iVar1 + 0xb4) + uVar7 * 4),param_1);
          uVar7 = uVar7 + 1;
        } while (uVar7 < uVar2);
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < uVar3);
  }
  return iVar5;
}

