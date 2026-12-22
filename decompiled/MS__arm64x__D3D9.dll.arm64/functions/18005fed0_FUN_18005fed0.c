/*
 * FUN_18005fed0 at 18005fed0
 * undefined FUN_18005fed0(void)
 * Address ranges: 18005fed0-180060563
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18005fed0(undefined8 param_1,longlong param_2,uint param_3,uint param_4,uint param_5,
                  undefined4 param_6,ulonglong param_7,undefined8 param_8,uint param_9,byte param_10
                  )

{
  uint uVar1;
  bool bVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  ulonglong uVar7;
  int iVar8;
  undefined4 uVar9;
  uint uVar10;
  undefined4 extraout_w10;
  undefined4 extraout_w10_00;
  undefined4 extraout_w10_01;
  undefined4 extraout_w10_02;
  undefined4 extraout_w10_03;
  undefined4 extraout_w10_04;
  undefined4 extraout_w11;
  ulonglong uVar11;
  uint uVar12;
  undefined8 in_stack_ffffffffffffff40;
  undefined8 in_stack_ffffffffffffff48;
  undefined8 in_stack_ffffffffffffff50;
  undefined8 uVar13;
  undefined4 uVar14;
  undefined8 in_stack_ffffffffffffff58;
  undefined8 uVar15;
  undefined8 in_stack_ffffffffffffff68;
  undefined8 uVar16;
  undefined4 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  
  uVar4 = (undefined4)((ulonglong)in_stack_ffffffffffffff58 >> 0x20);
  uVar12 = (uint)((ulonglong)in_stack_ffffffffffffff48 >> 0x20);
  uVar1 = (uint)param_10;
  if (param_9 == 0) {
    param_9 = param_5;
    uVar1 = 0xe4;
  }
  uVar11 = (ulonglong)param_4;
  if ((param_3 - 2 & 0xfffffffb) == 0) {
    uVar18 = CONCAT44((int)((ulonglong)in_stack_ffffffffffffff40 >> 0x20),uVar1);
    FUN_1800f1318(param_2,param_8,0x10,param_5,8,param_9,(char)uVar1,param_9,uVar18,0);
    uVar9 = (undefined4)((ulonglong)uVar18 >> 0x20);
    FUN_1800f1318(param_2,param_8,0x44,param_5,8,param_5,0xff,0);
    uVar12 = 0;
    in_stack_ffffffffffffff40 = CONCAT44(uVar9,0xff);
    FUN_1800f1318(param_2,param_8,0x38,param_5,0xf,param_9,uVar1,param_5,in_stack_ffffffffffffff40,0
                 );
  }
  uVar10 = (uint)((ulonglong)in_stack_ffffffffffffff40 >> 0x20);
  if (param_3 == 5) {
    if (param_5 != param_9) {
      FUN_1800f1318(param_2,param_8,0x36,param_5,0xb,param_9,
                    (uVar1 >> 6) << 4 | uVar1 & 0xf | uVar1 & 0xc0,0);
    }
    in_stack_ffffffffffffff50 = 0;
    uVar18 = CONCAT44(uVar12,param_4 * 0x40 + 0xf8);
    uVar1 = uVar1 >> 4 & 3;
    in_stack_ffffffffffffff40 = CONCAT44(uVar10,(uint)DAT_180225426);
    FUN_1800f1318(param_2,param_8,0x38,param_5,4,param_9,
                  uVar1 | (uVar1 | (uVar1 | uVar1 << 2) << 2) << 2,*(undefined4 *)(param_2 + 0x68),
                  in_stack_ffffffffffffff40,uVar18,0);
    uVar12 = (uint)((ulonglong)uVar18 >> 0x20);
LAB_180060048:
    bVar2 = param_3 == 6;
    iVar8 = 0x10;
    if (!bVar2) {
      iVar8 = 0;
    }
    uVar7 = (ulonglong)bVar2;
    iVar8 = iVar8 + param_4;
    uVar1 = (uint)(param_7 >> 0x20);
    uVar10 = uVar1 >> 0x12 & 1;
    uVar1 = (uVar1 >> 0x11 & 1) << 1 | uVar10;
    uVar9 = 2;
    if (bVar2) {
      uVar9 = 3;
    }
    uVar6 = param_5 | 0x10000000;
    if (uVar10 == 0) {
      func_0x00018020bf20(param_2,uVar11,1,param_4 + 0x10);
      uVar3 = func_0x00018020beb8(param_2,iVar8,uVar7 & 0xffffffff,iVar8);
      uVar15 = CONCAT44(uVar4,uVar6);
      uVar16 = 0;
      uVar13 = 0;
      uVar18 = CONCAT44(uVar12,extraout_w10);
      FUN_1800f1318(param_2,param_8,0x46,param_5,0xf,param_5,0xe4,uVar3,0,uVar18,0,uVar15,uVar9,0);
      if (uVar1 == 0) {
        FUN_1800f1318(param_2,param_8,0x36,param_5,8,*(undefined4 *)(param_2 + 0xa8),0xe4,0x3f800000
                      ,0,uVar18,uVar13,uVar15,uVar9,uVar16);
      }
    }
    else {
      uVar12 = 0;
      do {
        uVar5 = (undefined4)((ulonglong)in_stack_ffffffffffffff50 >> 0x20);
        uVar17 = (undefined4)((ulonglong)in_stack_ffffffffffffff68 >> 0x20);
        uVar3 = (undefined4)((ulonglong)in_stack_ffffffffffffff40 >> 0x20);
        func_0x00018020bf20(param_2,uVar11,1,param_4 + 0x10);
        uVar4 = func_0x00018020beb8(param_2,iVar8,uVar7,iVar8);
        uVar18 = 0;
        in_stack_ffffffffffffff40 = CONCAT44(uVar3,uVar4);
        in_stack_ffffffffffffff68 = CONCAT44(uVar17,uVar9);
        uVar3 = 0;
        in_stack_ffffffffffffff50 = CONCAT44(uVar5,extraout_w10_03);
        uVar4 = 0;
        FUN_1800f1318(param_2,param_8,0x80000046,(&DAT_1802252b0)[uVar12],param_6,
                      1 << (ulonglong)(uVar12 & 0x1f),param_5,0xe4,in_stack_ffffffffffffff40,0,
                      in_stack_ffffffffffffff50,0,uVar6,in_stack_ffffffffffffff68,0);
        uVar12 = uVar12 + 1;
      } while (uVar12 < 4);
      func_0x00018020bf20(param_2,uVar11,1,param_4 + 0x10,uVar6,uVar9,uVar7);
      uVar5 = func_0x00018020beb8(param_2,iVar8,uVar7 & 0xffffffff,iVar8);
      uVar14 = 0;
      uVar17 = 0;
      FUN_1800f1318(param_2,param_8,0x46,param_5,0xf,param_5,0xe4,uVar5,0,
                    CONCAT44(uVar4,extraout_w10_04),0,CONCAT44(uVar3,uVar6),uVar9,0,uVar18);
      uVar4 = 0;
      FUN_1800f1318(param_2,param_8,0x11,param_6,1,param_6,0xe4,*(undefined4 *)(param_2 + 0xac),
                    CONCAT44(uVar17,0xe4),0x3e4ccccd,CONCAT44(uVar14,0x3e4ccccd),0x3e4ccccd,
                    0x3e4ccccd,0);
      uVar19 = 0;
      uVar20 = 0;
      uVar16 = CONCAT44(uVar4,param_6);
      uVar4 = 0x3e4ccccd;
      uVar15 = 0x3e4ccccd;
      uVar13 = 0x3e4ccccd;
      uVar18 = 0x3e4ccccd;
      FUN_1800f1318(param_2,param_8,0x32,param_5,0xf,param_5,0xe4,*(undefined4 *)(param_2 + 0xac),
                    0xe4,0x3e4ccccd,0x3e4ccccd,0x3e4ccccd,0x3e4ccccd,uVar16,0,0);
      if (uVar1 == 1) {
        FUN_1800f1318(param_2,param_8,0x36,param_5,8,*(undefined4 *)(param_2 + 0xa8),0xe4,0x3f800000
                      ,0,uVar18,uVar13,uVar15,uVar4,uVar16,uVar19,uVar20);
      }
    }
LAB_1800604c0:
    if (7 < param_3) {
      return;
    }
  }
  else {
    if (param_3 == 6) {
      in_stack_ffffffffffffff50 = 0;
      uVar18 = CONCAT44(uVar12,param_4 * 0x40 + 0xf8);
      in_stack_ffffffffffffff40 = CONCAT44(uVar10,(uint)DAT_180225426);
      FUN_1800f1318(param_2,param_8,0x38,param_5,8,param_5,0xff,*(undefined4 *)(param_2 + 0x68),
                    in_stack_ffffffffffffff40,uVar18,0);
      uVar12 = (uint)((ulonglong)uVar18 >> 0x20);
      goto LAB_180060048;
    }
    if ((7 < param_3) || ((0x92U >> (ulonglong)(param_3 & 0x1f) & 1) == 0)) {
      if (param_3 - 5 < 2) goto LAB_180060048;
      if (param_3 == 2) {
        func_0x00018020bf20(param_2,uVar11,0,uVar11);
        uVar4 = func_0x00018020beb8(param_2,param_4 + 0x10,1,param_4 + 0x10);
        FUN_1800f1318(param_2,param_8,0x45,param_5,0xf,param_5,uVar1,uVar4,CONCAT44(uVar10,0xe4),
                      CONCAT44(uVar12,extraout_w10_02),0,0);
        goto LAB_1800604d4;
      }
      if (param_3 == 3) {
        func_0x00018020bf20(param_2,uVar11,0,uVar11);
        uVar4 = func_0x00018020beb8(param_2,param_4 + 0x20,2,param_4 + 0x20);
        FUN_1800f1318(param_2,param_8,0x45,param_5,0xf,param_9,uVar1,uVar4,CONCAT44(uVar10,0xe4),
                      CONCAT44(uVar12,extraout_w10_01),0,0);
        goto LAB_1800604d4;
      }
      if (param_3 == 0) {
        FUN_1800f1318(param_2,param_8,0x36,param_5,0xf,*(undefined4 *)(param_2 + 0xac),0xe4,0,
                      (ulonglong)uVar10 << 0x20,(ulonglong)uVar12 << 0x20,0x3f800000,0);
        return;
      }
      goto LAB_1800604c0;
    }
    func_0x00018020bf20(param_2,uVar11,0,uVar11);
    uVar4 = func_0x00018020beb8(0xe1,param_2);
    FUN_1800f1318(param_2,param_8,0x45,param_5,0xf,param_9,uVar1,uVar4,
                  CONCAT44(uVar10,extraout_w10_00),CONCAT44(uVar12,extraout_w11),0,0);
  }
  if ((0x9eU >> (ulonglong)(param_3 & 0x1f) & 1) == 0) {
    return;
  }
LAB_1800604d4:
  if ((param_7 >> 0x3d & 1) != 0) {
    FUN_1800f1318(param_2,param_8,1,param_5,0xf,param_5,0xe4,*(undefined4 *)(param_2 + 0x68),0xe4,
                  uVar11 * 0x20 + 0x2c0,0);
    FUN_1800f1318(param_2,param_8,0x3c,param_5,0xf,param_5,0xe4,*(undefined4 *)(param_2 + 0x68),0xe4
                  ,uVar11 * 0x20 + 0x2d0,0);
  }
  return;
}

