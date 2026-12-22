/*
 * FUN_18002eea8 at 18002eea8
 * undefined __fastcall FUN_18002eea8(ushort * param_1, ushort param_2, ushort param_3, uint param_4, uint param_5, uint param_6, int * param_7, longlong * param_8)
 * Address ranges: 18002eea8-18002f5b1
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18002eea8(ushort *param_1,ushort param_2,ushort param_3,uint param_4,uint param_5,
                  uint param_6,int *param_7,longlong *param_8)

{
  byte bVar1;
  ushort uVar2;
  ushort uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  ulonglong uVar7;
  ushort uVar8;
  uint *puVar9;
  uint *puVar10;
  ushort uVar11;
  uint *puVar13;
  ushort uVar14;
  uint *puVar15;
  uint uVar12;
  
  uVar2 = FUN_18002c7ec((longlong)param_7,*param_1,param_1[1],param_1[2],param_1[3],7,'\x01');
  uVar6 = (uint)uVar2;
  FUN_18002c15c((longlong)param_7,(uint)uVar2,7);
  if ((param_2 & 0xf0) == 0) {
    uVar8 = param_2 | 0x2000;
  }
  else {
    FUN_18002e59c(param_7,param_8,param_2,0xa4,uVar2,uVar2,7,0.01,'\x01');
    uVar8 = uVar2;
  }
  if (param_5 == 0) {
    uVar11 = 0;
    uVar3 = 0;
    if (param_4 == 0) goto LAB_18002f3b7;
  }
  else {
    uVar5 = uVar6;
    if (uVar8 == uVar2) {
      uVar3 = FUN_18002c7ec((longlong)param_7,0,0,0,0,7,'\0');
      uVar5 = (uint)uVar3;
    }
    uVar3 = FUN_18002c7ec((longlong)param_7,0,0,0,0,7,'\0');
    uVar14 = (ushort)uVar5;
    uVar12 = uVar6;
    if (param_4 != 0) {
      uVar12 = uVar5;
    }
    uVar11 = (ushort)uVar12;
    FUN_18002c15c((longlong)param_7,(uint)uVar3,7);
    bVar1 = FUN_18002c938((longlong)param_7,(uint)uVar3,0xa4);
    FUN_18002c2e4(param_7,0,uVar8,bVar1,0,'\x01');
    bVar1 = FUN_18002c938((longlong)param_7,(uint)uVar3,0xa4);
    uVar4 = FUN_1800553d4(param_7,(uint *)(param_7 + 0x60),(ulonglong)(uint)param_7[0x14],param_6,
                          bVar1,0,0);
    puVar15 = (uint *)(param_7 + 0x5f);
    *puVar15 = uVar4;
    FUN_180056464(param_8,(param_7[0x57] + param_7[0x4f] + uVar4) * 0x1000000 + 0x1000000 &
                          0x7f000000 | 0x50,(uint *)(param_7 + 0x4f),puVar15,
                  (uint *)(param_7 + 0x57),(uint *)0x0);
    FUN_18002c15c((longlong)param_7,uVar5,7);
    bVar1 = FUN_18002c938((longlong)param_7,uVar5,0xa4);
    FUN_18002c2e4(param_7,0,uVar8,bVar1,0,'\x01');
    bVar1 = FUN_18002c938((longlong)param_7,uVar5,0xa4);
    uVar5 = FUN_1800553d4(param_7,(uint *)(param_7 + 0x60),(ulonglong)(uint)param_7[0x14],param_5,
                          bVar1,0,0);
    *puVar15 = uVar5;
    FUN_180056464(param_8,(param_7[0x57] + param_7[0x4f] + uVar5) * 0x1000000 + 0x1000000 &
                          0x7f000000 | 0x50,(uint *)(param_7 + 0x4f),(uint *)(param_7 + 0x57),
                  puVar15,(uint *)0x0);
    FUN_18002c15c((longlong)param_7,uVar12,7);
    bVar1 = FUN_18002c938((longlong)param_7,uVar12,0xa4);
    FUN_18002c2e4(param_7,0,uVar14,bVar1,0,'\0');
    bVar1 = FUN_18002c938((longlong)param_7,uVar12,0xa4);
    FUN_18002c2e4(param_7,1,uVar3,bVar1,0,'\0');
    FUN_180056464(param_8,(*puVar15 + param_7[0x57] + param_7[0x4f]) * 0x1000000 + 0x1000000 &
                          0x7f000000 | 1,(uint *)(param_7 + 0x4f),(uint *)(param_7 + 0x57),puVar15,
                  (uint *)0x0);
    FUN_18002c8fc((longlong)param_7,uVar3);
    uVar3 = uVar11;
    if (param_4 == 0) {
      if (uVar14 != uVar2) {
        FUN_18002c8fc((longlong)param_7,uVar14);
      }
      goto LAB_18002f3b7;
    }
  }
  uVar11 = uVar3;
  puVar13 = (uint *)(param_7 + 0x5f);
  puVar15 = (uint *)(param_7 + 0x57);
  uVar3 = uVar2;
  if (uVar11 == uVar2) {
    uVar3 = FUN_18002c7ec((longlong)param_7,0,0,0,0,7,'\0');
  }
  uVar5 = (uint)uVar3;
  FUN_18002c15c((longlong)param_7,uVar5,7);
  bVar1 = FUN_18002c938((longlong)param_7,uVar5,0xa4);
  FUN_18002c2e4(param_7,0,uVar8,bVar1,0,'\x01');
  bVar1 = FUN_18002c938((longlong)param_7,uVar5,0xe4);
  uVar5 = FUN_1800553d4(param_7,(uint *)(param_7 + 0x60),(ulonglong)(uint)param_7[0x14],param_4,
                        bVar1,0,0);
  puVar9 = (uint *)(param_7 + 0x4f);
  *puVar13 = uVar5;
  FUN_180056464(param_8,(*puVar15 + *puVar9 + uVar5) * 0x1000000 + 0x1000000 & 0x7f000000 | 0x20,
                puVar9,puVar15,puVar13,(uint *)0x0);
  if (uVar11 != 0) {
    FUN_18002c15c((longlong)param_7,(uint)uVar2,7);
    bVar1 = FUN_18002c938((longlong)param_7,uVar6,0xa4);
    FUN_18002c2e4(param_7,0,uVar11,bVar1,0,'\0');
    bVar1 = FUN_18002c938((longlong)param_7,uVar6,0xa4);
    FUN_18002c2e4(param_7,1,uVar3,bVar1,0,'\0');
    FUN_180056464(param_8,(*puVar13 + *puVar15 + *puVar9) * 0x1000000 + 0x1000000 & 0x7f000000 |
                          0x3c,puVar9,puVar15,puVar13,(uint *)0x0);
  }
  if (uVar11 == uVar2) {
    FUN_18002c8fc((longlong)param_7,uVar3);
  }
LAB_18002f3b7:
  FUN_18002c15c((longlong)param_7,uVar6,1);
  FUN_18002c2e4(param_7,0,uVar2,0,0,'\0');
  FUN_18002c2e4(param_7,1,uVar2,0x55,0,'\0');
  puVar15 = (uint *)(param_7 + 0x5f);
  puVar13 = (uint *)(param_7 + 0x57);
  puVar9 = (uint *)(param_7 + 0x4f);
  uVar5 = (*puVar15 + *puVar13 + *puVar9) * 0x1000000 + 0x1000000 & 0x7f000000 | 1;
  FUN_180056464(param_8,uVar5,puVar9,puVar13,puVar15,(uint *)0x0);
  FUN_18002c2e4(param_7,1,uVar2,0xaa,0,'\0');
  uVar7 = (ulonglong)uVar5;
  FUN_180056464(param_8,uVar5,puVar9,puVar13,puVar15,(uint *)0x0);
  if (((byte)param_3 & 0xf0) == 0x10) {
    FUN_180056464(param_8,(*puVar13 + *puVar9) * 0x1000000 + 0x1000000 & 0x7f000000 | 0x3b,puVar9,
                  puVar13,(uint *)0x0,(uint *)0x0);
    FUN_18002c15c((longlong)param_7,(uint)param_3,0xf);
    FUN_18002c2e4(param_7,0,param_3,0xe4,0,'\0');
    FUN_18002c2e4(param_7,1,uVar2,0,0,'\0');
    uVar6 = (*puVar15 + *puVar13 + *puVar9) * 0x1000000 + 0x1000000 & 0x7f000000 | 1;
    puVar10 = puVar13;
  }
  else {
    FUN_18002c734((longlong)param_7,uVar7,uVar6,0);
    puVar15 = (uint *)0x0;
    uVar6 = *puVar13 * 0x1000000 + 0x1000000 & 0x7f000000 | 0x4000d;
    puVar10 = (uint *)0x0;
    puVar9 = puVar13;
  }
  FUN_180056464(param_8,uVar6,puVar9,puVar10,puVar15,(uint *)0x0);
  FUN_18002c8fc((longlong)param_7,uVar11);
  FUN_18002c8fc((longlong)param_7,uVar2);
  *(undefined1 *)(param_7 + 0x2b) = 0;
  return;
}

