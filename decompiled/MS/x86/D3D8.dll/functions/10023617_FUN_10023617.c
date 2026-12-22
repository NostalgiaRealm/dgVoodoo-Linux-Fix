/*
 * FUN_10023617 at 10023617
 * undefined4 __stdcall FUN_10023617(int param_1, undefined4 param_2)
 * Address ranges: 10023617-100236ec
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_10023617(int param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  undefined4 *puVar4;
  int iVar5;
  int unaff_EBX;
  int iVar6;
  int unaff_ESI;
  undefined4 *puVar7;
  uint *puVar8;
  undefined4 *puVar9;
  undefined1 local_54 [16];
  uint auStack_44 [6];
  undefined4 uStack_2c;
  uint auStack_28 [9];
  
  iVar6 = param_1 * 0x230;
  uVar2 = (**(code **)(*(int *)(&DAT_100bc720)[param_1 * 0x8c] + 0x48))(local_54,param_2);
  if ((unaff_ESI == 0) || (unaff_EBX == 0)) {
    uVar2 = uVar2 & 0xffffff00;
  }
  else {
    puVar3 = FUN_100238e9((uint *)&stack0xffffffa4,param_1,auStack_28);
    iVar1 = DAT_100bc2b4;
    puVar8 = auStack_44;
    for (iVar5 = 6; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar8 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar8 = puVar8 + 1;
    }
    puVar3 = auStack_44;
    puVar8 = (uint *)(&DAT_100bc8b8 + iVar6);
    for (iVar5 = 6; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar8 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar8 = puVar8 + 1;
    }
    puVar3 = (uint *)&stack0xffffffa4;
    puVar8 = auStack_44;
    for (iVar5 = 6; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar8 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar8 = puVar8 + 1;
    }
    uStack_2c = 0x1c;
    puVar3 = auStack_44;
    puVar8 = (uint *)(&DAT_100bc89c + iVar6);
    for (iVar5 = 7; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar8 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar8 = puVar8 + 1;
    }
    if (*(int *)(iVar1 + 0x7fe) != 0) {
      *(int *)(&DAT_100bc8b0 + iVar6) = *(int *)(iVar1 + 0x7fe);
    }
    puVar4 = (undefined4 *)
             (**(code **)(*(int *)(&DAT_100bc720)[param_1 * 0x8c] + 0x44))(auStack_28,param_2);
    puVar7 = puVar4;
    puVar9 = (undefined4 *)(&DAT_100bc8e0 + iVar6);
    for (iVar5 = 6; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar9 = *puVar7;
      puVar7 = puVar7 + 1;
      puVar9 = puVar9 + 1;
    }
    (&DAT_100bc912)[iVar6] = 0;
    uVar2 = CONCAT31((int3)((uint)puVar4 >> 8),1);
  }
  return uVar2;
}

