/*
 * FUN_100245f2 at 100245f2
 * undefined __fastcall FUN_100245f2(int param_1, uint param_2, int param_3, short param_4)
 * Address ranges: 100245f2-1002474e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_100245f2(int param_1,uint param_2,int param_3,short param_4)

{
  int iVar1;
  ushort uVar2;
  ushort uVar3;
  undefined1 uVar4;
  ushort uVar5;
  ushort uVar6;
  uint uVar7;
  uint uVar8;
  char cVar9;
  int iVar10;
  ushort *puVar11;
  longlong lVar12;
  
  iVar10 = param_2 * 0xe + param_3;
  cVar9 = (char)param_4;
  puVar11 = (ushort *)(((cVar9 != '\0') - 1 & 0xffffffc8) + 0xf6 + iVar10);
  if (param_2 < 2) {
    uVar6 = *(ushort *)(((cVar9 != '\0') - 1 & 0xffffffc8) + 0x10e + iVar10);
  }
  else {
    uVar6 = 0;
  }
  iVar10 = param_2 * 0x250 + param_1;
  uVar7 = (cVar9 != '\0') - 1 & 0xffffffd0;
  uVar2 = -(ushort)(*(int *)(uVar7 + 0x174 + iVar10) != 0) & 0x100;
  uVar3 = (ushort)param_2;
  puVar11[5] = uVar3 + 1 | uVar2 | param_4 << 0xc | 0xf0;
  uVar5 = FUN_100243b5(*(uint *)(uVar7 + 0x150 + iVar10),*(int *)(uVar7 + 0x160 + iVar10),uVar3,
                       uVar6,cVar9,1);
  puVar11[1] = uVar5;
  uVar5 = FUN_100243b5(*(uint *)(uVar7 + 0x154 + iVar10),*(int *)(uVar7 + 0x164 + iVar10),uVar3,
                       uVar6,cVar9,2);
  puVar11[2] = uVar5;
  uVar5 = FUN_100243b5(*(uint *)(uVar7 + 0x158 + iVar10),*(int *)(uVar7 + 0x168 + iVar10),uVar3,
                       uVar6,cVar9,3);
  *puVar11 = uVar5;
  uVar5 = FUN_100243b5(*(uint *)(uVar7 + 0x15c + iVar10),*(int *)(uVar7 + 0x16c + iVar10),uVar3,
                       uVar6,cVar9,4);
  puVar11[3] = uVar5;
  lVar12 = FUN_10056ac0();
  uVar8 = (uint)lVar12;
  if (uVar8 == 0) {
    uVar4 = 0xff;
  }
  else {
    iVar1 = 0;
    if (uVar8 != 0) {
      for (; (uVar8 >> iVar1 & 1) == 0; iVar1 = iVar1 + 1) {
      }
    }
    uVar4 = (undefined1)iVar1;
  }
  *(undefined1 *)(puVar11 + 4) = uVar4;
  uVar6 = FUN_100243b5(*(uint *)(uVar7 + 0x150 + iVar10),1,uVar3,uVar6,cVar9,1);
  puVar11[6] = uVar6;
  FUN_1002494b(puVar11,uVar2,param_4 << 0xc);
  return;
}

