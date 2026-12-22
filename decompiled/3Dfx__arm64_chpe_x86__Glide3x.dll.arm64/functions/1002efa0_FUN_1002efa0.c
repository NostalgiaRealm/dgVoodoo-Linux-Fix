/*
 * FUN_1002efa0 at 1002efa0
 * undefined FUN_1002efa0(void)
 * Address ranges: 1002efa0-1002f087
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1002efa0(int *param_1)

{
  int iVar1;
  undefined8 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  longlong lVar9;
  longlong lVar10;
  
  iVar1 = *param_1;
  puVar2 = (undefined8 *)param_1[1];
  FUN_100118a0(iVar1);
  iVar3 = *(int *)(iVar1 + 0x2c20);
  iVar4 = *(int *)(iVar1 + 0x2c50);
  lVar10 = *(longlong *)(iVar1 + 0x2c10);
  lVar9 = *(longlong *)(iVar1 + 0x2c40);
  iVar5 = *(int *)(iVar1 + 0x2c18);
  iVar6 = *(int *)(iVar1 + 0x2c48);
  iVar7 = *(int *)(iVar1 + 0x2c1c);
  iVar8 = *(int *)(iVar1 + 0x2c4c);
  puVar2[1] = (ulonglong)(uint)(*(int *)(iVar1 + 0x2c00) - *(int *)(iVar1 + 0x2c30));
  *puVar2 = 0;
  puVar2[3] = lVar10 - lVar9;
  puVar2[2] = 0;
  puVar2[5] = (ulonglong)(uint)(iVar3 - iVar4);
  puVar2[4] = CONCAT44(iVar7 - iVar8,iVar5 - iVar6);
  return;
}

