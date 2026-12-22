/*
 * FUN_1007bb58 at 1007bb58
 * undefined FUN_1007bb58(void)
 * Address ranges: 1007bb58-1007bde3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1007bb58(int param_1,undefined8 *param_2)

{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  int *piVar4;
  undefined8 *puVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  uint local_50;
  uint local_4c;
  int local_48;
  
  local_48 = param_1 + 0x60;
  (*(code *)PTR_FUN_10191078)(local_48);
  FUN_1007b9e8(param_1,*(undefined4 *)param_2);
  puVar1 = (uint *)(param_1 + 0x38);
  local_50 = *puVar1;
  if (local_50 == 0xffffffff) {
LAB_1007bca4:
    piVar4 = (int *)(param_1 + 0x28);
    puVar2 = (uint *)(param_1 + 0x2c);
    puVar3 = (uint *)(param_1 + 0x30);
    uVar9 = *puVar2;
    uVar6 = *puVar3;
    local_50 = uVar9;
    if (uVar9 == uVar6) {
      local_4c = uVar6 << 1;
      if (uVar6 == 0) {
        local_4c = 0x10;
      }
      uVar8 = (undefined4)((ulonglong)local_4c * 0x30);
      if ((ulonglong)local_4c * 0x30 >> 0x20 != 0) {
        uVar8 = 0xffffffff;
      }
      iVar7 = FUN_10156250(uVar8);
      if (iVar7 == 0) goto LAB_1007bdb8;
      FUN_10156540(iVar7,*piVar4,((ulonglong)(*puVar3 * 3) & 0xfffffff) << 4);
      FUN_10156270(*piVar4);
      *piVar4 = iVar7;
      *puVar3 = local_4c;
    }
    uVar12 = *param_2;
    uVar11 = param_2[3];
    uVar10 = param_2[2];
    puVar5 = (undefined8 *)(*piVar4 + *puVar2 * 0x30);
    puVar5[1] = param_2[1];
    *puVar5 = uVar12;
    puVar5[3] = uVar11;
    puVar5[2] = uVar10;
    uVar10 = param_2[4];
    puVar5[5] = param_2[5];
    puVar5[4] = uVar10;
    *puVar2 = *puVar2 + 1;
    if (*(char *)((int)param_2 + 0x2c) != '\0') {
      FUN_1007c328(param_1 + 0x50,param_2,&local_50);
      uVar9 = local_50;
    }
    if (*puVar1 != 0xffffffff) {
      *(uint *)(*piVar4 + *puVar1 * 0x30 + 0x28) = uVar9;
    }
    *puVar1 = uVar9;
    if (*(uint *)(param_1 + 0x34) == 0xffffffff) {
      *(uint *)(param_1 + 0x34) = uVar9;
    }
  }
  else {
    piVar4 = (int *)(*(int *)(param_1 + 0x28) + local_50 * 0x30);
    if (*piVar4 != 0) {
      local_50 = piVar4[10];
    }
    piVar4 = (int *)(param_1 + 0x28);
    if (local_50 == 0xffffffff) goto LAB_1007bca4;
    if (*(char *)((int)param_2 + 0x2c) != '\0') {
      FUN_1007c328(param_1 + 0x50,param_2,&local_50);
    }
    *(undefined4 *)(*piVar4 + local_50 * 0x30) = *(undefined4 *)param_2;
    *(undefined8 *)(*piVar4 + local_50 * 0x30 + 8) = param_2[1];
    *(undefined8 *)(*piVar4 + local_50 * 0x30 + 0x10) = param_2[2];
    uVar10 = param_2[3];
    iVar7 = *piVar4 + local_50 * 0x30;
    *(undefined8 *)(iVar7 + 0x20) = param_2[4];
    *(undefined8 *)(iVar7 + 0x18) = uVar10;
    *(char *)(*piVar4 + local_50 * 0x30 + 0x2c) = *(char *)((int)param_2 + 0x2c);
    *(undefined1 *)(*piVar4 + local_50 * 0x30 + 0x2d) = *(undefined1 *)((int)param_2 + 0x2d);
    *puVar1 = local_50;
  }
  *(int *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + 1;
LAB_1007bdb8:
  (*(code *)PTR_FUN_101910c4)(local_48);
  return;
}

