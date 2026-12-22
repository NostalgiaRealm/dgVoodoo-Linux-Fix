/*
 * FUN_10032f80 at 10032f80
 * undefined FUN_10032f80(void)
 * Address ranges: 10032f80-10033067
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10032f80(int *param_1)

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
  FUN_10013ba0(iVar1);
  iVar3 = *(int *)(iVar1 + 0x2d68);
  iVar4 = *(int *)(iVar1 + 0x2d98);
  lVar10 = *(longlong *)(iVar1 + 0x2d58);
  lVar9 = *(longlong *)(iVar1 + 0x2d88);
  iVar5 = *(int *)(iVar1 + 0x2d60);
  iVar6 = *(int *)(iVar1 + 0x2d90);
  iVar7 = *(int *)(iVar1 + 0x2d64);
  iVar8 = *(int *)(iVar1 + 0x2d94);
  puVar2[1] = (ulonglong)(uint)(*(int *)(iVar1 + 0x2d48) - *(int *)(iVar1 + 0x2d78));
  *puVar2 = 0;
  puVar2[3] = lVar10 - lVar9;
  puVar2[2] = 0;
  puVar2[5] = (ulonglong)(uint)(iVar3 - iVar4);
  puVar2[4] = CONCAT44(iVar7 - iVar8,iVar5 - iVar6);
  return;
}

