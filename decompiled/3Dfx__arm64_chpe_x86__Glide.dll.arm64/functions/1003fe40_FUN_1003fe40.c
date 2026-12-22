/*
 * FUN_1003fe40 at 1003fe40
 * undefined FUN_1003fe40(void)
 * Address ranges: 1003fe40-1003ff27
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1003fe40(int *param_1)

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
  FUN_100231a0(iVar1);
  iVar3 = *(int *)(iVar1 + 0x2b80);
  iVar4 = *(int *)(iVar1 + 0x2bb0);
  lVar10 = *(longlong *)(iVar1 + 0x2b70);
  lVar9 = *(longlong *)(iVar1 + 0x2ba0);
  iVar5 = *(int *)(iVar1 + 0x2b78);
  iVar6 = *(int *)(iVar1 + 0x2ba8);
  iVar7 = *(int *)(iVar1 + 0x2b7c);
  iVar8 = *(int *)(iVar1 + 0x2bac);
  puVar2[1] = (ulonglong)(uint)(*(int *)(iVar1 + 0x2b60) - *(int *)(iVar1 + 0x2b90));
  *puVar2 = 0;
  puVar2[3] = lVar10 - lVar9;
  puVar2[2] = 0;
  puVar2[5] = (ulonglong)(uint)(iVar3 - iVar4);
  puVar2[4] = CONCAT44(iVar7 - iVar8,iVar5 - iVar6);
  return;
}

