/*
 * FUN_10035190 at 10035190
 * undefined __fastcall FUN_10035190(int param_1, int * param_2, void * param_3, uint param_4)
 * Address ranges: 10035190-100353e4
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10035190(int param_1,int *param_2,void *param_3,uint param_4)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  byte bVar5;
  uint uVar6;
  uint *puVar7;
  uint uVar8;
  ushort uVar9;
  uint uVar10;
  int *piVar11;
  uint uVar12;
  uint *puVar13;
  byte bVar14;
  char cVar15;
  uint local_14;
  
  uVar12 = -(uint)(*(int *)(param_1 + 0x74) != 0) & 0x10;
  if (((*(int *)(&DAT_10058ea8 + uVar12) != 0xff) || (*(int *)(&DAT_10058eac + uVar12) != 0xff)) ||
     (*(int *)(&DAT_10058eb0 + uVar12) != 0xff)) {
    uVar6 = FUN_1003092a(param_2,param_4,0,0,0,0,7,param_3);
    uVar10 = uVar6 & 0xffff;
    uVar9 = (ushort)uVar6 & 0xf0;
    if ((uVar9 != 0x80) && (uVar9 != 0xf0)) {
      uVar10 = FUN_100307f9((int)param_2,0,0,0,0,7,'\0');
      uVar10 = uVar10 & 0xffff;
    }
    FUN_10033196(param_2,param_3,param_4,0xa4,uVar10,uVar10,7,0.01,'\x01');
    FUN_1003038c((int)param_2,(ushort)uVar10,7);
    cVar15 = '\0';
    bVar14 = 0;
    bVar5 = FUN_100308d4((int)param_2,uVar10,0xa4);
    FUN_1003043c(param_2,0,uVar10,bVar5,bVar14,cVar15);
    uVar6 = 0;
    if (((byte)uVar10 & 0xf0) == 0x80) {
      uVar6 = (uint)param_2[(uVar10 & 0xf) + 0x24] >> 0x12 & 0xffffff03;
    }
    local_14 = *(uint *)(&DAT_10058ea8 + uVar12);
    puVar13 = (uint *)(&DAT_10058eb0 + uVar12);
    uVar3 = *puVar13;
    puVar7 = (uint *)(&DAT_10058eac + uVar12);
    if ((char)uVar6 != '\0') {
      local_14 = 0;
      puVar7 = (uint *)(&DAT_10058ea8 + uVar12);
      puVar13 = (uint *)(&DAT_10058eac + uVar12);
    }
    uVar12 = *puVar7;
    piVar11 = param_2 + 0x5d;
    uVar4 = *puVar13;
    *piVar11 = 5;
    uVar8 = FUN_100492f5(4,0xe4,0,4,0,0,0);
    param_2[0x5e] = uVar8;
    param_2[0x5f] = local_14;
    param_2[0x61] = uVar4;
    param_2[0x60] = uVar12;
    param_2[0x62] = -(uint)((uVar6 & 0xff) != 0) & uVar3;
    piVar1 = param_2 + 0x4d;
    piVar2 = param_2 + 0x55;
    FUN_1004912d(param_3,(*piVar1 + *piVar2) * 0x1000000 + 0x6000000U & 0x7f000000 | 1,piVar1,piVar2
                 ,piVar11,(int *)0x0);
    FUN_1004912d(param_3,(*piVar2 + *piVar1) * 0x1000000 + 0x1000000U & 0x7f000000 | 0x56,piVar1,
                 piVar2,(int *)0x0,(int *)0x0);
    FUN_1003038c((int)param_2,0x70,7);
    FUN_1003043c(param_2,0,uVar10,0xa4,0,'\0');
    FUN_10030775(piVar11,-0x5c,0x3b808081);
    FUN_1004912d(param_3,(*piVar11 + *piVar2 + *piVar1) * 0x1000000 + 0x1000000U & 0x7f000000 |
                         0x2038,piVar1,piVar2,piVar11,(int *)0x0);
    if ((ushort)uVar10 != (ushort)param_4) {
      FUN_100308a9((int)param_2,uVar10);
    }
  }
  return;
}

