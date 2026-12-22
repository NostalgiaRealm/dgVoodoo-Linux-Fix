/*
 * FUN_1003e0b0 at 1003e0b0
 * undefined FUN_1003e0b0(void)
 * Address ranges: 1003e0b0-1003e14f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1003e0b0(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar7;
  ulonglong extraout_x15;
  ulonglong uVar8;
  ulonglong extraout_x15_00;
  undefined8 uVar6;
  
  iVar2 = FUN_10055160(param_1,0);
  iVar7 = (int)extraout_x15;
  uVar4 = *(uint *)(iVar7 + 0x68);
  if ((uVar4 >> 3 & 1) != 0) {
    if ((uVar4 >> 9 & 1) == 0) {
      if ((uVar4 >> 0xc & 1) != 0) {
        uVar1 = *(uint *)(iVar7 + 0x18);
        uVar6 = 1;
        iVar5 = 1;
        uVar4 = 1;
        uVar8 = extraout_x15;
        if (1 < uVar1) {
          do {
            iVar3 = FUN_10055160(uVar8 & 0xffffffff,uVar4);
            iVar5 = (int)uVar6;
            iVar7 = (int)extraout_x15_00;
            uVar4 = uVar4 + 1;
            iVar2 = iVar3 + iVar2;
            uVar8 = extraout_x15_00;
          } while (uVar4 < uVar1);
        }
        iVar3 = 6;
        if ((*(uint *)(iVar7 + 0x6c) & 0x200) == 0) {
          iVar3 = iVar5;
        }
        iVar2 = iVar3 * iVar2;
      }
    }
    else {
      iVar2 = iVar2 + *(int *)(iVar7 + 0x14) * iVar2;
    }
  }
  return iVar2;
}

