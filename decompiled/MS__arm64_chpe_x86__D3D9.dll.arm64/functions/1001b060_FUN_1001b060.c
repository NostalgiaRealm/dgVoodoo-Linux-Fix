/*
 * FUN_1001b060 at 1001b060
 * undefined FUN_1001b060(void)
 * Address ranges: 1001b060-1001b957
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1001b060(uint *param_1,undefined4 param_2,byte *param_3)

{
  ushort *puVar1;
  uint uVar2;
  undefined4 uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  char cVar6;
  undefined8 uVar7;
  byte bVar8;
  uint extraout_w9;
  ulonglong extraout_x12;
  uint uVar9;
  undefined8 uVar10;
  undefined1 auVar11 [16];
  
  bVar8 = *param_3 & 0x7f;
  if (0x25 < bVar8) {
    if (bVar8 == 0x2e) {
LAB_1001b5f0:
      uVar2 = FUN_100188a0(param_1,param_2,param_3);
    }
    else if (bVar8 == 0x4e) {
      uVar2 = FUN_10018dc8(param_1,param_2,param_3);
    }
    else if (bVar8 == 0x4f) {
      uVar2 = FUN_10019628(param_1,param_2,param_3);
    }
    else if (bVar8 == 0x5e) {
      uVar2 = FUN_100187a0(param_1,param_2,param_3);
    }
    else {
      if (bVar8 != 0x5f) {
        return;
      }
      uVar2 = FUN_10016478(param_1,param_2,0xffff);
      FUN_100024a0(param_2,0x570200100700,uVar2,uVar2,0,0);
    }
    goto LAB_1001b604;
  }
  switch(bVar8) {
  case 1:
    if (*(short *)(param_3 + 0x11) == 0x429) goto LAB_1001b5f0;
  case 0x23:
    if (bVar8 == 1) {
      bVar8 = param_3[10];
    }
    else {
      bVar8 = 2;
    }
    uVar4 = FUN_10016660(param_1,param_2,*(undefined2 *)(param_3 + 1),param_3[7],bVar8,param_3[0xd],
                         0,0);
    FUN_10016af8(param_1,uVar4 & 0xffffffff);
    uVar9 = (uint)uVar4;
    if ((int)uVar9 < 0) {
LAB_1001b1cc:
      uVar2 = FUN_10016608(param_1,param_2,*(undefined2 *)(param_3 + 0x11),param_3[0x10],
                           param_3[0x13]);
      if (uVar2 != uVar9) {
        FUN_100024a0(param_2,0x290200100100,uVar2,uVar4 & 0xffffffff,uVar4 >> 0x20,0);
      }
    }
    else if (((ushort)(*(ushort *)(param_3 + 0x11) - 0x44d) < 0xd) &&
            (uVar5 = FUN_10016440(param_3), (uVar5 & 1) != 0)) {
      uVar2 = 0xffffffff;
      FUN_100024a0(param_2,0x290200100100,*param_1 | 0x80000000,uVar4 & 0xffffffff,
                   (extraout_w9 & 0xffff) << 4,0);
      uVar9 = 0;
      do {
        if (param_1[uVar9 + 6] == (uint)*(ushort *)(param_3 + 0x11)) {
          param_1[uVar9 + 6] = 0xffffffff;
          break;
        }
        uVar9 = uVar9 + 1;
      } while (uVar9 < 0x10);
    }
    else {
      uVar5 = FUN_10016440(param_3);
      if (((uVar5 & 1) == 0) || (uVar2 = uVar9, param_1[(uVar9 & 0xff) + 6] != 0xffffffff))
      goto LAB_1001b1cc;
    }
LAB_1001b21c:
    FUN_10016ac8(param_1,uVar4 & 0xffffffff);
    break;
  case 2:
    uVar7 = 0x580201300700;
    uVar10 = 0x580200100700;
    goto LAB_1001b234;
  default:
    goto switchD_1001b0b8_caseD_3;
  case 4:
    uVar2 = FUN_10016cb0(param_1,param_2,param_3,0x590200100700,0x590201300700,0,1);
    FUN_10016af8(param_1,uVar2);
    FUN_10016660(param_1,param_2,*(undefined2 *)(param_3 + 5),param_3[9],param_3[0xc],param_3[0xf],0
                 ,0);
    FUN_10016ac8(param_1,uVar2);
    uVar10 = 0x580201300700;
    if (param_3[0x10] != 1) {
      uVar10 = 0x580200100700;
    }
    uVar5 = extraout_x12 >> 0x20;
    uVar4 = extraout_x12 & 0xffffffff;
    goto LAB_1001b2e8;
  case 5:
    uVar7 = 0x590201300700;
    uVar10 = 0x590200100700;
    goto LAB_1001b234;
  case 6:
    uVar10 = 0x530200100700;
    goto LAB_1001b30c;
  case 7:
    uVar10 = 0x520200100700;
LAB_1001b30c:
    uVar2 = FUN_10016ee8(param_1,param_2,param_3,uVar10);
    break;
  case 8:
    uVar10 = 0;
    goto LAB_1001b32c;
  case 9:
    uVar10 = 1;
LAB_1001b32c:
    uVar2 = FUN_10017298(param_1,param_2,param_3,uVar10);
    break;
  case 10:
    uVar7 = 0x5d0201300700;
    uVar10 = 0x5d0200100700;
    goto LAB_1001b234;
  case 0xb:
    uVar7 = 0x5f0201300700;
    uVar10 = 0x5f0200100700;
LAB_1001b234:
    uVar2 = FUN_10016cb0(param_1,param_2,param_3,uVar10,uVar7,0,0);
    break;
  case 0xc:
    uVar10 = 1;
    goto LAB_1001b364;
  case 0xd:
    uVar10 = 5;
LAB_1001b364:
    uVar2 = FUN_10016cb0(param_1,param_2,param_3,0xc20200130700,0xc20201330700,uVar10,0);
    uVar5 = 0x120;
    uVar10 = 0x540200100700;
    uVar4 = (ulonglong)(param_1[1] | 0x80000000);
LAB_1001b2e8:
    FUN_100024a0(param_2,uVar10,uVar2,uVar4,uVar5,0);
    break;
  case 0xe:
    uVar4 = FUN_10016660(param_1,param_2,*(undefined2 *)(param_3 + 1),param_3[7],param_3[10],
                         param_3[0xd],1,0);
    FUN_10016af8(param_1,uVar4 & 0xffffffff);
    uVar2 = FUN_10018a08(param_1,param_2,uVar4 & 0xffffffff);
    goto LAB_1001b21c;
  case 0xf:
    uVar4 = FUN_10016660(param_1,param_2,*(undefined2 *)(param_3 + 1),param_3[7],2,param_3[0xd],1,0)
    ;
    FUN_10016af8(param_1,uVar4 & 0xffffffff);
    uVar2 = FUN_100192f0(param_1,param_2,uVar4 & 0xffffffff);
    goto LAB_1001b21c;
  case 0x10:
    uVar2 = FUN_10019aa0(param_1,param_2,param_3);
    break;
  case 0x11:
    uVar2 = FUN_10017398(param_1,param_2,param_3);
    break;
  case 0x12:
    uVar2 = FUN_10017f18(param_1,param_2,param_3);
    break;
  case 0x13:
    uVar2 = FUN_100175a8(param_1,param_2,param_3);
    break;
  case 0x14:
    uVar10 = 0;
    goto LAB_1001b3e4;
  case 0x15:
    uVar10 = 0;
    goto LAB_1001b400;
  case 0x16:
    uVar10 = 1;
LAB_1001b3e4:
    uVar7 = 1;
LAB_1001b3e8:
    uVar2 = FUN_100176e0(param_1,param_2,param_3,uVar7,uVar10);
    break;
  case 0x17:
    uVar10 = 1;
LAB_1001b400:
    uVar7 = 0;
    goto LAB_1001b3e8;
  case 0x18:
    uVar2 = FUN_10017be8(param_1,param_2,param_3);
    break;
  case 0x20:
    uVar2 = FUN_10019980(param_1,param_2,param_3);
    break;
  case 0x21:
    uVar2 = FUN_100182b8(param_1,param_2,param_3);
    break;
  case 0x22:
    uVar2 = FUN_10018570(param_1,param_2,param_3);
    break;
  case 0x24:
    uVar2 = FUN_10018098(param_1,param_2,param_3);
    break;
  case 0x25:
    uVar2 = FUN_10019ec8(param_1,param_2,param_3);
  }
LAB_1001b604:
  if (uVar2 != 0xffffffff) {
    uVar4 = FUN_10016440(param_3);
    if ((uVar4 & 1) == 0) {
      FUN_10016af8(param_1,uVar2);
      bVar8 = param_3[0x13];
      if (bVar8 == 0xc3) {
        puVar1 = (ushort *)(param_3 + 0x11);
        if (param_3[0x10] == 1) {
          uVar4 = FUN_100165b0(param_1,extraout_x1,*puVar1);
          FUN_100024a0(param_2,0x110201300100,uVar4 & 0xffffffff,uVar2,uVar4 >> 0x20,0);
        }
        else {
          auVar11 = FUN_10016478(param_1,param_2,0xffff);
          uVar5 = auVar11._0_8_ & 0xffffffff;
          uVar4 = FUN_100165b0(param_1,auVar11._8_8_,*puVar1);
          FUN_100024a0(param_2,0x290200100100,uVar5,param_1[1] | 0x80000000,
                       (ulonglong)param_3[0x10] << 4,0);
          FUN_100024a0(param_2,0x540200100700,uVar2,uVar5,0,0);
          FUN_100024a0(param_2,0x550200100700,uVar5,uVar4 & 0xffffffff,uVar4 >> 0x20,0);
          FUN_100024a0(param_2,0x560200100700,uVar2,uVar5,0,0);
          uVar9 = 0;
          do {
            if (param_1[uVar9 + 6] == (uint)*puVar1) {
              param_1[uVar9 + 6] = 0xffffffff;
              break;
            }
            uVar9 = uVar9 + 1;
          } while (uVar9 < 0x10);
          param_1[(uVar2 & 0xff) + 6] = (uint)*puVar1;
        }
      }
      else {
        if (((bVar8 == 0x57 || bVar8 == 2) || bVar8 == 0xac) || bVar8 == 0xe6) {
          cVar6 = bVar8 - 2;
          uVar10 = 0x550200100700;
        }
        else {
          uVar10 = 0x540200100700;
          cVar6 = -0x1c;
        }
        uVar4 = FUN_10016660(param_1,param_2,0x42a,cVar6,0,0,0,0);
        FUN_10016af8(param_1,uVar4 & 0xffffffff);
        uVar3 = FUN_10016478(param_1,param_2,0xffff);
        FUN_100024a0(param_2,0x290200100100,uVar3,uVar4 & 0xffffffff,uVar4 >> 0x20,0);
        FUN_100024a0(param_2,uVar10,uVar3,param_1[1] | 0x80000000,(ulonglong)param_3[0x10] << 4,0);
        FUN_100024a0(param_2,0x540200100700,uVar2,uVar3,0,0);
        puVar1 = (ushort *)(param_3 + 0x11);
        uVar5 = FUN_100165b0(param_1,extraout_x1_00,*puVar1);
        FUN_100024a0(param_2,0x550200100700,uVar3,uVar5 & 0xffffffff,uVar5 >> 0x20,0);
        FUN_100024a0(param_2,0x560200100700,uVar2,uVar3,0,0);
        uVar9 = 0;
        do {
          if (param_1[uVar9 + 6] == (uint)*puVar1) {
            param_1[uVar9 + 6] = 0xffffffff;
            break;
          }
          uVar9 = uVar9 + 1;
        } while (uVar9 < 0x10);
        param_1[(uVar2 & 0xff) + 6] = (uint)*puVar1;
        FUN_10016ac8(param_1,uVar4 & 0xffffffff);
      }
      FUN_10016ac8(param_1,uVar2);
    }
    else {
      uVar9 = 0;
      do {
        if (param_1[uVar9 + 6] == (uint)*(ushort *)(param_3 + 0x11)) {
          param_1[uVar9 + 6] = 0xffffffff;
          break;
        }
        uVar9 = uVar9 + 1;
      } while (uVar9 < 0x10);
      param_1[(uVar2 & 0xff) + 6] = (uint)*(ushort *)(param_3 + 0x11);
    }
  }
switchD_1001b0b8_caseD_3:
  return;
}

