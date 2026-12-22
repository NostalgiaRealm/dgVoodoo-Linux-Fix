/*
 * FUN_1009e1d0 at 1009e1d0
 * undefined FUN_1009e1d0(void)
 * Address ranges: 1009e1d0-1009e38b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1009e1d0(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  uint *puVar5;
  int *piVar6;
  
  iVar2 = FUN_1009efb0(param_2,&DAT_100bf820,0x10);
  if (iVar2 == 0) {
    piVar6 = (int *)(param_1 + 0x18);
    puVar5 = (uint *)(param_1 + 0x20);
    puVar4 = (uint *)(param_1 + 0x1c);
LAB_1009e214:
    uVar1 = *puVar5;
    if (*puVar4 != uVar1) goto LAB_1009e278;
    uVar3 = uVar1 << 1;
    if (uVar1 == 0) {
      uVar3 = 0x10;
    }
    iVar2 = uVar3 * 4;
    if (uVar3 >> 0x1e != 0) {
      iVar2 = -1;
    }
    iVar2 = FUN_1009ed10(iVar2);
    if (iVar2 == 0) {
      return 0;
    }
    FUN_1009f000(iVar2,*piVar6,((ulonglong)*puVar5 & 0x3fffffff) << 2);
  }
  else {
    iVar2 = FUN_1009efb0(param_2,&DAT_100bf830,0x10);
    if (iVar2 == 0) {
      piVar6 = (int *)(param_1 + 0x24);
      puVar5 = (uint *)(param_1 + 0x2c);
      puVar4 = (uint *)(param_1 + 0x28);
    }
    else {
      iVar2 = FUN_1009efb0(param_2,&DAT_100bf840,0x10);
      if (iVar2 != 0) {
        iVar2 = FUN_1009efb0(param_2,&DAT_100bf850,0x10);
        if (iVar2 != 0) {
          return 0;
        }
        piVar6 = (int *)(param_1 + 0x3c);
        puVar5 = (uint *)(param_1 + 0x44);
        puVar4 = (uint *)(param_1 + 0x40);
        goto LAB_1009e214;
      }
      piVar6 = (int *)(param_1 + 0x30);
      puVar5 = (uint *)(param_1 + 0x38);
      puVar4 = (uint *)(param_1 + 0x34);
    }
    uVar1 = *puVar5;
    if (*puVar4 != uVar1) goto LAB_1009e278;
    uVar3 = uVar1 << 1;
    if (uVar1 == 0) {
      uVar3 = 0x10;
    }
    iVar2 = uVar3 * 4;
    if (uVar3 >> 0x1e != 0) {
      iVar2 = -1;
    }
    iVar2 = FUN_1009ed10(iVar2);
    if (iVar2 == 0) {
      return 0;
    }
    FUN_1009f000(iVar2,*piVar6,*puVar5 << 2);
  }
  FUN_1009ed30(*piVar6);
  *piVar6 = iVar2;
  *puVar5 = uVar3;
LAB_1009e278:
  *(undefined4 *)(*piVar6 + *puVar4 * 4) = param_3;
  *puVar4 = *puVar4 + 1;
  return 1;
}

