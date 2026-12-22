/*
 * FUN_1002474f at 1002474f
 * undefined __fastcall FUN_1002474f(int param_1, int param_2, short param_3)
 * Address ranges: 1002474f-1002494a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1002474f(int param_1,int param_2,short param_3)

{
  int iVar1;
  ushort uVar2;
  char cVar3;
  undefined1 uVar4;
  ushort uVar5;
  ushort uVar6;
  ushort uVar7;
  ushort *puVar8;
  uint uVar9;
  uint uVar10;
  char cVar11;
  int iVar12;
  ushort extraout_DX;
  longlong lVar13;
  
  cVar11 = (char)param_3;
  uVar6 = *(ushort *)(param_2 + 0x100);
  puVar8 = (ushort *)(((cVar11 != '\0') - 1 & 0xffffffc8) + 0xe8 + param_2);
  uVar9 = (cVar11 != '\0') - 1 & 0xffffffd0;
  uVar2 = -(ushort)(*(int *)(uVar9 + 0x114 + param_1) != 0) & 0x100;
  uVar5 = FUN_10024519(*(uint *)(param_1 + 0xf0),1,uVar6,0,0,cVar11,1);
  uVar6 = FUN_10024519(*(uint *)(param_1 + 0xf4),1,uVar6,0,0,cVar11,2);
  puVar8[5] = uVar2 | param_3 << 0xc | 0xf0;
  iVar12 = ((cVar11 != '\0') - 1 & 0xffffffc8) + 0x100;
  uVar7 = FUN_10024519(*(uint *)(uVar9 + 0xf0 + param_1),*(int *)(uVar9 + 0x100 + param_1),
                       *(ushort *)(iVar12 + param_2),0,0,cVar11,1);
  puVar8[1] = uVar7;
  if ((cVar11 == '\0') && (*(int *)(param_1 + 0xa0) != 0)) {
    cVar3 = FUN_10023f50();
    if (cVar3 == '\0') {
      if ((extraout_DX & 0xff0) == 0x100) {
        uVar7 = 0x2050;
      }
      else {
        uVar7 = extraout_DX | 0x4000;
      }
    }
    else {
      uVar7 = 0x2040;
    }
  }
  else {
    uVar7 = FUN_10024519(*(uint *)(uVar9 + 0xf4 + param_1),*(int *)(uVar9 + 0x104 + param_1),
                         *(ushort *)(iVar12 + param_2),0,0,cVar11,2);
  }
  puVar8[2] = uVar7;
  uVar7 = FUN_10024519(*(uint *)(uVar9 + 0xf8 + param_1),*(int *)(uVar9 + 0x108 + param_1),
                       *(ushort *)(iVar12 + param_2),uVar6,uVar5,cVar11,3);
  *puVar8 = uVar7;
  uVar6 = FUN_10024519(*(uint *)(uVar9 + 0xfc + param_1),*(int *)(uVar9 + 0x10c + param_1),
                       *(ushort *)(iVar12 + param_2),uVar6,uVar5,cVar11,4);
  puVar8[3] = uVar6;
  lVar13 = FUN_10056ac0();
  uVar10 = (uint)lVar13;
  if (uVar10 == 0) {
    uVar4 = 0xff;
  }
  else {
    iVar1 = 0;
    if (uVar10 != 0) {
      for (; (uVar10 >> iVar1 & 1) == 0; iVar1 = iVar1 + 1) {
      }
    }
    uVar4 = (undefined1)iVar1;
  }
  *(undefined1 *)(puVar8 + 4) = uVar4;
  uVar6 = FUN_10024519(*(uint *)(uVar9 + 0xf0 + param_1),1,*(ushort *)(iVar12 + param_2),0,0,cVar11,
                       1);
  puVar8[6] = uVar6;
  FUN_1002494b(puVar8,uVar2,param_3 << 0xc);
  return;
}

