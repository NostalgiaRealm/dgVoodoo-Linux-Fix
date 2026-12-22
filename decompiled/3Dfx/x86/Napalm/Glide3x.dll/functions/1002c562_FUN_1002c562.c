/*
 * FUN_1002c562 at 1002c562
 * undefined __fastcall FUN_1002c562(int param_1, int * param_2, void * param_3, uint param_4)
 * Address ranges: 1002c562-1002c7c2
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1002c562(int param_1,int *param_2,void *param_3,uint param_4)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  byte bVar6;
  uint uVar7;
  uint *puVar8;
  uint uVar9;
  ushort uVar10;
  uint uVar11;
  int *piVar12;
  int iVar13;
  uint *puVar14;
  byte bVar15;
  char cVar16;
  uint local_14;
  
  iVar13 = ((uint)(*(int *)(param_1 + 0x74) != 0) + *(int *)(param_1 + 0xac) * 2) * 0x10;
  if (((*(int *)(&DAT_1005eed8 + iVar13) != 0xff) || (*(int *)(&DAT_1005eedc + iVar13) != 0xff)) ||
     (*(int *)(&DAT_1005eee0 + iVar13) != 0xff)) {
    uVar7 = FUN_10026ded(param_2,param_4,0,0,0,0,7,param_3);
    uVar11 = uVar7 & 0xffff;
    uVar10 = (ushort)uVar7 & 0xf0;
    if ((uVar10 != 0x80) && (uVar10 != 0xf0)) {
      uVar11 = FUN_10026cbc((int)param_2,0,0,0,0,7,'\0');
      uVar11 = uVar11 & 0xffff;
    }
    FUN_100298d1(param_2,param_3,param_4,0xa4,uVar11,uVar11,7,0.01,'\x01');
    FUN_100267ec((int)param_2,(ushort)uVar11,7);
    cVar16 = '\0';
    bVar15 = 0;
    bVar6 = FUN_10026d97((int)param_2,uVar11,0xa4);
    FUN_100268b8(param_2,0,uVar11,bVar6,bVar15,cVar16);
    uVar7 = 0;
    if (((byte)uVar11 & 0xf0) == 0x80) {
      uVar7 = (uint)param_2[(uVar11 & 0xf) + 0x24] >> 0x12 & 0xffffff03;
    }
    local_14 = *(uint *)(&DAT_1005eed8 + iVar13);
    puVar14 = (uint *)(&DAT_1005eee0 + iVar13);
    uVar3 = *puVar14;
    puVar8 = (uint *)(&DAT_1005eedc + iVar13);
    if ((char)uVar7 != '\0') {
      local_14 = 0;
      puVar8 = (uint *)(&DAT_1005eed8 + iVar13);
      puVar14 = (uint *)(&DAT_1005eedc + iVar13);
    }
    uVar4 = *puVar8;
    piVar12 = param_2 + 0x5d;
    uVar5 = *puVar14;
    *piVar12 = 5;
    uVar9 = FUN_1004f204(4,0xe4,0,4,0,0,0);
    param_2[0x5e] = uVar9;
    param_2[0x5f] = local_14;
    param_2[0x61] = uVar5;
    param_2[0x60] = uVar4;
    param_2[0x62] = -(uint)((uVar7 & 0xff) != 0) & uVar3;
    piVar1 = param_2 + 0x4d;
    piVar2 = param_2 + 0x55;
    FUN_1004f03c(param_3,(*piVar1 + *piVar2) * 0x1000000 + 0x6000000U & 0x7f000000 | 1,piVar1,piVar2
                 ,piVar12,(int *)0x0);
    FUN_1004f03c(param_3,(*piVar2 + *piVar1) * 0x1000000 + 0x1000000U & 0x7f000000 | 0x56,piVar1,
                 piVar2,(int *)0x0,(int *)0x0);
    FUN_100267ec((int)param_2,0x70,7);
    FUN_100268b8(param_2,0,uVar11,0xa4,0,'\0');
    FUN_10026c38(piVar12,-0x5c,0x3b808081);
    FUN_1004f03c(param_3,(*piVar12 + *piVar2 + *piVar1) * 0x1000000 + 0x1000000U & 0x7f000000 |
                         0x2038,piVar1,piVar2,piVar12,(int *)0x0);
    if ((ushort)uVar11 != (ushort)param_4) {
      FUN_10026d6c((int)param_2,uVar11);
    }
  }
  return;
}

