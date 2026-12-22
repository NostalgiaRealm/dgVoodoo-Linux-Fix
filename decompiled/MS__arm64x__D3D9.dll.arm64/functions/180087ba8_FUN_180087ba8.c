/*
 * FUN_180087ba8 at 180087ba8
 * undefined FUN_180087ba8(void)
 * Address ranges: 180087ba8-180087f27
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_180087ba8(longlong param_1)

{
  longlong lVar1;
  uint uVar2;
  bool bVar3;
  int iVar4;
  ulonglong uVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  longlong lVar9;
  ulonglong extraout_x12;
  ulonglong extraout_x12_00;
  longlong extraout_x13;
  longlong extraout_x13_00;
  undefined8 uVar10;
  undefined4 local_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a4;
  undefined4 local_a0;
  longlong local_70;
  uint uStack_68;
  undefined4 uStack_64;
  longlong local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  
  if (*(int *)(param_1 + 0x44) - 3U < 3) {
    if (*(uint *)(*(longlong *)(param_1 + 0x110) + 0x1cf54) <=
        *(uint *)(&DAT_18022a270 + (ulonglong)*(uint *)(param_1 + 0x2c) * 4)) goto LAB_180087ce8;
  }
  else if (*(int *)(param_1 + 0x2c) - 0x15U < 0xb) {
LAB_180087ce8:
    if ((((*(int *)(*(longlong *)(param_1 + 0x50) + (ulonglong)*(uint *)(param_1 + 0x20) * 0x18c0 +
                   0x6cc) != 0xa000) && (*(float *)(param_1 + 0x240) == 1.0)) &&
        (*(float *)(param_1 + 0x244) == 1.0)) && (*(int *)(param_1 + 0x178) == 1)) {
      bVar3 = false;
      uVar10 = 1;
      goto LAB_180087bf0;
    }
  }
  bVar3 = true;
  uVar10 = 0;
LAB_180087bf0:
  *(bool *)(param_1 + 0x24a) = bVar3;
  if (bVar3) {
    lVar1 = 0x30;
    if (*(int *)(param_1 + 0x38) != 0) {
      lVar1 = 0x38;
    }
    FUN_180084a10(param_1 + 0x118,*(undefined4 *)(param_1 + lVar1),*(undefined4 *)(param_1 + 0x34));
    lVar1 = 0x30;
    if (*(int *)(param_1 + 0x38) != 0) {
      lVar1 = 0x38;
    }
    FUN_180084a10(param_1 + 0x200,*(undefined4 *)(param_1 + lVar1),*(undefined4 *)(param_1 + 0x34));
    local_70 = *(longlong *)(param_1 + 0x50);
    local_50 = 0;
    uStack_48 = 0;
    uStack_68 = *(uint *)(param_1 + 0x20);
    local_40 = 0;
    uStack_38 = 0;
    local_60 = local_70 + (ulonglong)uStack_68 * 0x18c0 + 0x6b0;
    uStack_58 = 0;
    if (*(int *)(param_1 + 0x44) - 3U < 3) {
      FUN_180087890(param_1);
      func_0x0001801ba810(&local_b0);
      uVar7 = 0x48;
      if (*(int *)(extraout_x13 + (extraout_x12 & 0xffffffff) * 0x18c0 + 0x6cc) == 0xa000) {
        bVar3 = *(int *)(param_1 + 0x178) == 1;
        uVar8 = 0;
        if (bVar3) {
          uVar8 = uStack_ac;
        }
        uVar7 = 0x48;
        if (!bVar3) {
          uVar7 = 0x40;
        }
        uStack_ac = 0;
        if (*(int *)(param_1 + 0x34) == 1) {
          uStack_ac = uVar8;
        }
      }
      uVar8 = 4;
      if (*(int *)(param_1 + 0x34) == 1) {
        uVar8 = 0;
      }
      uVar5 = FUN_180084550(&local_70,*(undefined4 *)(param_1 + 0x170),
                            *(undefined4 *)(param_1 + 0x174),*(undefined4 *)(param_1 + 0x30),
                            *(int *)(param_1 + 0x34),*(undefined4 *)(param_1 + 0x178),local_b0,
                            uStack_ac,0,local_a0,0,uVar7,0,uVar8,0,0,1);
      if ((uVar5 & 1) == 0) {
        return uVar10;
      }
      FUN_1800878e8(param_1,param_1 + 0x60,&local_70);
      FUN_180084a10(param_1 + 0x60,1,1);
    }
    else {
      iVar4 = func_0x0001801ba810(&local_b0,*(undefined4 *)(param_1 + 0x2c));
      if (*(char *)(param_1 + 0x248) != '\0') {
        lVar9 = *(longlong *)(param_1 + 8);
        bVar3 = iVar4 == 0x15;
        lVar1 = 0x80;
        if (bVar3) {
          lVar1 = 0x90;
        }
        uStack_a4 = *(undefined4 *)(lVar1 + lVar9);
        lVar1 = 0x7c;
        if (bVar3) {
          lVar1 = 0x8c;
        }
        uStack_ac = *(undefined4 *)(lVar1 + lVar9);
        lVar1 = 0x78;
        if (bVar3) {
          lVar1 = 0x88;
        }
        local_b0 = *(undefined4 *)(lVar1 + lVar9);
      }
      lVar1 = 0x30;
      if (*(int *)(param_1 + 0x38) != 0) {
        lVar1 = 0x38;
      }
      uVar2 = *(uint *)(param_1 + lVar1);
      if ((uVar2 < 2) && (uVar6 = *(uint *)(param_1 + 0x34), uVar6 < 2)) {
        uVar7 = *(undefined4 *)(param_1 + 0x178);
      }
      else {
        uVar6 = *(uint *)(param_1 + 0x34);
        uVar7 = 1;
        *(undefined4 *)(param_1 + 0x178) = 1;
      }
      if ((*(int *)(extraout_x13_00 + (extraout_x12_00 & 0xffffffff) * 0x18c0 + 0x6cc) == 0xa000) &&
         (uVar6 = *(uint *)(param_1 + 0x34), uVar6 != 1)) {
        uStack_ac = 0;
      }
      uVar8 = 4;
      if (uVar6 == 1) {
        uVar8 = 0;
      }
      uVar5 = FUN_180084550(&local_70,*(undefined4 *)(param_1 + 0x170),
                            *(undefined4 *)(param_1 + 0x174),uVar2,uVar6,uVar7,local_b0,uStack_ac,
                            uStack_a4,0,0,0x28,0,uVar8,0,0,0);
      if ((uVar5 & 1) == 0) {
        return uVar10;
      }
      FUN_1800878e8(param_1,param_1 + 0x60,&local_70);
      if (*(int *)(param_1 + 0x2c) == 0) {
        *(undefined8 *)(param_1 + 0x188) = *(undefined8 *)(param_1 + 0x68);
        *(undefined8 *)(param_1 + 0x180) = *(undefined8 *)(param_1 + 0x60);
        *(undefined8 *)(param_1 + 0x198) = *(undefined8 *)(param_1 + 0x78);
        *(undefined8 *)(param_1 + 400) = *(undefined8 *)(param_1 + 0x70);
        *(undefined8 *)(param_1 + 0x1a8) = *(undefined8 *)(param_1 + 0x88);
        *(undefined8 *)(param_1 + 0x1a0) = *(undefined8 *)(param_1 + 0x80);
        *(undefined8 *)(param_1 + 0x1b8) = *(undefined8 *)(param_1 + 0x98);
        *(undefined8 *)(param_1 + 0x1b0) = *(undefined8 *)(param_1 + 0x90);
        if (*(longlong *)(param_1 + 0xb8) != 0) {
          FUN_180087f28(param_1);
        }
      }
      else {
        FUN_180084a10(param_1 + 0x60,*(undefined4 *)(param_1 + 0x3c),*(undefined4 *)(param_1 + 0x34)
                     );
      }
      *(uint *)(param_1 + 0x3c) = uVar2;
    }
    uVar10 = 1;
    *(ulonglong *)(param_1 + 0x68) = CONCAT44(uStack_64,uStack_68);
    *(longlong *)(param_1 + 0x60) = local_70;
    *(undefined8 *)(param_1 + 0x78) = uStack_58;
    *(longlong *)(param_1 + 0x70) = local_60;
    *(undefined8 *)(param_1 + 0x88) = uStack_48;
    *(undefined8 *)(param_1 + 0x80) = local_50;
    *(undefined8 *)(param_1 + 0x98) = uStack_38;
    *(undefined8 *)(param_1 + 0x90) = local_40;
  }
  return uVar10;
}

