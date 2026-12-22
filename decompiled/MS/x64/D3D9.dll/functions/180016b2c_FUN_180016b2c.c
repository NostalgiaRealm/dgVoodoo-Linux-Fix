/*
 * FUN_180016b2c at 180016b2c
 * int __fastcall FUN_180016b2c(longlong param_1)
 * Address ranges: 180016b2c-180016be7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_180016b2c(longlong param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  
  iVar3 = *(int *)(param_1 + 0x50);
  uVar1 = *(uint *)(param_1 + 0xc);
  iVar2 = *(int *)(param_1 + 8);
  iVar4 = iVar3;
  uVar5 = FUN_180002848(iVar3);
  uVar10 = (uint)uVar5;
  uVar5 = FUN_1800027ec(iVar3);
  uVar8 = (uint)uVar5;
  uVar5 = FUN_180002668(iVar3);
  iVar7 = (int)uVar5;
  iVar3 = FUN_1800024a8(iVar4);
  iVar4 = FUN_180031cb8(iVar2,uVar1,1,iVar3,iVar7,uVar8,uVar10);
  iVar3 = *(int *)(param_1 + 0x54);
  iVar4 = iVar4 * (*(int *)(param_1 + 0x44) + 1);
  if (iVar3 != 0) {
    iVar7 = iVar3;
    uVar5 = FUN_180002848(iVar3);
    uVar6 = FUN_1800027ec(iVar3);
    uVar8 = (uint)uVar6;
    uVar6 = FUN_180002668(iVar3);
    iVar9 = (int)uVar6;
    iVar3 = FUN_1800024a8(iVar7);
    iVar3 = FUN_180031cb8(iVar2,uVar1,1,iVar3,iVar9,uVar8,(uint)uVar5);
    iVar4 = iVar4 + iVar3;
  }
  return iVar4;
}

