/*
 * FUN_10068cf0 at 10068cf0
 * undefined FUN_10068cf0(void)
 * Address ranges: 10068cf0-10068efb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10068cf0(int *param_1,uint param_2,undefined8 param_3,undefined4 param_4)

{
  uint *puVar1;
  uint *puVar2;
  int iVar3;
  undefined4 uVar4;
  ulonglong uVar5;
  uint uVar6;
  
  puVar1 = (uint *)(param_1 + 1);
  puVar2 = (uint *)(param_1 + 2);
  if (*puVar2 == *puVar1) {
    uVar5 = (ulonglong)(*puVar1 << 1) * 0x158;
    uVar4 = (undefined4)uVar5;
    if (uVar5 >> 0x20 != 0) {
      uVar4 = 0xffffffff;
    }
    iVar3 = FUN_10156250(uVar4);
    if (iVar3 != 0) {
      if (*puVar1 != 0) {
        uVar6 = 0;
        do {
          FUN_10156540(iVar3 + uVar6 * 0x158,*param_1 + uVar6 * 0x158,0x158);
          uVar6 = uVar6 + 1;
        } while (uVar6 < *puVar1);
      }
      FUN_10156270(*param_1);
      *param_1 = iVar3;
      *puVar1 = *puVar1 << 1;
    }
  }
  uVar6 = *puVar2;
  if (param_2 < uVar6) {
    if (3 < uVar6 - param_2) {
      do {
        iVar3 = *param_1 + uVar6 * 0x158;
        FUN_10156540(iVar3,iVar3 + -0x158,0x158);
        FUN_10156540(*param_1 + uVar6 * 0x158 + -0x158,*param_1 + (uVar6 - 2) * 0x158,0x158);
        FUN_10156540(*param_1 + (uVar6 - 2) * 0x158,*param_1 + (uVar6 - 3) * 0x158,0x158);
        FUN_10156540(*param_1 + (uVar6 - 3) * 0x158,*param_1 + (uVar6 - 4) * 0x158,0x158);
        uVar6 = uVar6 - 4;
      } while (param_2 + 3 < uVar6);
      if (uVar6 <= param_2) goto LAB_10068e80;
    }
    do {
      iVar3 = *param_1 + uVar6 * 0x158;
      FUN_10156540(iVar3,iVar3 + -0x158,0x158);
      uVar6 = uVar6 - 1;
    } while (param_2 < uVar6);
  }
LAB_10068e80:
  *(undefined8 *)(*param_1 + param_2 * 0x158) = param_3;
  FUN_10156540(*param_1 + param_2 * 0x158 + 8,param_4,0x148);
  iVar3 = FUN_10156160(0x148);
  if (iVar3 != 0) {
    FUN_10156540(iVar3,param_4,0x148);
  }
  *(int *)(*param_1 + param_2 * 0x158 + 0x150) = iVar3;
  *puVar2 = *puVar2 + 1;
  return;
}

