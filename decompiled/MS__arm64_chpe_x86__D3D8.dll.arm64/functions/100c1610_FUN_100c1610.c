/*
 * FUN_100c1610 at 100c1610
 * undefined FUN_100c1610(void)
 * Address ranges: 100c1610-100c16cb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_100c1610(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  
  iVar5 = DAT_1015cfd8;
  uVar4 = DAT_1015cfd4;
  iVar6 = 0;
  uVar7 = 0;
  if (DAT_1015cfd4 != 0) {
    do {
      if (iVar6 != 0) {
        return iVar6;
      }
      iVar1 = *(int *)(iVar5 + uVar7 * 4);
      if ((iVar1 != 0) && (uVar2 = *(uint *)(iVar1 + 0x84), uVar2 != 0)) {
        uVar8 = 0;
        do {
          if (iVar6 != 0) break;
          iVar3 = *(int *)(*(int *)(iVar1 + 0x80) + uVar8 * 4);
          if (*(int *)(iVar3 + 0xb2c) == param_1) {
            iVar6 = FUN_100c4700(iVar3);
          }
          uVar8 = uVar8 + 1;
        } while (uVar8 < uVar2);
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < uVar4);
  }
  return iVar6;
}

