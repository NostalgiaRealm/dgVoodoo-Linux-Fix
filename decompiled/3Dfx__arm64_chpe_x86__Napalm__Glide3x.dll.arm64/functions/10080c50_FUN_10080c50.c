/*
 * FUN_10080c50 at 10080c50
 * undefined FUN_10080c50(void)
 * Address ranges: 10080c50-10080e27
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10080c50(int *param_1,undefined4 param_2,uint *param_3,uint *param_4,uint *param_5,
                 uint *param_6)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint *puVar8;
  uint *puVar9;
  undefined8 uVar10;
  
  if ((char)param_1[3] != '\0') {
    if (param_3 == (uint *)0x0) {
      param_3 = &DAT_100ac918;
    }
    if (param_4 == (uint *)0x0) {
      param_4 = &DAT_100ac918;
    }
    if (param_5 == (uint *)0x0) {
      param_5 = &DAT_100ac918;
    }
    if (param_6 == (uint *)0x0) {
      param_6 = &DAT_100ac918;
    }
    piVar1 = param_1 + 1;
    iVar5 = (*param_3 + *param_4 + *param_5 + *param_6) * 4;
    iVar2 = iVar5 + 4;
    if ((uint)param_1[2] < (*piVar1 - *param_1) + iVar5 + 4U) {
      FUN_100809d0(param_1,iVar2);
    }
    puVar3 = (undefined4 *)*piVar1;
    puVar8 = param_3 + 1;
    *puVar3 = param_2;
    uVar4 = *param_3;
    puVar9 = puVar3 + 1;
    for (uVar6 = uVar4 >> 1; uVar6 != 0; uVar6 = uVar6 - 1) {
      uVar10 = *(undefined8 *)puVar8;
      puVar8 = puVar8 + 2;
      *(undefined8 *)puVar9 = uVar10;
      puVar9 = puVar9 + 2;
    }
    if ((uVar4 & 1) != 0) {
      *puVar9 = *puVar8;
    }
    uVar4 = *param_3;
    puVar8 = param_4 + 1;
    uVar6 = *param_4;
    puVar9 = puVar3 + uVar4 + 1;
    for (uVar7 = uVar6 >> 1; uVar7 != 0; uVar7 = uVar7 - 1) {
      uVar10 = *(undefined8 *)puVar8;
      puVar8 = puVar8 + 2;
      *(undefined8 *)puVar9 = uVar10;
      puVar9 = puVar9 + 2;
    }
    if ((uVar6 & 1) != 0) {
      *puVar9 = *puVar8;
    }
    puVar8 = param_5 + 1;
    uVar6 = *param_5;
    iVar5 = *param_4 + uVar4;
    puVar9 = puVar3 + iVar5 + 1;
    for (uVar4 = uVar6 >> 1; uVar4 != 0; uVar4 = uVar4 - 1) {
      uVar10 = *(undefined8 *)puVar8;
      puVar8 = puVar8 + 2;
      *(undefined8 *)puVar9 = uVar10;
      puVar9 = puVar9 + 2;
    }
    if ((uVar6 & 1) != 0) {
      *puVar9 = *puVar8;
    }
    puVar8 = param_6 + 1;
    uVar4 = *param_6;
    puVar9 = puVar3 + *param_5 + iVar5 + 1;
    for (uVar6 = uVar4 >> 1; uVar6 != 0; uVar6 = uVar6 - 1) {
      uVar10 = *(undefined8 *)puVar8;
      puVar8 = puVar8 + 2;
      *(undefined8 *)puVar9 = uVar10;
      puVar9 = puVar9 + 2;
    }
    if ((uVar4 & 1) != 0) {
      *puVar9 = *puVar8;
    }
    *piVar1 = *piVar1 + iVar2;
  }
  return;
}

