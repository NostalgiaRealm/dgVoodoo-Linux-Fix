/*
 * FUN_10002eda at 10002eda
 * undefined4 __stdcall FUN_10002eda(int param_1, undefined4 param_2)
 * Address ranges: 10002eda-10002f9e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_10002eda(int param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  uint *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  uint local_54 [7];
  uint local_38 [6];
  undefined4 local_20;
  uint local_1c [6];
  
  iVar6 = param_1 * 0x230;
  uVar2 = (**(code **)(*(int *)(&DAT_1006c2b0)[param_1 * 0x8c] + 0x48))(local_1c,param_2);
  if ((local_1c[0] == 0) || (local_1c[1] == 0)) {
    uVar2 = uVar2 & 0xffffff00;
  }
  else {
    puVar3 = FUN_100031e8(local_1c,param_1,local_54);
    iVar1 = DAT_1006c210;
    puVar7 = local_38;
    for (iVar5 = 6; puVar7 = puVar7 + 1, iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar7 = *puVar3;
      puVar3 = puVar3 + 1;
    }
    puVar7 = local_38;
    puVar3 = (uint *)(&DAT_1006c448 + iVar6);
    for (iVar5 = 6; puVar7 = puVar7 + 1, iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar3 = *puVar7;
      puVar3 = puVar3 + 1;
    }
    puVar7 = local_1c;
    puVar3 = local_38;
    for (iVar5 = 6; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar3 = *puVar7;
      puVar7 = puVar7 + 1;
      puVar3 = puVar3 + 1;
    }
    local_20 = 0x1c;
    puVar7 = local_38;
    puVar3 = (uint *)(&DAT_1006c42c + iVar6);
    for (iVar5 = 7; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar3 = *puVar7;
      puVar7 = puVar7 + 1;
      puVar3 = puVar3 + 1;
    }
    if (*(int *)(iVar1 + 0x7fe) != 0) {
      *(int *)(&DAT_1006c440 + iVar6) = *(int *)(iVar1 + 0x7fe);
    }
    puVar4 = (undefined4 *)
             (**(code **)(*(int *)(&DAT_1006c2b0)[param_1 * 0x8c] + 0x44))(local_54,param_2);
    puVar8 = puVar4;
    puVar9 = (undefined4 *)(&DAT_1006c470 + iVar6);
    for (iVar5 = 6; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar9 = *puVar8;
      puVar8 = puVar8 + 1;
      puVar9 = puVar9 + 1;
    }
    (&DAT_1006c4a2)[iVar6] = 0;
    uVar2 = CONCAT31((int3)((uint)puVar4 >> 8),1);
  }
  return uVar2;
}

