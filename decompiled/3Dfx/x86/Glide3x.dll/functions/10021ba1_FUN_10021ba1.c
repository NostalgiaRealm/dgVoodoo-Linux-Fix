/*
 * FUN_10021ba1 at 10021ba1
 * undefined __fastcall FUN_10021ba1(int param_1, int param_2, byte param_3)
 * Address ranges: 10021ba1-10021d64
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10021ba1(int param_1,int param_2,byte param_3)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char cVar6;
  ushort uVar7;
  ushort uVar8;
  ushort uVar9;
  ushort *puVar10;
  int iVar11;
  ushort uVar12;
  ushort uVar13;
  ushort uVar14;
  ushort uVar15;
  ushort uVar16;
  ushort uVar17;
  ushort *puVar18;
  
  puVar10 = (ushort *)(((param_3 != 0) - 1 & 0xffffffc8) + 0xe8 + param_2);
  iVar11 = ((param_3 != 0) - 1 & 0xffffffc8) + 0xf6 + param_2;
  uVar7 = (ushort)param_3 << 0xc;
  uVar8 = -(ushort)(*(int *)(param_1 + 0xd0 + (uint)param_3 * 0x20) != 0) & 0x100;
  uVar1 = *(undefined4 *)(param_1 + 0xc4 + (uint)param_3 * 0x20);
  uVar2 = *(uint *)(param_1 + 0xc0 + (uint)param_3 * 0x20);
  iVar3 = *(int *)(param_1 + 0xcc + (uint)param_3 * 0x20);
  iVar4 = *(int *)(param_1 + 0xd4 + (uint)param_3 * 0x20);
  iVar5 = *(int *)(param_1 + 0xd8 + (uint)param_3 * 0x20);
  if ((param_3 == 0) && (*(int *)(param_1 + 0xa0) != 0)) {
    uVar9 = *(ushort *)(param_2 + 0x100);
    cVar6 = FUN_10021483();
    uVar12 = 0x2040;
    if (cVar6 == '\0') {
      if ((uVar9 & 0xff0) == 0x100) {
        uVar12 = 0x2050;
      }
      else {
        uVar12 = uVar9 | 0x4000;
      }
    }
  }
  else {
    uVar12 = (-(ushort)(*(int *)(param_1 + 200 + (uint)param_3 * 0x20) != 0) & 0x10) + 0x2040 |
             uVar7;
  }
  uVar9 = 0x2040;
  uVar13 = 0x2040;
  if ((iVar3 != 0) && (uVar13 = 0x2050, iVar3 == 1)) {
    uVar13 = *(ushort *)(iVar11 + 10);
  }
  uVar13 = uVar13 | uVar7;
  uVar14 = 0x2050;
  if (iVar4 == 0) {
    uVar14 = 0x2040;
  }
  uVar14 = uVar14 | 0x1000;
  if ((iVar5 != 0) && (uVar9 = 0x2050, iVar5 == 1)) {
    uVar9 = *(ushort *)(iVar11 + 10);
  }
  uVar17 = 0;
  puVar18 = puVar10;
  uVar15 = uVar8;
  uVar16 = uVar7;
  uVar9 = FUN_1002192b(uVar1,uVar12,uVar9 | 0x1000,uVar14,*(ushort *)(iVar11 + 10));
  FUN_100219cb(uVar2,uVar9 | uVar7,uVar13,uVar12,uVar14,uVar15,uVar16,uVar17,(undefined4 *)puVar18);
  FUN_10021d65(puVar10,uVar8,uVar7);
  return;
}

