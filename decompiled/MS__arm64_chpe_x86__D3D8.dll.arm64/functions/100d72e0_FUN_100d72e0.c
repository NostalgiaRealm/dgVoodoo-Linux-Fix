/*
 * FUN_100d72e0 at 100d72e0
 * undefined FUN_100d72e0(void)
 * Address ranges: 100d72e0-100d74fb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_100d72e0(int param_1,int param_2)

{
  int iVar1;
  uint *puVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined8 local_50;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined1 auStack_40 [16];
  
  iVar1 = param_1 + 0x50;
  puVar2 = (uint *)&DAT_00000b0c;
  if (*(int *)(param_1 + -100) != 0) {
    puVar2 = (uint *)(*(int *)(param_1 + -100) + -0x4dd4);
  }
  if (((*puVar2 >> 2 & 1) == 0) && (*(int *)(DAT_1015d114 + 0x20) == 0)) {
    bVar3 = false;
    *(undefined4 *)(DAT_1015d114 + 0x1c) = 1;
  }
  else {
    bVar3 = true;
    iVar5 = (*(code *)PTR_FUN_10154124)(DAT_1015d114);
    if (iVar5 == 0) {
      FUN_10006d80(0);
      bVar3 = true;
    }
  }
  local_50 = 0;
  local_48 = *(undefined4 *)(param_1 + -0x2c);
  uStack_44 = *(undefined4 *)(param_1 + -0x28);
  if (param_2 == 0) {
    (*(code *)PTR_FUN_1015429c)(iVar1,iVar1,&local_50);
    iVar5 = 0;
  }
  else {
    iVar5 = -0x7789f794;
    iVar4 = (*(code *)PTR_FUN_1015420c)(auStack_40,param_2);
    if ((iVar4 != 0) && (iVar4 = (*(code *)PTR_FUN_101541a8)(param_2,auStack_40), iVar4 != 0)) {
      (*(code *)PTR_FUN_1015429c)(iVar1,iVar1,param_2);
      iVar5 = 0;
    }
    if (iVar5 < 0) goto LAB_100d74c0;
  }
  if (*(int *)(param_1 + -0x18) == 1) {
    if (1 < *(ushort *)(param_1 + -0x48)) {
      uVar6 = 1;
      do {
        iVar1 = *(int *)(*(int *)(*(int *)(param_1 + -0x40) + uVar6 * 4) + 4);
        if (*(int *)(iVar1 + 0x20) != 0) {
          puVar2 = (uint *)(iVar1 + 0x34);
          *puVar2 = *puVar2 | 1;
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < *(ushort *)(param_1 + -0x48));
    }
    iVar1 = **(int **)(param_1 + -0x40);
    if (*(int *)(*(int *)(iVar1 + 4) + 0x20) != 0) {
      puVar2 = (uint *)(*(int *)(iVar1 + 4) + 0x34);
      *puVar2 = *puVar2 | 1;
      FUN_1000d110(*(undefined4 *)(iVar1 + 0x18),iVar1);
    }
  }
LAB_100d74c0:
  if (bVar3) {
    (*(code *)PTR_FUN_101540c0)(DAT_1015d114);
  }
  else {
    *(undefined4 *)(DAT_1015d114 + 0x1c) = 0;
  }
  return iVar5;
}

