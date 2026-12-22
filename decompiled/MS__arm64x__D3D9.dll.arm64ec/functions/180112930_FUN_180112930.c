/*
 * FUN_180112930 at 180112930
 * undefined FUN_180112930(void)
 * Address ranges: 180112930-1801131a3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180112930(uint *param_1,undefined8 param_2,byte *param_3)

{
  undefined4 uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  undefined8 uVar4;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined2 uVar5;
  int iVar6;
  undefined8 uVar7;
  byte bVar8;
  ulonglong uVar9;
  uint uVar10;
  ulonglong extraout_x12;
  byte *extraout_x15;
  undefined1 auVar11 [16];
  
  bVar8 = *param_3 & 0x7f;
  if (0x25 < bVar8) {
    if (bVar8 == 0x2e) {
LAB_180112e7c:
      uVar3 = FUN_180110510(param_1,param_2,param_3);
    }
    else if (bVar8 == 0x4e) {
      uVar3 = FUN_1801109d8(param_1,param_2,param_3);
    }
    else if (bVar8 == 0x4f) {
      uVar3 = FUN_1801111c0(param_1,param_2,param_3);
    }
    else {
      if (bVar8 != 0x5e) {
        if (bVar8 != 0x5f) {
          return;
        }
        uVar2 = FUN_18010e4d8(param_1,param_2,0xffff);
        uVar9 = 0;
        uVar2 = uVar2 & 0xffffffff;
        uVar4 = 0x570200100700;
        uVar3 = uVar2;
        goto LAB_180112ba8;
      }
      uVar3 = FUN_180110440(param_1,param_2,param_3);
    }
    goto LAB_180112e8c;
  }
  switch(bVar8) {
  case 1:
    if (*(short *)(param_3 + 0x11) == 0x429) goto LAB_180112e7c;
  case 0x23:
    if (bVar8 == 1) {
      bVar8 = param_3[10];
    }
    else {
      bVar8 = 2;
    }
    uVar2 = FUN_18010e618(param_1,param_2,*(undefined2 *)(param_3 + 1),param_3[7],bVar8,param_3[0xd]
                          ,0,0);
    FUN_18010ea88(param_1,uVar2 & 0xffffffff);
    if ((int)uVar2 < 0) {
LAB_180112a98:
      if (param_3[0x13] == 0xc3) {
LAB_180112aa4:
        if (param_3[0x10] != 0 && param_3[0x10] != 0xf) goto LAB_180112abc;
        uVar5 = *(undefined2 *)(param_3 + 0x11);
      }
      else {
LAB_180112abc:
        uVar5 = 0xffff;
      }
      uVar9 = FUN_18010e4d8(param_1,param_2,uVar5);
      uVar3 = uVar9 & 0xffffffff;
      if ((int)uVar9 != (int)uVar2) {
        FUN_1801030c8(param_2,0x290200100100,uVar9 & 0xffffffff,uVar2 & 0xffffffff,
                      (longlong)uVar2 >> 0x20,0);
      }
    }
    else {
      if (((0xc < (ushort)(*(ushort *)(param_3 + 0x11) - 0x44d)) ||
          (param_3[0x10] != 0 && param_3[0x10] != 0xf)) || (param_3[0x13] != 0xc3)) {
        if (param_3[0x10] != 0 && param_3[0x10] != 0xf) goto LAB_180112a98;
        if (param_3[0x13] == 0xc3) {
          if (param_1[(uVar2 & 0xff) + 6] == 0xffffffff) {
            uVar3 = uVar2 & 0xffffffff;
            goto LAB_180112af4;
          }
          goto LAB_180112aa4;
        }
        goto LAB_180112abc;
      }
      uVar3 = 0xffffffff;
      FUN_1801030c8(param_2,0x290200100100,*param_1 | 0x80000000,uVar2 & 0xffffffff,
                    (ulonglong)*(ushort *)(param_3 + 0x11) << 4,0);
      uVar9 = 0;
      do {
        if (param_1[uVar9 + 6] == (uint)*(ushort *)(param_3 + 0x11)) {
          param_1[uVar9 + 6] = 0xffffffff;
          break;
        }
        uVar10 = (int)uVar9 + 1;
        uVar9 = (ulonglong)uVar10;
      } while (uVar10 < 0x10);
    }
LAB_180112af4:
    FUN_18010ea58(param_1,uVar2 & 0xffffffff);
    goto LAB_180112e90;
  case 2:
    uVar7 = 0x580201300700;
    uVar4 = 0x580200100700;
    goto LAB_180112b0c;
  default:
    goto switchD_180112984_caseD_3;
  case 4:
    uVar3 = FUN_18010ec10(param_1,param_2,param_3,0x590200100700,0x590201300700,0,1);
    uVar3 = uVar3 & 0xffffffff;
    FUN_18010ea88(param_1,uVar3);
    FUN_18010e618(param_1,param_2,*(undefined2 *)(param_3 + 5),param_3[9],param_3[0xc],param_3[0xf],
                  0,0);
    FUN_18010ea58(param_1,uVar3);
    uVar4 = 0x580201300700;
    if (param_3[0x10] != 1) {
      uVar4 = 0x580200100700;
    }
    uVar9 = extraout_x12 >> 0x20;
    uVar2 = extraout_x12 & 0xffffffff;
    goto LAB_180112ba8;
  case 5:
    uVar7 = 0x590201300700;
    uVar4 = 0x590200100700;
    goto LAB_180112b0c;
  case 6:
    uVar4 = 0x530200100700;
    goto LAB_180112bcc;
  case 7:
    uVar4 = 0x520200100700;
LAB_180112bcc:
    uVar3 = FUN_18010edc8(param_1,param_2,param_3,uVar4);
    break;
  case 8:
    uVar4 = 0;
    goto LAB_180112bec;
  case 9:
    uVar4 = 1;
LAB_180112bec:
    uVar3 = FUN_18010f150(param_1,param_2,param_3,uVar4);
    break;
  case 10:
    uVar7 = 0x5d0201300700;
    uVar4 = 0x5d0200100700;
    goto LAB_180112b0c;
  case 0xb:
    uVar7 = 0x5f0201300700;
    uVar4 = 0x5f0200100700;
LAB_180112b0c:
    uVar3 = FUN_18010ec10(param_1,param_2,param_3,uVar4,uVar7,0,0);
    break;
  case 0xc:
    uVar4 = 1;
    goto LAB_180112c24;
  case 0xd:
    uVar4 = 5;
LAB_180112c24:
    uVar3 = FUN_18010ec10(param_1,param_2,param_3,0xc20200130700,0xc20201330700,uVar4,0);
    uVar9 = 0x120;
    uVar3 = uVar3 & 0xffffffff;
    uVar4 = 0x540200100700;
    uVar2 = (ulonglong)(param_1[1] | 0x80000000);
LAB_180112ba8:
    FUN_1801030c8(param_2,uVar4,uVar3,uVar2,uVar9,0);
    goto LAB_180112e90;
  case 0xe:
    uVar2 = FUN_18010e618(param_1,param_2,*(undefined2 *)(param_3 + 1),param_3[7],param_3[10],
                          param_3[0xd],1,0);
    FUN_18010ea88(param_1,uVar2 & 0xffffffff);
    uVar3 = FUN_180110648(param_1,param_2,uVar2 & 0xffffffff);
    goto LAB_180112d2c;
  case 0xf:
    uVar2 = FUN_18010e618(param_1,param_2,*(undefined2 *)(param_3 + 1),param_3[7],2,param_3[0xd],1,0
                         );
    FUN_18010ea88(param_1,uVar2 & 0xffffffff);
    uVar3 = FUN_180110ec0(param_1,param_2,uVar2 & 0xffffffff);
LAB_180112d2c:
    uVar3 = uVar3 & 0xffffffff;
    goto LAB_180112af4;
  case 0x10:
    uVar3 = FUN_1801115e8(param_1,param_2,param_3);
    break;
  case 0x11:
    uVar3 = FUN_18010f228(param_1,param_2,param_3);
    break;
  case 0x12:
    uVar3 = FUN_18010fc98(param_1,param_2,param_3);
    break;
  case 0x13:
    uVar3 = FUN_18010f3f8(param_1,param_2,param_3);
    break;
  case 0x14:
    uVar4 = 0;
    goto LAB_180112ca0;
  case 0x15:
    uVar4 = 0;
    goto LAB_180112cbc;
  case 0x16:
    uVar4 = 1;
LAB_180112ca0:
    uVar7 = 1;
LAB_180112ca4:
    uVar3 = FUN_18010f510(param_1,param_2,param_3,uVar7,uVar4);
    break;
  case 0x17:
    uVar4 = 1;
LAB_180112cbc:
    uVar7 = 0;
    goto LAB_180112ca4;
  case 0x18:
    uVar3 = FUN_18010f9c0(param_1,param_2,param_3);
    break;
  case 0x20:
    uVar3 = FUN_1801114f0(param_1,param_2,param_3);
    break;
  case 0x21:
    uVar3 = FUN_18010ffd0(param_1,param_2,param_3);
    break;
  case 0x22:
    uVar3 = FUN_180110248(param_1,param_2,param_3);
    break;
  case 0x24:
    uVar3 = FUN_18010fdd8(param_1,param_2,param_3);
    break;
  case 0x25:
    uVar3 = FUN_1801119c0(param_1,param_2,param_3);
  }
LAB_180112e8c:
  uVar3 = uVar3 & 0xffffffff;
LAB_180112e90:
  if ((int)uVar3 != -1) {
    if (((param_3[0x10] == 0) || (param_3[0x10] == 0xf)) && (param_3[0x13] == 0xc3)) {
      uVar2 = 0;
      do {
        if (param_1[uVar2 + 6] == (uint)*(ushort *)(param_3 + 0x11)) {
          param_1[uVar2 + 6] = 0xffffffff;
          break;
        }
        uVar10 = (int)uVar2 + 1;
        uVar2 = (ulonglong)uVar10;
      } while (uVar10 < 0x10);
      param_1[(uVar3 & 0xff) + 6] = (uint)*(ushort *)(param_3 + 0x11);
    }
    else {
      FUN_18010ea88(param_1,uVar3);
      bVar8 = *extraout_x15;
      if (bVar8 == 0xc3) {
        if (param_3[0x10] == 1) {
          uVar2 = FUN_18010e5d8(param_1,extraout_x1,*(undefined2 *)(param_3 + 0x11));
          FUN_1801030c8(param_2,0x110201300100,uVar2 & 0xffffffff,uVar3,(longlong)uVar2 >> 0x20,0);
        }
        else {
          auVar11 = FUN_18010e4d8(param_1,param_2,0xffff);
          uVar9 = auVar11._0_8_ & 0xffffffff;
          uVar2 = FUN_18010e5d8(param_1,auVar11._8_8_,*(undefined2 *)(param_3 + 0x11));
          FUN_1801030c8(param_2,0x290200100100,uVar9,param_1[1] | 0x80000000,
                        (ulonglong)param_3[0x10] << 4,0);
          FUN_1801030c8(param_2,0x540200100700,uVar3,uVar9,0,0);
          FUN_1801030c8(param_2,0x550200100700,uVar9,uVar2 & 0xffffffff,(longlong)uVar2 >> 0x20,0);
          FUN_1801030c8(param_2,0x560200100700,uVar3,uVar9,0,0);
          uVar2 = 0;
          do {
            if (param_1[uVar2 + 6] == (uint)*(ushort *)(param_3 + 0x11)) {
              param_1[uVar2 + 6] = 0xffffffff;
              break;
            }
            uVar10 = (int)uVar2 + 1;
            uVar2 = (ulonglong)uVar10;
          } while (uVar10 < 0x10);
          param_1[(uVar3 & 0xff) + 6] = (uint)*(ushort *)(param_3 + 0x11);
        }
      }
      else {
        uVar10 = (uint)bVar8;
        if (((bVar8 == 0x57 || uVar10 == 2) || uVar10 == 0xac) || uVar10 == 0xe6) {
          iVar6 = uVar10 + 0xfe;
          uVar4 = 0x550200100700;
        }
        else {
          uVar4 = 0x540200100700;
          iVar6 = 0xe4;
        }
        uVar2 = FUN_18010e618(param_1,param_2,0x42a,iVar6,0,0,0,0);
        FUN_18010ea88(param_1,uVar2 & 0xffffffff);
        uVar1 = FUN_18010e4d8(param_1,param_2,0xffff);
        FUN_1801030c8(param_2,0x290200100100,uVar1,uVar2 & 0xffffffff,(longlong)uVar2 >> 0x20,0);
        FUN_1801030c8(param_2,uVar4,uVar1,param_1[1] | 0x80000000,(ulonglong)param_3[0x10] << 4,0);
        FUN_1801030c8(param_2,0x540200100700,uVar3,uVar1,0,0);
        uVar9 = FUN_18010e5d8(param_1,extraout_x1_00,*(undefined2 *)(param_3 + 0x11));
        FUN_1801030c8(param_2,0x550200100700,uVar1,uVar9 & 0xffffffff,(longlong)uVar9 >> 0x20,0);
        FUN_1801030c8(param_2,0x560200100700,uVar3,uVar1,0,0);
        uVar9 = 0;
        do {
          if (param_1[uVar9 + 6] == (uint)*(ushort *)(param_3 + 0x11)) {
            param_1[uVar9 + 6] = 0xffffffff;
            break;
          }
          uVar10 = (int)uVar9 + 1;
          uVar9 = (ulonglong)uVar10;
        } while (uVar10 < 0x10);
        param_1[(uVar3 & 0xff) + 6] = (uint)*(ushort *)(param_3 + 0x11);
        FUN_18010ea58(param_1,uVar2 & 0xffffffff);
      }
      FUN_18010ea58(param_1,uVar3);
    }
  }
switchD_180112984_caseD_3:
  return;
}

