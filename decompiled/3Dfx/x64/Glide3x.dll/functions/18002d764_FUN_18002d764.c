/*
 * FUN_18002d764 at 18002d764
 * undefined __fastcall FUN_18002d764(int * param_1, ushort * param_2, ushort param_3, byte param_4, byte param_5, longlong * param_6)
 * Address ranges: 18002d764-18002e598
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18002d764(int *param_1,ushort *param_2,ushort param_3,byte param_4,byte param_5,
                  longlong *param_6)

{
  int iVar1;
  byte bVar2;
  ushort uVar3;
  ushort uVar4;
  ushort uVar5;
  ulonglong uVar6;
  ushort uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  char cVar11;
  uint uVar12;
  undefined8 uVar13;
  ushort uVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  uint *puVar20;
  uint *puVar21;
  char local_a8;
  ushort local_a6;
  uint local_a4;
  
  uVar14 = param_2[1];
  uVar13 = 0;
  uVar7 = 0xff0;
  uVar8 = 0x2000;
  uVar4 = 0x300;
  if ((uVar14 & 0xdf0) == 0) {
    uVar14 = param_2[2];
LAB_18002d808:
    fVar15 = FUN_180029134(uVar14);
    uVar12 = (uint)uVar13;
    if (((fVar15 != 0.0) && ((uVar14 & uVar7) != uVar4)) || (uVar14 == 0)) goto LAB_18002d834;
  }
  else {
    if ((param_2[2] & 0xdf0) == 0) goto LAB_18002d808;
LAB_18002d834:
    uVar3 = FUN_18002c7ec((longlong)param_1,*param_2,param_2[3],0,(ushort)uVar13,param_4,'\x01');
    uVar6 = FUN_18002d0b8(param_1,param_2[1],param_2[2],0,uVar3,0,param_4,param_5,param_6,'\0',0);
    uVar12 = 0;
    uVar8 = 0x2000;
    *(undefined1 *)(param_1 + 0x2b) = 0;
    uVar7 = 0xff0;
    uVar4 = 0x300;
    uVar14 = uVar3 | 0x2000;
    if ((char)uVar6 != '\0') {
      uVar14 = uVar3;
    }
  }
  uVar3 = *param_2;
  fVar15 = FUN_180029134(uVar3);
  if ((fVar15 != 0.0) && ((uVar14 & uVar7) != uVar4)) {
    uVar4 = FUN_18002c7ec((longlong)param_1,uVar14,param_2[3],0,(ushort)uVar12,param_4,'\x01');
    uVar6 = FUN_18002d0b8(param_1,*param_2,0,0,uVar4,0,param_4,param_5,param_6,'\0',0);
    uVar12 = 0;
    uVar8 = 0x2000;
    *(undefined1 *)(param_1 + 0x2b) = 0;
    uVar7 = 0xff0;
    uVar3 = uVar4 | 0x2000;
    if ((char)uVar6 != '\0') {
      uVar3 = uVar4;
    }
  }
  fVar15 = 255.0;
  if (((ushort)uVar8 & uVar3) == 0) {
    fVar16 = 1.0;
  }
  else {
    fVar16 = 255.0;
  }
  if (((ushort)uVar8 & uVar14) == 0) {
    fVar19 = 1.0;
  }
  else {
    fVar19 = 255.0;
  }
  uVar4 = param_2[3];
  fVar19 = fVar19 * fVar16;
  local_a8 = (char)uVar12;
  fVar16 = (float)(1 << ((byte)param_2[4] & 0x1f));
  uVar5 = param_3;
  if ((((uVar4 & uVar7) + (short)uVar12 & 0xfdff) == 0) &&
     (fVar17 = FUN_180029134(uVar4), fVar17 == 0.0)) {
    fVar16 = fVar16 / fVar19;
    if (fVar16 != 1.0) {
      if (((uVar3 & 0xf0) == 0x80) || (uVar5 = uVar14, (uVar3 & 0xf0) == 0xf0)) {
        uVar5 = uVar3;
      }
      if (((uVar5 & 0xf0) != 0x80) && ((uVar5 & 0xf0) != 0xf0)) {
        uVar5 = FUN_18002c7ec((longlong)param_1,0,0,0,(ushort)uVar12,param_4,(char)uVar12);
        local_a8 = '\x01';
      }
    }
    FUN_18002c15c((longlong)param_1,(uint)uVar5,param_4);
    bVar2 = FUN_18002c938((longlong)param_1,(uint)uVar5,param_5);
    FUN_18002c2e4(param_1,0,uVar3,bVar2,0,'\0');
    bVar2 = FUN_18002c938((longlong)param_1,(uint)uVar5,param_5);
    FUN_18002c2e4(param_1,1,uVar14,bVar2,0,'\0');
    puVar20 = (uint *)(param_1 + 0x5f);
    uVar8 = 0x2038;
    if (fVar16 != 1.0) {
      uVar8 = 0x38;
    }
    FUN_180056464(param_6,(param_1[0x4f] + 1U + *puVar20 + param_1[0x57] & 0x7f) << 0x18 | uVar8,
                  (uint *)(param_1 + 0x4f),(uint *)(param_1 + 0x57),puVar20,(uint *)0x0);
    if (fVar16 == 1.0) goto LAB_18002e535;
    FUN_18002c15c((longlong)param_1,(uint)param_3,param_4);
    FUN_18002c2e4(param_1,0,uVar5,param_5,0,'\0');
    uVar8 = 2;
    if (param_5 != 0xff) {
      uVar8 = 5;
    }
    *puVar20 = uVar8;
    param_1[0x61] = (int)fVar16;
    param_1[0x62] = (int)fVar16;
    param_1[99] = (int)fVar16;
    param_1[100] = (int)fVar16;
    iVar10 = 0x4001 - (uint)(param_5 != 0xff);
    if (param_5 != 0xff) {
      iVar10 = 0x4006;
    }
    param_1[0x60] = iVar10;
    uVar8 = (param_1[0x57] + uVar8 + param_1[0x4f]) * 0x1000000 + 0x1000000 & 0x7f000000 | 0x2038;
    puVar21 = (uint *)0x0;
LAB_18002dbd6:
    puVar20 = (uint *)(param_1 + 0x5f);
  }
  else {
    uVar9 = 0xf0;
    if ((uVar4 & 0xf0) == 0) {
      fVar17 = 0.0;
    }
    else {
      uVar9 = 0xf0;
      fVar17 = FUN_180029134(uVar4);
    }
    if (((ushort)uVar8 & uVar4) == 0) {
      fVar15 = 1.0;
    }
    cVar11 = (char)uVar12;
    if (fVar15 == fVar19) {
      if (((fVar15 != 1.0) || ((char)param_2[4] != cVar11)) || (fVar17 != 0.0)) {
        if (((uVar3 & uVar9) == 0x80) || (uVar5 = uVar14, (uVar3 & uVar9) == uVar9)) {
          uVar5 = uVar3;
        }
        uVar8 = uVar12;
        if (((uVar5 & uVar9) != 0x80) && ((uVar5 & uVar9) != uVar9)) {
          uVar5 = FUN_18002c7ec((longlong)param_1,0,0,0,(ushort)uVar12,param_4,cVar11);
          local_a8 = '\x01';
          uVar8 = 0;
        }
      }
      FUN_18002c15c((longlong)param_1,(uint)uVar5,param_4);
      bVar2 = FUN_18002c938((longlong)param_1,(uint)uVar5,param_5);
      FUN_18002c2e4(param_1,0,uVar3,bVar2,0,'\0');
      bVar2 = FUN_18002c938((longlong)param_1,(uint)uVar5,param_5);
      FUN_18002c2e4(param_1,1,uVar14,bVar2,0,'\0');
      bVar2 = FUN_18002c938((longlong)param_1,(uint)uVar5,param_5);
      FUN_18002c2e4(param_1,2,param_2[3],bVar2,0,'\0');
      FUN_180056464(param_6,(param_1[0x67] + param_1[0x5f] + param_1[0x57] + param_1[0x4f]) *
                            0x1000000 + 0x1000000U & 0x7f000000 | uVar8 | 0x32,
                    (uint *)(param_1 + 0x4f),(uint *)(param_1 + 0x57),(uint *)(param_1 + 0x5f),
                    (uint *)(param_1 + 0x67));
      FUN_18002c15c((longlong)param_1,(uint)param_3,param_4);
      FUN_18002c2e4(param_1,0,uVar5,param_5,0,'\0');
      fVar19 = fVar16 / fVar15;
      uVar8 = 2;
      if (param_5 != 0xff) {
        uVar8 = 5;
      }
      param_1[0x5f] = uVar8;
      puVar20 = (uint *)(param_1 + 0x67);
      *puVar20 = uVar8;
      param_1[0x61] = (int)fVar19;
      param_1[0x62] = (int)fVar19;
      param_1[99] = (int)fVar19;
      param_1[100] = (int)fVar19;
      iVar10 = 0x4001 - (uint)(param_5 != 0xff);
      if (param_5 != 0xff) {
        iVar10 = 0x4006;
      }
      param_1[0x60] = iVar10;
      param_1[0x68] = iVar10;
      fVar16 = (fVar17 * fVar16) / fVar15;
      param_1[0x69] = (int)fVar16;
      param_1[0x6a] = (int)fVar16;
      param_1[0x6b] = (int)fVar16;
      param_1[0x6c] = (int)fVar16;
      if (fVar17 == 0.0) {
        iVar10 = -1;
      }
      else {
        iVar10 = 0;
      }
      if ((fVar15 != 1.0) || ((char)param_2[4] != '\0')) {
        if (fVar17 == 0.0) {
          uVar8 = (param_1[0x57] + uVar8 + param_1[0x4f]) * 0x1000000 + 0x1000000 & 0x7f000000 |
                  0x2038;
          puVar21 = (uint *)0x0;
        }
        else {
          iVar10 = 4;
          if (param_5 != 0xff) {
            iVar10 = 10;
          }
          uVar8 = (iVar10 + param_1[0x57] + param_1[0x4f]) * 0x1000000 + 0x1000000U & 0x7f000000 |
                  0x2032;
          puVar21 = puVar20;
        }
        goto LAB_18002dbd6;
      }
      if (iVar10 != 0) goto LAB_18002e535;
      iVar10 = param_1[0x57] + uVar8 + param_1[0x4f];
LAB_18002e51d:
      puVar21 = (uint *)0x0;
      uVar8 = iVar10 * 0x1000000 + 0x1000000U & 0x7f000000 | 0x2000;
    }
    else {
      if (((uVar3 & uVar9) == 0x80) || (uVar5 = uVar14, (uVar3 & uVar9) == uVar9)) {
        uVar5 = uVar3;
      }
      if (((uVar5 & uVar9) != 0x80) && ((uVar5 & uVar9) != uVar9)) {
        uVar5 = FUN_18002c7ec((longlong)param_1,0,0,0,(ushort)uVar12,param_4,cVar11);
        local_a8 = '\x01';
      }
      FUN_18002c15c((longlong)param_1,(uint)uVar5,param_4);
      bVar2 = FUN_18002c938((longlong)param_1,(uint)uVar5,param_5);
      FUN_18002c2e4(param_1,0,uVar3,bVar2,0,'\0');
      bVar2 = FUN_18002c938((longlong)param_1,(uint)uVar5,param_5);
      FUN_18002c2e4(param_1,1,uVar14,bVar2,0,'\0');
      FUN_180056464(param_6,(param_1[0x5f] + param_1[0x57] + param_1[0x4f]) * 0x1000000 + 0x1000000U
                            & 0x7f000000 | 0x38,(uint *)(param_1 + 0x4f),(uint *)(param_1 + 0x57),
                    (uint *)(param_1 + 0x5f),(uint *)0x0);
      if ((fVar17 == 0.0) && ((char)param_2[4] == '\0')) {
        local_a4 = 0x2032;
        local_a6 = param_3;
      }
      else {
        local_a4 = 0x32;
        local_a6 = uVar5;
      }
      if (fVar19 == 1.0) {
LAB_18002e111:
        if (fVar15 != 1.0) {
          FUN_18002c15c((longlong)param_1,(uint)local_a6,param_4);
          bVar2 = FUN_18002c938((longlong)param_1,(uint)local_a6,param_5);
          FUN_18002c2e4(param_1,0,param_2[3],bVar2,0,'\0');
          iVar10 = 2;
          if (param_5 != 0xff) {
            iVar10 = 5;
          }
          param_1[0x5f] = iVar10;
          iVar10 = 0x4001 - (uint)(param_5 != 0xff);
          fVar18 = 1.0 / fVar15;
          if (param_5 != 0xff) {
            iVar10 = 0x4006;
          }
          param_1[0x60] = iVar10;
          param_1[0x61] = (int)fVar18;
          param_1[0x62] = (int)fVar18;
          param_1[99] = (int)fVar18;
          param_1[100] = (int)fVar18;
          bVar2 = FUN_18002c938((longlong)param_1,(uint)local_a6,param_5);
          FUN_18002c2e4(param_1,2,uVar5,bVar2,0,'\0');
          FUN_180056464(param_6,(param_1[0x67] + param_1[0x5f] + param_1[0x57] + param_1[0x4f]) *
                                0x1000000 + 0x1000000U & 0x7f000000 | local_a4,
                        (uint *)(param_1 + 0x4f),(uint *)(param_1 + 0x57),(uint *)(param_1 + 0x5f),
                        (uint *)(param_1 + 0x67));
        }
      }
      else if (fVar15 != 1.0) {
        FUN_18002c15c((longlong)param_1,(uint)uVar5,param_4);
        bVar2 = FUN_18002c938((longlong)param_1,(uint)local_a6,param_5);
        FUN_18002c2e4(param_1,0,uVar5,bVar2,0,'\0');
        fVar18 = 1.0 / fVar19;
        uVar8 = 2;
        if (param_5 != 0xff) {
          uVar8 = 5;
        }
        param_1[0x5f] = uVar8;
        iVar10 = 0x4001 - (uint)(param_5 != 0xff);
        if (param_5 != 0xff) {
          iVar10 = 0x4006;
        }
        param_1[0x60] = iVar10;
        param_1[0x61] = (int)fVar18;
        param_1[0x62] = (int)fVar18;
        param_1[99] = (int)fVar18;
        param_1[100] = (int)fVar18;
        FUN_180056464(param_6,(uVar8 + param_1[0x57] + param_1[0x4f]) * 0x1000000 + 0x1000000 &
                              0x7f000000 | 0x38,(uint *)(param_1 + 0x4f),(uint *)(param_1 + 0x57),
                      (uint *)(param_1 + 0x5f),(uint *)0x0);
        goto LAB_18002e111;
      }
      if ((fVar19 != 1.0) && (fVar15 == 1.0)) {
        FUN_18002c15c((longlong)param_1,(uint)local_a6,param_4);
        bVar2 = FUN_18002c938((longlong)param_1,(uint)local_a6,param_5);
        FUN_18002c2e4(param_1,0,uVar5,bVar2,0,'\0');
        fVar19 = 1.0 / fVar19;
        uVar8 = 2;
        if (param_5 != 0xff) {
          uVar8 = 5;
        }
        param_1[0x5f] = uVar8;
        iVar10 = 0x4001 - (uint)(param_5 != 0xff);
        if (param_5 != 0xff) {
          iVar10 = 0x4006;
        }
        param_1[0x60] = iVar10;
        param_1[0x61] = (int)fVar19;
        param_1[0x62] = (int)fVar19;
        param_1[99] = (int)fVar19;
        param_1[100] = (int)fVar19;
        bVar2 = FUN_18002c938((longlong)param_1,(uint)local_a6,param_5);
        FUN_18002c2e4(param_1,2,param_2[3],bVar2,0,'\0');
        FUN_180056464(param_6,(param_1[0x67] + param_1[0x5f] + param_1[0x57] + param_1[0x4f]) *
                              0x1000000 + 0x1000000U & 0x7f000000 | local_a4,
                      (uint *)(param_1 + 0x4f),(uint *)(param_1 + 0x57),(uint *)(param_1 + 0x5f),
                      (uint *)(param_1 + 0x67));
      }
      FUN_18002c15c((longlong)param_1,(uint)param_3,param_4);
      FUN_18002c2e4(param_1,0,uVar5,param_5,0,'\0');
      uVar7 = param_2[4];
      if (fVar17 == 0.0) {
        if ((char)uVar7 == '\0') goto LAB_18002e535;
        puVar21 = (uint *)0x0;
        iVar10 = 2;
        if (param_5 != 0xff) {
          iVar10 = 5;
        }
        param_1[0x5f] = iVar10;
        iVar1 = 0x4001 - (uint)(param_5 != 0xff);
        if (param_5 != 0xff) {
          iVar1 = 0x4006;
        }
        param_1[0x60] = iVar1;
        uVar8 = (param_1[0x57] + iVar10 + param_1[0x4f]) * 0x1000000 + 0x1000000U & 0x7f000000 |
                0x2038;
      }
      else {
        puVar20 = (uint *)(param_1 + 0x5f);
        uVar8 = 2;
        if (param_5 != 0xff) {
          uVar8 = 5;
        }
        *puVar20 = uVar8;
        iVar10 = 0x4001 - (uint)(param_5 != 0xff);
        if (param_5 != 0xff) {
          iVar10 = 0x4006;
        }
        param_1[0x60] = iVar10;
        if ((char)uVar7 == '\0') {
          fVar17 = fVar17 / fVar15;
          iVar10 = param_1[0x57] + uVar8 + param_1[0x4f];
          param_1[0x61] = (int)fVar17;
          param_1[0x62] = (int)fVar17;
          param_1[99] = (int)fVar17;
          param_1[100] = (int)fVar17;
          goto LAB_18002e51d;
        }
        param_1[0x68] = iVar10;
        puVar21 = (uint *)(param_1 + 0x67);
        *puVar21 = uVar8;
        fVar15 = (fVar17 * fVar16) / fVar15;
        iVar10 = 4;
        if (param_5 != 0xff) {
          iVar10 = 10;
        }
        uVar8 = (iVar10 + param_1[0x57] + param_1[0x4f]) * 0x1000000 + 0x1000000U & 0x7f000000 |
                0x2032;
        param_1[0x69] = (int)fVar15;
        param_1[0x6a] = (int)fVar15;
        param_1[0x6b] = (int)fVar15;
        param_1[0x6c] = (int)fVar15;
      }
      puVar20 = (uint *)(param_1 + 0x5f);
      param_1[0x61] = (int)fVar16;
      param_1[0x62] = (int)fVar16;
      param_1[99] = (int)fVar16;
      param_1[100] = (int)fVar16;
    }
  }
  FUN_180056464(param_6,uVar8,(uint *)(param_1 + 0x4f),(uint *)(param_1 + 0x57),puVar20,puVar21);
LAB_18002e535:
  FUN_18002c8fc((longlong)param_1,uVar3);
  FUN_18002c8fc((longlong)param_1,uVar14);
  if (local_a8 != '\0') {
    FUN_18002c8fc((longlong)param_1,uVar5);
  }
  return;
}

