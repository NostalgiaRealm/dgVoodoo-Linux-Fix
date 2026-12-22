/*
 * FUN_1002e694 at 1002e694
 * undefined __fastcall FUN_1002e694(int param_1, uint param_2, int param_3, byte param_4)
 * Address ranges: 1002e694-1002e77f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1002e694(int param_1,uint param_2,int param_3,byte param_4)

{
  ushort uVar1;
  ushort uVar2;
  uint uVar3;
  ushort uVar4;
  int iVar5;
  ushort uVar6;
  ushort *puVar7;
  int iVar8;
  ushort uVar9;
  ushort uVar10;
  ushort uVar11;
  ushort uVar12;
  ushort *puVar13;
  undefined4 local_10;
  undefined4 local_8;
  
  iVar8 = param_2 * 0xe + param_3;
  puVar7 = (ushort *)(((param_4 != 0) - 1 & 0xffffffc8) + 0xf6 + iVar8);
  if (param_2 < 2) {
    uVar9 = *(ushort *)(((param_4 != 0) - 1 & 0xffffffc8) + 0x10e + iVar8);
  }
  else {
    uVar9 = 0;
  }
  uVar1 = (ushort)param_4 << 0xc;
  iVar8 = param_2 * 0x180 + param_1;
  if (param_4 == 0) {
    local_10 = *(uint *)(iVar8 + 0x100);
    local_8 = *(uint *)(iVar8 + 0x104);
    iVar5 = 0x108;
  }
  else {
    local_10 = *(uint *)(iVar8 + 0x110);
    local_8 = *(uint *)(iVar8 + 0x114);
    iVar5 = 0x118;
  }
  uVar10 = (ushort)param_2;
  uVar6 = -(ushort)(*(int *)(iVar5 + iVar8) != 0) & 0x100;
  uVar12 = uVar10 + 1;
  uVar2 = uVar10 | 0x3010;
  uVar4 = uVar10 | uVar1 | 0x2010;
  puVar13 = puVar7;
  uVar10 = uVar6;
  uVar11 = uVar1;
  uVar3 = FUN_1002e491(param_1,local_8,param_2,uVar9);
  FUN_1002e5aa(local_10,(ushort)uVar3 | uVar1,uVar9,uVar4,uVar2,uVar10,uVar11,uVar12,
               (undefined4 *)puVar13);
  FUN_1002e944(puVar7,uVar6,uVar1);
  return;
}

