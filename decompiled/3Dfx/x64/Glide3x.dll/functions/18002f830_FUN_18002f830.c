/*
 * FUN_18002f830 at 18002f830
 * uint __fastcall FUN_18002f830(longlong param_1, uint * param_2, longlong * param_3, ulonglong param_4, char param_5)
 * Address ranges: 18002f830-18003069c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_18002f830(longlong param_1,uint *param_2,longlong *param_3,ulonglong param_4,char param_5)

{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  char cVar4;
  bool bVar5;
  byte bVar6;
  ushort uVar7;
  ushort uVar8;
  ushort uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  undefined8 uVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  uint local_54;
  
  uVar9 = (ushort)param_4;
  cVar4 = *(char *)(param_1 + 0x8c);
  bVar5 = true;
  uVar14 = param_4;
  if (cVar4 == '\x01') {
    local_54 = FUN_180055304((longlong)param_2,1,'\0');
    uVar13 = 0x150101;
LAB_18002f8ba:
    uVar15 = (ulonglong)local_54;
    FUN_18002e97c(param_2,param_3,uVar13,uVar14,local_54);
    if (local_54 == 0) {
      return 0;
    }
  }
  else {
    if (cVar4 == '\x02') {
      local_54 = FUN_180055304((longlong)param_2,1,'\0');
      uVar13 = 0x110101;
      goto LAB_18002f8ba;
    }
    if (cVar4 != '\x03') {
      return 0;
    }
    uVar15 = 0x190101;
    bVar5 = false;
    local_54 = 0x190101;
  }
  if ((*(uint *)(param_1 + 0x8c) & 0x300) == 0x200) {
    bVar5 = (bool)(bVar5 & (param_4 & 0xdf0) != 0);
  }
  if (bVar5) {
    uVar10 = FUN_180055304((longlong)param_2,4,'\x01');
    uVar11 = FUN_180055304((longlong)param_2,2,'\x01');
    FUN_180056308(param_2,param_3,0x34,(ulonglong)uVar11);
    FUN_180056308(param_2,param_3,0x33,(ulonglong)uVar11);
    FUN_180056308(param_2,param_3,0x1c,(ulonglong)uVar11);
    FUN_180056308(param_2,param_3,0x1e,(ulonglong)uVar11);
    FUN_180056308(param_2,param_3,0xa7,(ulonglong)uVar11);
    FUN_180056308(param_2,param_3,0x1e,(ulonglong)uVar10);
    FUN_180056308(param_2,param_3,0xa7,(ulonglong)uVar10);
    FUN_180056308(param_2,param_3,0xa7,(ulonglong)uVar10);
    FUN_180056308(param_2,param_3,0xa7,(ulonglong)uVar10);
    FUN_180056308(param_2,param_3,0xa7,(ulonglong)uVar10);
    FUN_180056308(param_2,param_3,0x1d,(ulonglong)uVar10);
    FUN_180056308(param_2,param_3,1,(ulonglong)uVar10);
    FUN_180056308(param_2,param_3,0x1e,(ulonglong)uVar11);
    FUN_180056308(param_2,param_3,0x1e,(ulonglong)uVar11);
    FUN_180056308(param_2,param_3,0x1e,(ulonglong)uVar11);
    FUN_180056308(param_2,param_3,0x1e,(ulonglong)uVar11);
    FUN_180056308(param_2,param_3,0xa7,(ulonglong)uVar10);
    FUN_180056308(param_2,param_3,0x1e,(ulonglong)uVar10);
    FUN_180056308(param_2,param_3,0xa7,(ulonglong)uVar11);
    FUN_180056308(param_2,param_3,0,(ulonglong)uVar11);
    FUN_180056308(param_2,param_3,0xe,(ulonglong)uVar11);
    FUN_180056308(param_2,param_3,0xa7,(ulonglong)uVar10);
    FUN_180056308(param_2,param_3,0xa7,(ulonglong)uVar11);
    FUN_180056308(param_2,param_3,0,(ulonglong)uVar10);
    FUN_1800553a4((longlong)param_2,uVar11);
    FUN_1800553a4((longlong)param_2,uVar10);
    local_54 = FUN_180055304((longlong)param_2,1,'\x01');
    uVar15 = (ulonglong)local_54;
    FUN_180056308(param_2,param_3,0x32,uVar15);
    param_2[3] = param_2[3] | 0x700;
  }
  uVar11 = (uint)uVar15;
  uVar10 = *(uint *)(param_1 + 0x8c) & 0x300;
  if (uVar10 == 0x100) {
LAB_1800305bf:
    if (param_5 == '\0') {
      uVar10 = 0x70;
    }
    else {
      uVar9 = FUN_18002c7ec((longlong)param_2,0,0,0,0,7,'\0');
      uVar10 = (uint)uVar9;
    }
    FUN_18002c15c((longlong)param_2,uVar10,7);
    uVar12 = FUN_180055958(param_2,param_2 + 0x58,uVar15,0,0,0);
    param_2[0x57] = uVar12;
    bVar6 = FUN_18002c938((longlong)param_2,uVar10,0xa4);
    uVar12 = FUN_1800553d4((int *)param_2,param_2 + 0x60,(ulonglong)param_2[0x14],0x80,bVar6,0,0);
    param_2[0x5f] = uVar12;
    uVar12 = (param_2[0x57] + param_2[0x4f] + uVar12) * 0x1000000 + 0x1000000 & 0x7f000000 | 0x2038;
  }
  else {
    if (uVar10 != 0x200) {
      if ((param_4 & 0xdf0) != 0) {
        if (param_5 == '\0') {
          uVar10 = 0x70;
        }
        else {
          uVar7 = FUN_18002c7ec((longlong)param_2,0,0,0,0,7,'\0');
          uVar10 = (uint)uVar7;
        }
        uVar8 = FUN_18002c970((int *)param_2,uVar9,(ushort)uVar10,0,0,0,7,param_3);
        uVar7 = uVar8;
        if (((uVar8 >> 0xd & 1) != 0) || ((uVar8 & 0xf00) == 0x100)) {
          if (((uVar8 & 0xf0) != 0xf0) && ((uVar8 & 0xf0) != 0x80)) {
            uVar7 = FUN_18002c7ec((longlong)param_2,0,0,0,0,7,'\0');
          }
          FUN_18002cbdc((int *)param_2,uVar8,uVar7,0,7,param_3,'\x01');
        }
        uVar8 = FUN_18002c7ec((longlong)param_2,uVar7,0,0,0,7,'\0');
        FUN_18002c15c((longlong)param_2,(uint)uVar8,7);
        bVar6 = FUN_18002c938((longlong)param_2,(uint)uVar8,0xa4);
        FUN_18002c2e4((int *)param_2,0,uVar7,bVar6,1,'\0');
        bVar6 = FUN_18002c938((longlong)param_2,(uint)uVar8,0xa4);
        uVar11 = FUN_1800553d4((int *)param_2,param_2 + 0x60,(ulonglong)param_2[0x14],0x80,bVar6,0,0
                              );
        puVar1 = param_2 + 0x57;
        puVar2 = param_2 + 0x4f;
        puVar3 = param_2 + 0x5f;
        *puVar3 = uVar11;
        FUN_180056464(param_3,(*puVar1 + *puVar2 + uVar11) * 0x1000000 + 0x1000000 & 0x7f000000,
                      puVar2,puVar1,puVar3,(uint *)0x0);
        FUN_18002c15c((longlong)param_2,uVar10,7);
        uVar11 = FUN_180055958(param_2,param_2 + 0x58,(ulonglong)local_54,0,0,0);
        *puVar1 = uVar11;
        bVar6 = FUN_18002c938((longlong)param_2,uVar10,0xa4);
        FUN_18002c2e4((int *)param_2,1,uVar8,bVar6,0,'\0');
        bVar6 = FUN_18002c938((longlong)param_2,uVar10,0xa4);
        FUN_18002c2e4((int *)param_2,2,uVar7,bVar6,0,'\0');
        FUN_180056464(param_3,(param_2[0x67] + *puVar3 + *puVar1 + *puVar2) * 0x1000000 + 0x1000000
                              & 0x7f000000 | 0x2032,puVar2,puVar1,puVar3,param_2 + 0x67);
        FUN_18002c8fc((longlong)param_2,uVar8);
        if ((uVar7 != uVar9) && (uVar7 != (ushort)uVar10)) {
          FUN_18002c8fc((longlong)param_2,uVar7);
        }
        goto LAB_1800302e4;
      }
      goto LAB_1800305bf;
    }
    if ((param_4 & 0xdf0) == 0) {
      uVar10 = 0x70;
      FUN_18002cbdc((int *)param_2,0,0x70,0,7,param_3,'\0');
      local_54 = uVar11;
      goto LAB_1800302e4;
    }
    if ((uVar9 & 0xff0) != 0x100) {
      if (param_5 == '\0') {
        uVar10 = 0x70;
      }
      else {
        uVar7 = FUN_18002c7ec((longlong)param_2,0,0,0,0,7,'\0');
        uVar10 = (uint)uVar7;
      }
      uVar8 = FUN_18002c970((int *)param_2,uVar9,(ushort)uVar10,0,0,0,7,param_3);
      uVar7 = uVar8;
      if (((uVar8 >> 0xd & 1) != 0) || ((uVar8 & 0xf00) == 0x100)) {
        if (((uVar8 & 0xf0) != 0xf0) && ((uVar8 & 0xf0) != 0x80)) {
          uVar7 = FUN_18002c7ec((longlong)param_2,0,0,0,0,7,'\0');
        }
        FUN_18002cbdc((int *)param_2,uVar8,uVar7,0,7,param_3,'\x01');
      }
      FUN_18002c15c((longlong)param_2,uVar10,7);
      puVar1 = param_2 + 0x57;
      uVar12 = FUN_180055958(param_2,param_2 + 0x58,(ulonglong)(uVar11 | 0x80000000),0,0,0);
      *puVar1 = uVar12;
      bVar6 = FUN_18002c938((longlong)param_2,uVar10,0xa4);
      FUN_18002c2e4((int *)param_2,1,uVar7,bVar6,0,'\0');
      puVar2 = param_2 + 0x5f;
      FUN_180056464(param_3,(*puVar1 + *puVar2 * 2 + param_2[0x4f]) * 0x1000000 + 0x1000000 &
                            0x7f000000 | 0x2032,param_2 + 0x4f,puVar1,puVar2,puVar2);
      local_54 = uVar11;
      if ((uVar7 != uVar9) && (uVar7 != (ushort)uVar10)) {
        FUN_18002c8fc((longlong)param_2,uVar7);
      }
      goto LAB_1800302e4;
    }
    if (param_5 == '\0') {
      uVar10 = 0x70;
    }
    else {
      uVar9 = FUN_18002c7ec((longlong)param_2,0,0,0,0,7,'\0');
      uVar10 = (uint)uVar9;
    }
    FUN_18002c15c((longlong)param_2,uVar10,7);
    uVar12 = FUN_180055958(param_2,param_2 + 0x58,(ulonglong)(uVar11 | 0x80000000),0,0,0);
    param_2[0x5f] = 5;
    param_2[0x57] = uVar12;
    param_2[0x60] = 0x4006;
    uVar12 = (param_2[0x4f] + uVar12) * 0x1000000 + 0xb000000 & 0x7f000000 | 0x2000;
    param_2[0x61] = 0x3f800000;
    param_2[0x62] = 0x3f800000;
    param_2[99] = 0x3f800000;
    param_2[100] = 0x3f800000;
  }
  FUN_180056464(param_3,uVar12,param_2 + 0x4f,param_2 + 0x57,param_2 + 0x5f,(uint *)0x0);
  local_54 = uVar11;
LAB_1800302e4:
  if (bVar5) {
    FUN_1800553a4((longlong)param_2,local_54);
  }
  return uVar10;
}

