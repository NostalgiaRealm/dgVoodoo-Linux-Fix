/*
 * FUN_180030b40 at 180030b40
 * undefined __fastcall FUN_180030b40(longlong param_1, uint * param_2, longlong * param_3)
 * Address ranges: 180030b40-1800314ed
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180030b40(longlong param_1,uint *param_2,longlong *param_3)

{
  int iVar1;
  bool bVar2;
  bool bVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;
  ushort uVar7;
  byte bVar8;
  longlong lVar9;
  int iVar10;
  uint uVar11;
  byte bVar12;
  ushort uVar13;
  ulonglong uVar14;
  bool bVar15;
  bool bVar16;
  
  iVar10 = 4;
  bVar12 = (byte)param_2[0x4a];
  bVar8 = *(byte *)((longlong)param_2 + 0x129);
  uVar11 = 3;
  do {
    bVar2 = false;
    bVar4 = '\x01' << ((byte)uVar11 & 0x1f);
    bVar15 = (bVar12 & bVar4) != 0;
    bVar16 = (bVar8 & bVar4) != 0;
    if ((bVar12 == bVar4) || (((char)param_2[0x4a] == '\0' && (iVar10 == 1)))) {
      bVar3 = true;
    }
    else {
      bVar3 = false;
    }
    if ((bVar8 == bVar4) || ((*(char *)((longlong)param_2 + 0x129) == '\0' && (iVar10 == 1)))) {
      bVar2 = true;
    }
    bVar12 = bVar12 & ~bVar4;
    bVar8 = bVar8 & ~bVar4;
    if (((bVar3) && ((char)param_2[0x6f] == '\0')) && (*(char *)((longlong)param_2 + 0x1bf) == '\0')
       ) {
      bVar15 = true;
    }
    if ((bVar2) && (*(char *)((longlong)param_2 + 0x1be) == '\0')) {
      bVar16 = true;
    }
    if ((bVar15) || (iVar10 == 1)) {
      FUN_180030970(param_1,param_2,param_3,(ulonglong)uVar11,'\0');
    }
    if (((bVar16) || (iVar10 == 1)) &&
       (FUN_180030970(param_1,param_2,param_3,(ulonglong)uVar11,'\x01'), iVar10 == 1)) {
      iVar1 = *(int *)(param_1 + 0x634);
      if ((*(int *)(param_1 + 0x4c) != 0) || (iVar1 != 0)) {
        FUN_18002eea8((ushort *)((longlong)param_2 + (ulonglong)uVar11 * 0xe + 0xb8),
                      *(ushort *)((ulonglong)uVar11 * 0xe + 0xc4 + (longlong)param_2),0,
                      -(uint)(*(int *)(param_1 + 0x4c) != 0) & 0x40,-(uint)(iVar1 != 0) & 0x640,
                      -(uint)(iVar1 != 0) & 0x650,(int *)param_2,param_3);
      }
    }
    if ((bVar2) && (*(char *)((longlong)param_2 + 0x1be) == '\0')) {
      uVar7 = 0x70;
    }
    else {
      uVar7 = 0xf0;
    }
    if (((bVar3) && ((char)param_2[0x6f] == '\0')) && (*(char *)((longlong)param_2 + 0x1bf) == '\0')
       ) {
      uVar14 = 0x70;
    }
    else {
      uVar14 = 0xf0;
    }
    lVar9 = (ulonglong)uVar11 * 0xe;
    uVar13 = (ushort)uVar14;
    if (((((*(ushort *)(lVar9 + 0xfa + (longlong)param_2) ^
           *(ushort *)(lVar9 + 0xc2 + (longlong)param_2)) & 0xefff) == 0) &&
        (((*(ushort *)(lVar9 + 0xf0 + (longlong)param_2) ^
          *(ushort *)((longlong)param_2 + lVar9 + 0xb8)) & 0xefff) == 0)) &&
       ((((*(ushort *)(lVar9 + 0xf2 + (longlong)param_2) ^
          *(ushort *)(lVar9 + 0xba + (longlong)param_2)) & 0xefff) == 0 &&
        ((((*(ushort *)(lVar9 + 0xf4 + (longlong)param_2) ^
           *(ushort *)(lVar9 + 0xbc + (longlong)param_2)) & 0xefff) == 0 &&
         (((*(ushort *)(lVar9 + 0xf6 + (longlong)param_2) ^
           *(ushort *)(lVar9 + 0xbe + (longlong)param_2)) & 0xefff) == 0)))))) {
      if (!bVar15) goto LAB_180030def;
      if ((!bVar16) || (uVar7 != uVar13)) goto LAB_180030dd0;
      FUN_18002ea04((ushort *)((longlong)param_2 + lVar9 + 0xb8),(int *)param_2,param_3,uVar13,1,
                    '\x01');
    }
    else {
      if (bVar15) {
LAB_180030dd0:
        FUN_18002ea04((ushort *)((longlong)param_2 + lVar9 + 0xb8),(int *)param_2,param_3,uVar13,1,
                      '\0');
      }
LAB_180030def:
      if (bVar16) {
        uVar14 = (ulonglong)uVar7;
        FUN_18002ea04((ushort *)((longlong)param_2 + lVar9 + 0xf0),(int *)param_2,param_3,uVar7,0,
                      '\0');
      }
    }
    if (bVar2) {
      if (*(char *)((longlong)param_2 + 0x1be) != '\0') {
        FUN_18002cbdc((int *)param_2,*(ushort *)(lVar9 + 0xfa + (longlong)param_2),0x70,0,8,param_3,
                      '\x01');
      }
      uVar7 = *(ushort *)(lVar9 + 0xfa + (longlong)param_2);
      uVar14 = (ulonglong)uVar7;
      FUN_18002f5b4(param_1,(int *)param_2,param_3,uVar7);
    }
    if (bVar3) {
      uVar5 = FUN_18002f830(param_1,param_2,param_3,
                            (ulonglong)*(ushort *)(lVar9 + 0xc2 + (longlong)param_2),
                            *(char *)((longlong)param_2 + 0x1bf));
      if (((uVar5 & 0xf0) == 0x80) || ((uVar5 & 0xf0) == 0xf0)) {
        uVar14 = (ulonglong)(uVar5 & 0xffff);
      }
      else {
        uVar14 = (ulonglong)*(ushort *)(lVar9 + 0xc2 + (longlong)param_2);
      }
      FUN_1800306a0(param_1,(int *)param_2,param_3,(ushort)uVar14);
      FUN_18002c8fc((longlong)param_2,(ushort)uVar5);
    }
    lVar9 = 0;
    do {
      uVar5 = 0;
      if (*(byte *)(lVar9 + 0xb0 + (longlong)param_2) == uVar11) {
        FUN_1800553a4((longlong)param_2,param_2[lVar9 + 0x20]);
        param_2[lVar9 + 0x20] = 0;
      }
      if (*(byte *)(lVar9 + 0xb3 + (longlong)param_2) == uVar11) {
        FUN_1800553a4((longlong)param_2,param_2[lVar9 + 0x1d]);
        param_2[lVar9 + 0x1d] = 0;
      }
      if (*(byte *)(lVar9 + 0xad + (longlong)param_2) == uVar11) {
        FUN_1800553a4((longlong)param_2,param_2[lVar9 + 0x23]);
        param_2[lVar9 + 0x23] = 0;
      }
      lVar9 = lVar9 + 1;
    } while (lVar9 != 3);
    uVar11 = uVar11 - 1;
    iVar10 = iVar10 + -1;
  } while (iVar10 != 0);
  bVar2 = false;
  if (*(char *)((longlong)param_2 + 0x1c1) == '\0') {
    FUN_1800553a4((longlong)param_2,param_2[0x2a]);
  }
  else {
    FUN_1800553a4((longlong)param_2,param_2[0x2a] & 0xff | 0x310000);
    uVar5 = (byte)param_2[0x2a] | 0x1d0000;
  }
  param_2[0x2a] = uVar5;
  if (*(char *)((longlong)param_2 + 0x1c1) == '\0') {
    uVar11 = *(uint *)(param_1 + 0x28) & *(uint *)(param_1 + 0x24);
    if (uVar11 == 1) {
LAB_180031353:
      uVar11 = FUN_180055304((longlong)param_2,1,'\x01');
      FUN_180056308(param_2,param_3,0x2036,(ulonglong)uVar11);
      FUN_180056308(param_2,param_3,0x38,(ulonglong)uVar11);
      FUN_180056308(param_2,param_3,0x1c,0x110201);
    }
    else {
      if (uVar11 != 2) {
        if (uVar11 == 3) goto LAB_180031353;
        if (uVar11 != 4) goto LAB_1800313ff;
      }
      uVar11 = FUN_180055304((longlong)param_2,1,'\x01');
      uVar5 = FUN_180055304((longlong)param_2,1,'\x01');
      uVar6 = FUN_180055304((longlong)param_2,1,'\x01');
      FUN_18002e97c(param_2,param_3,0x110101,uVar14,uVar11);
      FUN_180056308(param_2,param_3,0x34,(ulonglong)uVar11);
      FUN_180056308(param_2,param_3,0x33,(ulonglong)uVar11);
      FUN_180056308(param_2,param_3,0x2f,(ulonglong)uVar5);
      FUN_180056308(param_2,param_3,0x43,(ulonglong)uVar5);
      FUN_180056308(param_2,param_3,0x1c,(ulonglong)uVar6);
      FUN_180056308(param_2,param_3,0x19,(ulonglong)uVar5);
      FUN_180056308(param_2,param_3,0xe,(ulonglong)uVar11);
      FUN_180056308(param_2,param_3,0x32,(ulonglong)uVar11);
      FUN_180056308(param_2,param_3,0x29,(ulonglong)uVar6);
      FUN_180056308(param_2,param_3,0x1c,(ulonglong)uVar11);
      FUN_180056308(param_2,param_3,0x3c,(ulonglong)uVar11);
      FUN_180056308(param_2,param_3,0x1e,(ulonglong)uVar11);
      FUN_180056308(param_2,param_3,0x24,(ulonglong)uVar11);
      FUN_180056308(param_2,param_3,0x25,0x110201);
      FUN_1800553a4((longlong)param_2,uVar6);
      FUN_1800553a4((longlong)param_2,uVar5);
      FUN_1800553a4((longlong)param_2,uVar11);
    }
    bVar2 = true;
  }
LAB_1800313ff:
  if ((*(int *)(param_1 + 0x1c) == 0x400) || (*(int *)(param_1 + 0x1c) == 0x404)) {
    uVar7 = *(ushort *)((longlong)param_2 + 0xfa);
    if ((uVar7 & 0xf0) != 0) {
      FUN_18002e59c((int *)param_2,param_3,uVar7,0xff,uVar7,0x71,1,0.01,'\x01');
      goto LAB_1800314be;
    }
  }
  else if (bVar2) goto LAB_1800314be;
  FUN_180056308(param_2,param_3,0x36,0x110201);
LAB_1800314be:
  FUN_1800553a4((longlong)param_2,param_2[0x2a]);
  param_2[0x2a] = 0;
  return;
}

