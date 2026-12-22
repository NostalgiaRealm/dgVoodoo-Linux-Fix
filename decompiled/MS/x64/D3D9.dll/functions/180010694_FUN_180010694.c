/*
 * FUN_180010694 at 180010694
 * undefined __fastcall FUN_180010694(uint * param_1, longlong * param_2, byte * param_3)
 * Address ranges: 180010694-180011451
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180010694(uint *param_1,longlong *param_2,byte *param_3)

{
  byte *pbVar1;
  uint uVar2;
  uint uVar3;
  undefined8 uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ushort uVar8;
  char cVar9;
  byte bVar10;
  uint uVar11;
  uint uVar12;
  int iStackX_1c;
  int iStackX_24;
  char cVar13;
  int iVar14;
  
  bVar10 = *param_3 & 0x7f;
  uVar7 = 0x540200100700;
  if (0x2e < bVar10) {
    if (bVar10 == 0x4e) {
      uVar7 = FUN_18000eb88(param_1,param_2,(longlong)param_3);
      uVar2 = (uint)uVar7;
    }
    else if (bVar10 == 0x4f) {
      uVar7 = FUN_18000f42c(param_1,param_2,(longlong)param_3);
      uVar2 = (uint)uVar7;
    }
    else if (bVar10 == 0x5e) {
      uVar7 = FUN_18000ca20(param_1,param_2,*(ushort *)(param_3 + 3),param_3[8],param_3[0xb],
                            param_3[0xe],'\0','\0');
      uVar3 = (uint)uVar7;
      if ((uVar7 & 0x80000000) == 0) {
        pbVar1 = (byte *)((longlong)param_1 + ((longlong)(int)uVar3 >> 3) + 0x14);
        *pbVar1 = *pbVar1 | '\x01' << (uVar3 & 7);
      }
      uVar5 = FUN_18000ca20(param_1,param_2,*(ushort *)(param_3 + 1),param_3[7],param_3[10],
                            param_3[0xd],'\x01','\0');
      uVar2 = (uint)uVar5;
      iStackX_1c = (int)(uVar7 >> 0x20);
      FUN_180001978(param_2,0xc20200130700,uVar2,uVar3,iStackX_1c,
                    (uint)(byte)(&DAT_1800ff36f)[param_3[9]]);
      if ((uVar7 & 0x80000000) == 0) {
        pbVar1 = (byte *)((longlong)param_1 + ((longlong)(int)uVar3 >> 3) + 0x14);
        *pbVar1 = *pbVar1 & ~('\x01' << (uVar3 & 7));
      }
    }
    else {
      if (bVar10 != 0x5f) {
        return;
      }
      uVar7 = FUN_18000c974(param_1,param_2,0xffff);
      uVar2 = (uint)uVar7;
      FUN_180001978(param_2,0x570200100700,uVar2,uVar2,0,0);
    }
    goto LAB_1800110b7;
  }
  if (bVar10 == 0x2e) {
LAB_180010885:
    uVar4 = FUN_18000e678(param_1,param_2,(longlong)param_3);
    uVar2 = (uint)uVar4;
    goto LAB_1800110b7;
  }
  if (bVar10 < 0x11) {
    if (bVar10 == 0x10) {
      uVar7 = FUN_18000f784(param_1,param_2,(longlong)param_3);
      uVar2 = (uint)uVar7;
      goto LAB_1800110b7;
    }
    if (bVar10 < 10) {
      if (bVar10 == 9) {
        cVar13 = '\x01';
LAB_180010735:
        uVar2 = FUN_18000d450(param_1,param_2,(longlong)param_3,cVar13);
        goto LAB_1800110b7;
      }
      if (bVar10 == 1) {
        if (*(short *)(param_3 + 0x11) == 0x429) goto LAB_180010885;
        goto LAB_180010d46;
      }
      if (bVar10 == 2) {
        uVar5 = 0x580200100700;
        uVar7 = 0x580201300700;
      }
      else {
        if (bVar10 == 4) {
          uVar2 = FUN_18000cef4(param_1,param_2,(longlong)param_3,0x590200100700,0x590201300700,0,
                                '\x01');
          if (-1 < (int)uVar2) {
            pbVar1 = (byte *)((longlong)param_1 + ((longlong)(int)uVar2 >> 3) + 0x14);
            *pbVar1 = *pbVar1 | '\x01' << (uVar2 & 7);
          }
          uVar5 = FUN_18000ca20(param_1,param_2,*(ushort *)(param_3 + 5),param_3[9],param_3[0xc],
                                param_3[0xf],'\0','\0');
          if (-1 < (int)uVar2) {
            pbVar1 = (byte *)((longlong)param_1 + ((longlong)(int)uVar2 >> 3) + 0x14);
            *pbVar1 = *pbVar1 & ~('\x01' << (uVar2 & 7));
          }
          uVar7 = 0x580200100700;
          if (param_3[0x10] == 1) {
            uVar7 = 0x580201300700;
          }
          uVar3 = (uint)uVar5;
          iVar14 = (int)(uVar5 >> 0x20);
          goto LAB_18001083e;
        }
        if (bVar10 != 5) {
          if (bVar10 == 6) {
            uVar7 = 0x530200100700;
          }
          else {
            if (bVar10 != 7) {
              if (bVar10 != 8) {
                return;
              }
              cVar13 = '\0';
              goto LAB_180010735;
            }
            uVar7 = 0x520200100700;
          }
          uVar7 = FUN_18000d0c8(param_1,param_2,(longlong)param_3,uVar7);
          uVar2 = (uint)uVar7;
          goto LAB_1800110b7;
        }
        uVar7 = 0x590201300700;
        uVar5 = 0x590200100700;
      }
    }
    else if (bVar10 == 10) {
      uVar7 = 0x5d0201300700;
      uVar5 = 0x5d0200100700;
    }
    else {
      if (bVar10 != 0xb) {
        if (bVar10 == 0xc) {
          iVar14 = 1;
        }
        else {
          if (bVar10 != 0xd) {
            if (bVar10 == 0xe) {
              uVar7 = FUN_18000ca20(param_1,param_2,*(ushort *)(param_3 + 1),param_3[7],param_3[10],
                                    param_3[0xd],'\x01','\0');
              uVar3 = (uint)uVar7;
              if ((uVar7 & 0x80000000) == 0) {
                pbVar1 = (byte *)((longlong)param_1 + ((longlong)(int)uVar3 >> 3) + 0x14);
                *pbVar1 = *pbVar1 | '\x01' << (uVar3 & 7);
              }
              uVar7 = FUN_18000e7cc(param_1,param_2,uVar3);
              uVar2 = (uint)uVar7;
            }
            else {
              if (bVar10 != 0xf) {
                return;
              }
              uVar7 = FUN_18000ca20(param_1,param_2,*(ushort *)(param_3 + 1),param_3[7],'\x02',
                                    param_3[0xd],'\x01','\0');
              uVar3 = (uint)uVar7;
              if ((uVar7 & 0x80000000) == 0) {
                pbVar1 = (byte *)((longlong)param_1 + ((longlong)(int)uVar3 >> 3) + 0x14);
                *pbVar1 = *pbVar1 | '\x01' << (uVar3 & 7);
              }
              uVar7 = FUN_18000f124(param_1,param_2,uVar3);
              uVar2 = (uint)uVar7;
            }
            if ((uVar3 & 0x80000000) == 0) {
              pbVar1 = (byte *)((longlong)param_1 + ((longlong)(int)uVar3 >> 3) + 0x14);
              *pbVar1 = *pbVar1 & ~('\x01' << (uVar3 & 7));
            }
            goto LAB_1800110b7;
          }
          iVar14 = 5;
        }
        uVar2 = FUN_18000cef4(param_1,param_2,(longlong)param_3,0xc20200130700,0xc20201330700,iVar14
                              ,'\0');
        uVar3 = param_1[1] | 0x80000000;
        iVar14 = 0x120;
LAB_18001083e:
        FUN_180001978(param_2,uVar7,uVar2,uVar3,iVar14,0);
        goto LAB_1800110b7;
      }
      uVar7 = 0x5f0201300700;
      uVar5 = 0x5f0200100700;
    }
    uVar2 = FUN_18000cef4(param_1,param_2,(longlong)param_3,uVar5,uVar7,0,'\0');
    goto LAB_1800110b7;
  }
  if (bVar10 < 0x19) {
    if (bVar10 == 0x18) {
      uVar7 = FUN_18000dc80(param_1,param_2,(longlong)param_3);
      uVar2 = (uint)uVar7;
      goto LAB_1800110b7;
    }
    if (bVar10 == 0x11) {
      uVar7 = FUN_18000d524(param_1,param_2,(longlong)param_3);
      uVar2 = (uint)uVar7;
      goto LAB_1800110b7;
    }
    if (bVar10 == 0x12) {
      uVar7 = FUN_18000ca20(param_1,param_2,*(ushort *)(param_3 + 3),param_3[8],param_3[0xb],
                            param_3[0xe],'\x01','\0');
      uVar2 = (uint)uVar7;
      if (-1 < (int)uVar2) {
        pbVar1 = (byte *)((longlong)param_1 + ((longlong)(int)uVar2 >> 3) + 0x14);
        *pbVar1 = *pbVar1 | '\x01' << (uVar2 & 7);
      }
      uVar7 = FUN_18000ca20(param_1,param_2,*(ushort *)(param_3 + 5),param_3[9],param_3[0xc],
                            param_3[0xf],'\0','\0');
      uVar3 = (uint)uVar7;
      if ((uVar7 & 0x80000000) == 0) {
        pbVar1 = (byte *)((longlong)param_1 + ((longlong)(int)uVar3 >> 3) + 0x14);
        *pbVar1 = *pbVar1 | '\x01' << (uVar3 & 7);
      }
      iVar14 = (int)(uVar7 >> 0x20);
      FUN_180001978(param_2,0x5c0200100700,uVar2,uVar3,iVar14,0);
      uVar5 = FUN_18000ca20(param_1,param_2,*(ushort *)(param_3 + 1),param_3[7],param_3[10],
                            param_3[0xd],'\0','\0');
      FUN_180001978(param_2,0x590200100700,uVar2,(int)uVar5,(int)(uVar5 >> 0x20),0);
      FUN_180001978(param_2,0x580200100700,uVar2,uVar3,iVar14,0);
      if ((uVar7 & 0x80000000) == 0) {
        pbVar1 = (byte *)((longlong)param_1 + ((longlong)(int)uVar3 >> 3) + 0x14);
        *pbVar1 = *pbVar1 & ~('\x01' << (uVar3 & 7));
      }
      if (-1 < (int)uVar2) {
        pbVar1 = (byte *)((longlong)param_1 + ((longlong)(int)uVar2 >> 3) + 0x14);
        *pbVar1 = *pbVar1 & ~('\x01' << (uVar2 & 7));
      }
      goto LAB_1800110b7;
    }
    if (bVar10 == 0x13) {
      uVar7 = FUN_18000ca20(param_1,param_2,*(ushort *)(param_3 + 1),param_3[7],param_3[10],
                            param_3[0xd],'\0','\0');
      uVar3 = (uint)uVar7;
      if ((uVar7 & 0x80000000) == 0) {
        pbVar1 = (byte *)((longlong)param_1 + ((longlong)(int)uVar3 >> 3) + 0x14);
        *pbVar1 = *pbVar1 | '\x01' << (uVar3 & 7);
      }
      uVar5 = FUN_18000c974(param_1,param_2,0xffff);
      iStackX_1c = (int)(uVar7 >> 0x20);
      uVar2 = (uint)uVar5;
      FUN_180001978(param_2,0x5b0201400700,uVar2,uVar3,iStackX_1c,0);
      FUN_180001978(param_2,0x5b0200100700,uVar2,uVar2,0,0);
      FUN_180001978(param_2,0x5c0200100700,uVar2,uVar3,iStackX_1c,0);
      FUN_180001978(param_2,0x570200100700,uVar2,param_1[1] | 0x80000000,0x110,0);
      if ((uVar7 & 0x80000000) == 0) {
        pbVar1 = (byte *)((longlong)param_1 + ((longlong)(int)uVar3 >> 3) + 0x14);
        *pbVar1 = *pbVar1 & ~('\x01' << (uVar3 & 7));
      }
      goto LAB_1800110b7;
    }
    if (bVar10 == 0x14) {
      cVar13 = '\0';
LAB_180010a7a:
      cVar9 = '\x01';
    }
    else {
      if (bVar10 == 0x15) {
        cVar13 = '\0';
      }
      else {
        if (bVar10 == 0x16) {
          cVar13 = '\x01';
          goto LAB_180010a7a;
        }
        if (bVar10 != 0x17) {
          return;
        }
        cVar13 = '\x01';
      }
      cVar9 = '\0';
    }
    uVar7 = FUN_18000d740(param_1,param_2,(longlong)param_3,cVar9,cVar13);
    uVar2 = (uint)uVar7;
    goto LAB_1800110b7;
  }
  if (bVar10 == 0x20) {
    uVar7 = FUN_18000ca20(param_1,param_2,*(ushort *)(param_3 + 1),param_3[7],'\x02',param_3[0xd],
                          '\x01','\0');
    uVar2 = (uint)uVar7;
    if ((uVar7 & 0x80000000) == 0) {
      pbVar1 = (byte *)((longlong)param_1 + ((longlong)(int)uVar2 >> 3) + 0x14);
      *pbVar1 = *pbVar1 | '\x01' << (uVar2 & 7);
    }
    uVar5 = FUN_18000f124(param_1,param_2,uVar2);
    if ((uVar7 & 0x80000000) == 0) {
      pbVar1 = (byte *)((longlong)param_1 + ((longlong)(int)uVar2 >> 3) + 0x14);
      *pbVar1 = *pbVar1 & ~('\x01' << (uVar2 & 7));
    }
    uVar3 = (uint)uVar5;
    if (-1 < (int)uVar3) {
      pbVar1 = (byte *)((longlong)param_1 + ((longlong)(int)uVar3 >> 3) + 0x14);
      *pbVar1 = *pbVar1 | '\x01' << (uVar3 & 7);
    }
    uVar7 = FUN_18000ca20(param_1,param_2,*(ushort *)(param_3 + 3),param_3[8],param_3[0xb],
                          param_3[0xe],'\0','\0');
    FUN_180001978(param_2,0x590200100700,uVar3,(int)uVar7,0,0);
    uVar7 = FUN_18000e7cc(param_1,param_2,uVar3);
    uVar2 = (uint)uVar7;
    if (-1 < (int)uVar3) {
      pbVar1 = (byte *)((longlong)param_1 + ((longlong)(int)uVar3 >> 3) + 0x14);
      *pbVar1 = *pbVar1 | '\x01' << (uVar3 & 7);
    }
    goto LAB_1800110b7;
  }
  if (bVar10 == 0x21) {
    uVar7 = FUN_18000e198(param_1,param_2,(longlong)param_3);
    uVar2 = (uint)uVar7;
    goto LAB_1800110b7;
  }
  if (bVar10 == 0x22) {
    uVar7 = FUN_18000e470(param_1,param_2,(longlong)param_3);
    uVar2 = (uint)uVar7;
    goto LAB_1800110b7;
  }
  if (bVar10 != 0x23) {
    if (bVar10 == 0x24) {
      uVar7 = FUN_18000df8c(param_1,param_2,(longlong)param_3);
      uVar2 = (uint)uVar7;
    }
    else {
      if (bVar10 != 0x25) {
        return;
      }
      uVar7 = FUN_18000fb7c(param_1,param_2,(longlong)param_3);
      uVar2 = (uint)uVar7;
    }
    goto LAB_1800110b7;
  }
LAB_180010d46:
  if ((*param_3 & 0x7f) == 1) {
    bVar10 = param_3[10];
  }
  else {
    bVar10 = 2;
  }
  uVar7 = FUN_18000ca20(param_1,param_2,*(ushort *)(param_3 + 1),param_3[7],bVar10,param_3[0xd],'\0'
                        ,'\0');
  uVar3 = (uint)uVar7;
  if ((uVar7 & 0x80000000) == 0) {
    pbVar1 = (byte *)((longlong)param_1 + ((longlong)(int)uVar3 >> 3) + 0x14);
    *pbVar1 = *pbVar1 | '\x01' << (uVar3 & 7);
    if ((0xc < (ushort)(*(short *)(param_3 + 0x11) - 0x44dU)) ||
       (((param_3[0x10] != 0 && (param_3[0x10] != 0xf)) || (param_3[0x13] != 0xc3)))) {
      if ((param_3[0x10] != 0) && (param_3[0x10] != 0xf)) goto LAB_180010e27;
      if (param_3[0x13] == 0xc3) {
        uVar2 = uVar3;
        if (param_1[(uVar7 & 0xff) + 6] == 0xffffffff) goto LAB_180010e7d;
        goto LAB_180010e2c;
      }
      goto LAB_180010e3e;
    }
    uVar2 = 0xffffffff;
    FUN_180001978(param_2,0x290200100100,*param_1 | 0x80000000,uVar3,
                  (uint)*(ushort *)(param_3 + 0x11) << 4,0);
    uVar12 = 0;
    do {
      if (param_1[(ulonglong)uVar12 + 6] == (uint)*(ushort *)(param_3 + 0x11)) {
        param_1[(ulonglong)uVar12 + 6] = 0xffffffff;
        uVar2 = 0xffffffff;
        break;
      }
      uVar12 = uVar12 + 1;
    } while (uVar12 < 0x10);
  }
  else {
LAB_180010e27:
    if (param_3[0x13] == 0xc3) {
LAB_180010e2c:
      if ((param_3[0x10] != 0) && (param_3[0x10] != 0xf)) goto LAB_180010e3e;
      uVar8 = *(ushort *)(param_3 + 0x11);
    }
    else {
LAB_180010e3e:
      uVar8 = 0xffff;
    }
    uVar5 = FUN_18000c974(param_1,param_2,uVar8);
    uVar2 = (uint)uVar5;
    if (uVar2 != uVar3) {
      iStackX_24 = (int)(uVar7 >> 0x20);
      FUN_180001978(param_2,0x290200100100,uVar2,uVar3,iStackX_24,0);
    }
  }
LAB_180010e7d:
  if ((uVar7 & 0x80000000) == 0) {
    pbVar1 = (byte *)((longlong)param_1 + ((longlong)(int)uVar3 >> 3) + 0x14);
    *pbVar1 = *pbVar1 & ~('\x01' << (uVar3 & 7));
  }
LAB_1800110b7:
  if (uVar2 != 0xffffffff) {
    if (((param_3[0x10] == 0) || (param_3[0x10] == 0xf)) && (param_3[0x13] == 0xc3)) {
      uVar7 = 0;
      do {
        if (param_1[uVar7 + 6] == (uint)*(ushort *)(param_3 + 0x11)) {
          param_1[uVar7 + 6] = 0xffffffff;
          break;
        }
        uVar3 = (int)uVar7 + 1;
        uVar7 = (ulonglong)uVar3;
      } while (uVar3 < 0x10);
      param_1[(ulonglong)(uVar2 & 0xff) + 6] = (uint)*(ushort *)(param_3 + 0x11);
    }
    else {
      if (-1 < (int)uVar2) {
        pbVar1 = (byte *)((longlong)param_1 + ((longlong)(int)uVar2 >> 3) + 0x14);
        *pbVar1 = *pbVar1 | '\x01' << (uVar2 & 7);
      }
      bVar10 = param_3[0x13];
      if (bVar10 == 0xc3) {
        if (param_3[0x10] == 1) {
          uVar7 = 0;
          do {
            uVar3 = (uint)uVar7;
            if (param_1[uVar7 + 6] == (uint)*(ushort *)(param_3 + 0x11)) {
              iVar14 = 0;
              goto LAB_1800112fe;
            }
            uVar7 = (ulonglong)(uVar3 + 1);
          } while (uVar3 + 1 < 0x10);
          uVar3 = *param_1 | 0x80000000;
          iVar14 = (uint)*(ushort *)(param_3 + 0x11) << 4;
LAB_1800112fe:
          FUN_180001978(param_2,0x110201300100,uVar3,uVar2,iVar14,0);
        }
        else {
          uVar7 = FUN_18000c974(param_1,param_2,0xffff);
          uVar5 = 0;
          do {
            if (param_1[uVar5 + 6] == (uint)*(ushort *)(param_3 + 0x11)) {
              iVar14 = 0;
              goto LAB_18001135a;
            }
            uVar3 = (int)uVar5 + 1;
            uVar5 = (ulonglong)uVar3;
          } while (uVar3 < 0x10);
          uVar5 = (ulonglong)(*param_1 | 0x80000000);
          iVar14 = (uint)*(ushort *)(param_3 + 0x11) << 4;
LAB_18001135a:
          uVar3 = (uint)uVar7;
          FUN_180001978(param_2,0x290200100100,uVar3,param_1[1] | 0x80000000,
                        (uint)param_3[0x10] << 4,0);
          FUN_180001978(param_2,0x540200100700,uVar2,uVar3,0,0);
          FUN_180001978(param_2,0x550200100700,uVar3,(int)uVar5,iVar14,0);
          FUN_180001978(param_2,0x560200100700,uVar2,uVar3,0,0);
          uVar3 = 0;
          do {
            if (param_1[(ulonglong)uVar3 + 6] == (uint)*(ushort *)(param_3 + 0x11)) {
              param_1[(ulonglong)uVar3 + 6] = 0xffffffff;
              break;
            }
            uVar3 = uVar3 + 1;
          } while (uVar3 < 0x10);
          param_1[(ulonglong)(uVar2 & 0xff) + 6] = (uint)*(ushort *)(param_3 + 0x11);
        }
      }
      else {
        if (((bVar10 == 2) || (bVar10 == 0x57)) || ((bVar10 == 0xac || (bVar10 == 0xe6)))) {
          bVar10 = bVar10 - 2;
          uVar7 = 0x550200100700;
        }
        else {
          uVar7 = 0x540200100700;
          bVar10 = 0xe4;
        }
        uVar5 = FUN_18000ca20(param_1,param_2,0x42a,bVar10,'\0',0,'\0','\0');
        uVar3 = (uint)uVar5;
        if (-1 < (int)uVar3) {
          pbVar1 = (byte *)((longlong)param_1 + ((longlong)(int)uVar3 >> 3) + 0x14);
          *pbVar1 = *pbVar1 | '\x01' << (uVar3 & 7);
        }
        uVar6 = FUN_18000c974(param_1,param_2,0xffff);
        iStackX_24 = (int)(uVar5 >> 0x20);
        uVar12 = (uint)uVar6;
        FUN_180001978(param_2,0x290200100100,uVar12,uVar3,iStackX_24,0);
        FUN_180001978(param_2,uVar7,uVar12,param_1[1] | 0x80000000,(uint)param_3[0x10] << 4,0);
        FUN_180001978(param_2,0x540200100700,uVar2,uVar12,0,0);
        uVar7 = 0;
        do {
          if (param_1[uVar7 + 6] == (uint)*(ushort *)(param_3 + 0x11)) {
            iVar14 = 0;
            goto LAB_18001124b;
          }
          uVar11 = (int)uVar7 + 1;
          uVar7 = (ulonglong)uVar11;
        } while (uVar11 < 0x10);
        uVar7 = (ulonglong)(*param_1 | 0x80000000);
        iVar14 = (uint)*(ushort *)(param_3 + 0x11) << 4;
LAB_18001124b:
        FUN_180001978(param_2,0x550200100700,uVar12,(int)uVar7,iVar14,0);
        FUN_180001978(param_2,0x560200100700,uVar2,uVar12,0,0);
        uVar12 = 0;
        do {
          if (param_1[(ulonglong)uVar12 + 6] == (uint)*(ushort *)(param_3 + 0x11)) {
            param_1[(ulonglong)uVar12 + 6] = 0xffffffff;
            break;
          }
          uVar12 = uVar12 + 1;
        } while (uVar12 < 0x10);
        param_1[(ulonglong)(uVar2 & 0xff) + 6] = (uint)*(ushort *)(param_3 + 0x11);
        if (-1 < (int)uVar3) {
          pbVar1 = (byte *)((longlong)param_1 + ((longlong)(int)uVar3 >> 3) + 0x14);
          *pbVar1 = *pbVar1 & ~('\x01' << (uVar3 & 7));
        }
      }
      if (-1 < (int)uVar2) {
        pbVar1 = (byte *)((longlong)param_1 + ((longlong)(int)uVar2 >> 3) + 0x14);
        *pbVar1 = *pbVar1 & ~('\x01' << (uVar2 & 7));
      }
    }
  }
  return;
}

