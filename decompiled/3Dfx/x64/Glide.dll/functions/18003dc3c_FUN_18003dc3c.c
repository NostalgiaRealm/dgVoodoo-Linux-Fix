/*
 * FUN_18003dc3c at 18003dc3c
 * undefined __fastcall FUN_18003dc3c(longlong param_1, uint * param_2, longlong * param_3)
 * Address ranges: 18003dc3c-18003e5ab
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18003dc3c(longlong param_1,uint *param_2,longlong *param_3)

{
  bool bVar1;
  bool bVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  ushort uVar6;
  byte bVar7;
  longlong lVar8;
  int iVar9;
  uint uVar10;
  byte bVar11;
  ushort uVar12;
  ulonglong uVar13;
  bool bVar14;
  bool bVar15;
  
  iVar9 = 4;
  bVar11 = (byte)param_2[0x4a];
  bVar7 = *(byte *)((longlong)param_2 + 0x129);
  uVar10 = 3;
  do {
    bVar1 = false;
    bVar3 = '\x01' << ((byte)uVar10 & 0x1f);
    bVar14 = (bVar11 & bVar3) != 0;
    bVar15 = (bVar7 & bVar3) != 0;
    if ((bVar11 == bVar3) || (((char)param_2[0x4a] == '\0' && (iVar9 == 1)))) {
      bVar2 = true;
    }
    else {
      bVar2 = false;
    }
    if ((bVar7 == bVar3) || ((*(char *)((longlong)param_2 + 0x129) == '\0' && (iVar9 == 1)))) {
      bVar1 = true;
    }
    bVar11 = bVar11 & ~bVar3;
    bVar7 = bVar7 & ~bVar3;
    if (((bVar2) && ((char)param_2[0x6f] == '\0')) && (*(char *)((longlong)param_2 + 0x1bf) == '\0')
       ) {
      bVar14 = true;
    }
    if ((bVar1) && (*(char *)((longlong)param_2 + 0x1be) == '\0')) {
      bVar15 = true;
    }
    if ((bVar14) || (iVar9 == 1)) {
      FUN_18003db14(param_1,param_2,param_3,(ulonglong)uVar10,'\0');
    }
    if ((((bVar15) || (iVar9 == 1)) &&
        (FUN_18003db14(param_1,param_2,param_3,(ulonglong)uVar10,'\x01'), iVar9 == 1)) &&
       (*(int *)(param_1 + 0x4c) != 0)) {
      FUN_18003c434((ushort *)((longlong)param_2 + (ulonglong)uVar10 * 0xe + 0xb8),
                    *(ushort *)((ulonglong)uVar10 * 0xe + 0xc4 + (longlong)param_2));
    }
    if ((bVar1) && (*(char *)((longlong)param_2 + 0x1be) == '\0')) {
      uVar6 = 0x70;
    }
    else {
      uVar6 = 0xf0;
    }
    if (((bVar2) && ((char)param_2[0x6f] == '\0')) && (*(char *)((longlong)param_2 + 0x1bf) == '\0')
       ) {
      uVar13 = 0x70;
    }
    else {
      uVar13 = 0xf0;
    }
    lVar8 = (ulonglong)uVar10 * 0xe;
    uVar12 = (ushort)uVar13;
    if ((((((*(ushort *)(lVar8 + 0xfa + (longlong)param_2) ^
            *(ushort *)(lVar8 + 0xc2 + (longlong)param_2)) & 0xefff) == 0) &&
         (((*(ushort *)(lVar8 + 0xf0 + (longlong)param_2) ^
           *(ushort *)((longlong)param_2 + lVar8 + 0xb8)) & 0xefff) == 0)) &&
        (((*(ushort *)(lVar8 + 0xf2 + (longlong)param_2) ^
          *(ushort *)(lVar8 + 0xba + (longlong)param_2)) & 0xefff) == 0)) &&
       ((((*(ushort *)(lVar8 + 0xf4 + (longlong)param_2) ^
          *(ushort *)(lVar8 + 0xbc + (longlong)param_2)) & 0xefff) == 0 &&
        (((*(ushort *)(lVar8 + 0xf6 + (longlong)param_2) ^
          *(ushort *)(lVar8 + 0xbe + (longlong)param_2)) & 0xefff) == 0)))) {
      if (!bVar14) goto LAB_18003dead;
      if ((!bVar15) || (uVar6 != uVar12)) goto LAB_18003de8e;
      FUN_18003bf90((ushort *)((longlong)param_2 + lVar8 + 0xb8),(int *)param_2,param_3,uVar12,1,
                    '\x01');
    }
    else {
      if (bVar14) {
LAB_18003de8e:
        FUN_18003bf90((ushort *)((longlong)param_2 + lVar8 + 0xb8),(int *)param_2,param_3,uVar12,1,
                      '\0');
      }
LAB_18003dead:
      if (bVar15) {
        uVar13 = (ulonglong)uVar6;
        FUN_18003bf90((ushort *)((longlong)param_2 + lVar8 + 0xf0),(int *)param_2,param_3,uVar6,0,
                      '\0');
      }
    }
    if (bVar1) {
      if (*(char *)((longlong)param_2 + 0x1be) != '\0') {
        FUN_18003a168((int *)param_2,*(ushort *)(lVar8 + 0xfa + (longlong)param_2),0x70,0,8,param_3,
                      '\x01');
      }
      uVar6 = *(ushort *)(lVar8 + 0xfa + (longlong)param_2);
      uVar13 = (ulonglong)uVar6;
      FUN_18003c700(param_1,(int *)param_2,param_3,uVar6);
    }
    if (bVar2) {
      uVar4 = FUN_18003c97c(param_1,param_2,param_3,
                            (ulonglong)*(ushort *)(lVar8 + 0xc2 + (longlong)param_2),
                            *(char *)((longlong)param_2 + 0x1bf));
      if (((uVar4 & 0xf0) == 0x80) || ((uVar4 & 0xf0) == 0xf0)) {
        uVar13 = (ulonglong)(uVar4 & 0xffff);
      }
      else {
        uVar13 = (ulonglong)*(ushort *)(lVar8 + 0xc2 + (longlong)param_2);
      }
      FUN_18003d844(param_1,(int *)param_2,param_3,(ushort)uVar13);
      FUN_180039e88((longlong)param_2,(ushort)uVar4);
    }
    lVar8 = 0;
    do {
      uVar4 = 0;
      if (*(byte *)(lVar8 + 0xb0 + (longlong)param_2) == uVar10) {
        FUN_180053498((longlong)param_2,param_2[lVar8 + 0x20]);
        param_2[lVar8 + 0x20] = 0;
      }
      if (*(byte *)(lVar8 + 0xb3 + (longlong)param_2) == uVar10) {
        FUN_180053498((longlong)param_2,param_2[lVar8 + 0x1d]);
        param_2[lVar8 + 0x1d] = 0;
      }
      if (*(byte *)(lVar8 + 0xad + (longlong)param_2) == uVar10) {
        FUN_180053498((longlong)param_2,param_2[lVar8 + 0x23]);
        param_2[lVar8 + 0x23] = 0;
      }
      lVar8 = lVar8 + 1;
    } while (lVar8 != 3);
    uVar10 = uVar10 - 1;
    iVar9 = iVar9 + -1;
  } while (iVar9 != 0);
  bVar1 = false;
  if (*(char *)((longlong)param_2 + 0x1c1) == '\0') {
    FUN_180053498((longlong)param_2,param_2[0x2a]);
  }
  else {
    FUN_180053498((longlong)param_2,param_2[0x2a] & 0xff | 0x310000);
    uVar4 = (byte)param_2[0x2a] | 0x1d0000;
  }
  param_2[0x2a] = uVar4;
  if (*(char *)((longlong)param_2 + 0x1c1) == '\0') {
    uVar10 = *(uint *)(param_1 + 0x28) & *(uint *)(param_1 + 0x24);
    if (uVar10 == 1) {
LAB_18003e411:
      uVar10 = FUN_1800533f8((longlong)param_2,1,'\x01');
      FUN_1800543fc(param_2,param_3,0x2036,(ulonglong)uVar10);
      FUN_1800543fc(param_2,param_3,0x38,(ulonglong)uVar10);
      FUN_1800543fc(param_2,param_3,0x1c,0x110201);
    }
    else {
      if (uVar10 != 2) {
        if (uVar10 == 3) goto LAB_18003e411;
        if (uVar10 != 4) goto LAB_18003e4bd;
      }
      uVar10 = FUN_1800533f8((longlong)param_2,1,'\x01');
      uVar4 = FUN_1800533f8((longlong)param_2,1,'\x01');
      uVar5 = FUN_1800533f8((longlong)param_2,1,'\x01');
      FUN_18003bf08(param_2,param_3,0x110101,uVar13,uVar10);
      FUN_1800543fc(param_2,param_3,0x34,(ulonglong)uVar10);
      FUN_1800543fc(param_2,param_3,0x33,(ulonglong)uVar10);
      FUN_1800543fc(param_2,param_3,0x2f,(ulonglong)uVar4);
      FUN_1800543fc(param_2,param_3,0x43,(ulonglong)uVar4);
      FUN_1800543fc(param_2,param_3,0x1c,(ulonglong)uVar5);
      FUN_1800543fc(param_2,param_3,0x19,(ulonglong)uVar4);
      FUN_1800543fc(param_2,param_3,0xe,(ulonglong)uVar10);
      FUN_1800543fc(param_2,param_3,0x32,(ulonglong)uVar10);
      FUN_1800543fc(param_2,param_3,0x29,(ulonglong)uVar5);
      FUN_1800543fc(param_2,param_3,0x1c,(ulonglong)uVar10);
      FUN_1800543fc(param_2,param_3,0x3c,(ulonglong)uVar10);
      FUN_1800543fc(param_2,param_3,0x1e,(ulonglong)uVar10);
      FUN_1800543fc(param_2,param_3,0x24,(ulonglong)uVar10);
      FUN_1800543fc(param_2,param_3,0x25,0x110201);
      FUN_180053498((longlong)param_2,uVar5);
      FUN_180053498((longlong)param_2,uVar4);
      FUN_180053498((longlong)param_2,uVar10);
    }
    bVar1 = true;
  }
LAB_18003e4bd:
  if ((*(int *)(param_1 + 0x1c) == 0x400) || (*(int *)(param_1 + 0x1c) == 0x404)) {
    uVar6 = *(ushort *)((longlong)param_2 + 0xfa);
    if ((uVar6 & 0xf0) != 0) {
      FUN_18003bb28((int *)param_2,param_3,uVar6,0xff,uVar6,0x71,1,0.01,'\x01');
      goto LAB_18003e57c;
    }
  }
  else if (bVar1) goto LAB_18003e57c;
  FUN_1800543fc(param_2,param_3,0x36,0x110201);
LAB_18003e57c:
  FUN_180053498((longlong)param_2,param_2[0x2a]);
  param_2[0x2a] = 0;
  return;
}

