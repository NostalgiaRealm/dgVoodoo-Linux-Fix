/*
 * FUN_100e8400 at 100e8400
 * undefined FUN_100e8400(void)
 * Address ranges: 100e8400-100e8633
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_100e8400(int param_1,int param_2,int param_3)

{
  uint *puVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined8 local_50;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined1 auStack_40 [16];
  
  puVar1 = (uint *)&DAT_00000dd0;
  if (*(int *)(param_1 + -100) != 0) {
    puVar1 = (uint *)(*(int *)(param_1 + -100) + -0x58e4);
  }
  if (((*puVar1 >> 2 & 1) == 0) && (*(int *)(DAT_1019ac54 + 0x20) == 0)) {
    bVar2 = false;
    *(undefined4 *)(DAT_1019ac54 + 0x1c) = 1;
  }
  else {
    bVar2 = true;
    iVar4 = (*(code *)PTR_FUN_10191124)(DAT_1019ac54);
    if (iVar4 == 0) {
      FUN_10007af0(0);
      bVar2 = true;
    }
  }
  local_50 = 0;
  local_48 = *(undefined4 *)(param_1 + -0x2c);
  uStack_44 = *(undefined4 *)(param_1 + -0x28);
  if (param_3 == 0) {
    iVar4 = param_1 + param_2 * 0x10 + 400;
    (*(code *)PTR_FUN_1019129c)(iVar4,iVar4,&local_50);
    iVar4 = 0;
  }
  else {
    iVar4 = -0x7789f794;
    iVar3 = (*(code *)PTR_FUN_1019120c)(auStack_40,param_3);
    if ((iVar3 != 0) && (iVar3 = (*(code *)PTR_FUN_101911a8)(param_3,auStack_40), iVar3 != 0)) {
      iVar4 = param_1 + param_2 * 0x10 + 400;
      (*(code *)PTR_FUN_1019129c)(iVar4,iVar4,param_3);
      iVar4 = 0;
    }
    if (iVar4 < 0) goto LAB_100e85f8;
  }
  if (*(int *)(param_1 + -0x18) == 1) {
    if (1 < *(ushort *)(param_1 + -0x48)) {
      uVar5 = 1;
      do {
        iVar3 = *(int *)(*(int *)(*(int *)(param_1 + -0x40) + (uVar5 + param_2 * 0x10) * 4) + 4);
        if (*(int *)(iVar3 + 0x20) != 0) {
          puVar1 = (uint *)(iVar3 + 0x34);
          *puVar1 = *puVar1 | 1;
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < *(ushort *)(param_1 + -0x48));
    }
    iVar3 = *(int *)(*(int *)(param_1 + -0x40) + param_2 * 0x40);
    if (*(int *)(*(int *)(iVar3 + 4) + 0x20) != 0) {
      puVar1 = (uint *)(*(int *)(iVar3 + 4) + 0x34);
      *puVar1 = *puVar1 | 1;
      FUN_1000de30(*(undefined4 *)(iVar3 + 0x18),iVar3);
    }
  }
LAB_100e85f8:
  if (bVar2) {
    (*(code *)PTR_FUN_101910c4)(DAT_1019ac54);
  }
  else {
    *(undefined4 *)(DAT_1019ac54 + 0x1c) = 0;
  }
  return iVar4;
}

