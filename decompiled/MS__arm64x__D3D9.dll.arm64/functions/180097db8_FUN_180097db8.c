/*
 * FUN_180097db8 at 180097db8
 * undefined FUN_180097db8(void)
 * Address ranges: 180097db8-1800980bb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_180097db8(longlong param_1)

{
  longlong lVar1;
  bool bVar2;
  uint uVar3;
  ulonglong uVar4;
  undefined4 uVar5;
  longlong lVar6;
  undefined8 uVar7;
  undefined4 local_90;
  undefined4 uStack_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  longlong local_70;
  uint uStack_68;
  undefined8 uStack_64;
  undefined4 local_5c;
  undefined4 uStack_58;
  undefined4 local_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined2 uStack_24;
  undefined2 uStack_22;
  
  if (*(int *)(param_1 + 0x44) - 3U < 3) {
    if (*(uint *)(*(longlong *)(param_1 + 0x130) + 0x1cf54) <=
        *(uint *)(&DAT_18022a270 + (ulonglong)*(uint *)(param_1 + 0x2c) * 4)) goto LAB_180097f30;
  }
  else if (*(int *)(param_1 + 0x2c) - 0x15U < 0xb) {
LAB_180097f30:
    if (((*(float *)(param_1 + 0x244) == 1.0) && (*(float *)(param_1 + 0x248) == 1.0)) &&
       (*(int *)(param_1 + 0x1a0) == 1)) {
      bVar2 = false;
      uVar7 = 1;
      goto LAB_180097e00;
    }
  }
  bVar2 = true;
  uVar7 = 0;
LAB_180097e00:
  *(bool *)(param_1 + 0x24e) = bVar2;
  if (bVar2) {
    FUN_180092eb8(param_1 + 0x140,*(undefined4 *)(param_1 + 0x30),*(undefined4 *)(param_1 + 0x34));
    local_70 = *(longlong *)(param_1 + 0x50);
    uStack_68 = *(uint *)(param_1 + 0x20);
    local_5c = 0;
    uStack_58 = 0;
    local_54 = 0;
    uStack_50 = 0;
    uStack_4c = 0;
    uStack_48 = 0;
    uStack_24 = 0;
    uStack_2c = 0;
    uStack_28 = 0;
    uStack_64 = local_70 + (ulonglong)uStack_68 * 0x1b00 + 0x900;
    uStack_44 = 0xffffffff;
    uStack_40 = 0xffffffff;
    local_3c = 0xffffffff;
    uStack_38 = 0xffffffff;
    local_34 = 0xffffffff;
    uStack_30 = 0;
    if (*(int *)(param_1 + 0x44) - 3U < 3) {
      FUN_1800978a0(param_1);
      func_0x0001801ba810(&local_90);
      uVar5 = 0x1688;
      if ((*(uint *)(param_1 + 0x2c) - 0x24 & 0xfffffffa) == 0) {
        uVar5 = 0x1249;
      }
      uVar4 = FUN_180092758(&local_70,*(undefined4 *)(param_1 + 0x198),
                            *(undefined4 *)(param_1 + 0x19c),*(undefined4 *)(param_1 + 0x30),
                            *(undefined4 *)(param_1 + 0x34),*(undefined4 *)(param_1 + 0x1a0),
                            local_90,uStack_8c,local_88,
                            *(undefined4 *)
                             (&DAT_18022a170 + (ulonglong)*(uint *)(param_1 + 0x2c) * 4),uVar5,0,
                            local_80,1,1,0,1);
      if ((uVar4 & 1) == 0) {
        return uVar7;
      }
      FUN_1800978f8(param_1,param_1 + 0x60,&local_70);
      FUN_180092eb8(param_1 + 0x60,*(undefined4 *)(param_1 + 0x3c),*(undefined4 *)(param_1 + 0x34));
      lVar1 = uStack_64;
    }
    else {
      uVar3 = func_0x0001801ba810(&local_90,*(undefined4 *)(param_1 + 0x2c));
      uVar5 = *(undefined4 *)(&DAT_18022a170 + (ulonglong)uVar3 * 4);
      if (*(char *)(param_1 + 0x24c) != '\0') {
        lVar6 = *(longlong *)(param_1 + 0x130);
        bVar2 = uVar3 == 0x15;
        lVar1 = 0x80;
        if (bVar2) {
          lVar1 = 0x90;
        }
        local_84 = *(undefined4 *)(lVar1 + lVar6);
        lVar1 = 0x7c;
        if (bVar2) {
          lVar1 = 0x8c;
        }
        uStack_8c = *(undefined4 *)(lVar1 + lVar6);
        lVar1 = 0x78;
        if (bVar2) {
          lVar1 = 0x88;
        }
        local_90 = *(undefined4 *)(lVar1 + lVar6);
      }
      lVar1 = 0x30;
      if (*(int *)(param_1 + 0x38) != 0) {
        lVar1 = 0x38;
      }
      uVar3 = *(uint *)(param_1 + lVar1);
      if ((1 < uVar3) || (1 < *(uint *)(param_1 + 0x34))) {
        *(undefined4 *)(param_1 + 0x1a0) = 1;
      }
      uVar4 = FUN_180092758(&local_70,*(undefined4 *)(param_1 + 0x198),
                            *(undefined4 *)(param_1 + 0x19c),uVar3,*(undefined4 *)(param_1 + 0x34),
                            *(undefined4 *)(param_1 + 0x1a0),local_90,uStack_8c,0,uVar5,0,local_84,0
                            ,1,1,0,0);
      if ((uVar4 & 1) == 0) {
        return uVar7;
      }
      FUN_1800978f8(param_1,param_1 + 0x60,&local_70);
      if (*(int *)(param_1 + 0x2c) == 0) {
        *(undefined8 *)(param_1 + 0x1ac) = *(undefined8 *)(param_1 + 0x68);
        *(undefined8 *)(param_1 + 0x1a4) = *(undefined8 *)(param_1 + 0x60);
        *(undefined8 *)(param_1 + 0x1bc) = *(undefined8 *)(param_1 + 0x78);
        *(undefined8 *)(param_1 + 0x1b4) = *(undefined8 *)(param_1 + 0x70);
        *(undefined8 *)(param_1 + 0x1cc) = *(undefined8 *)(param_1 + 0x88);
        *(undefined8 *)(param_1 + 0x1c4) = *(undefined8 *)(param_1 + 0x80);
        *(undefined8 *)(param_1 + 0x1dc) = *(undefined8 *)(param_1 + 0x98);
        *(undefined8 *)(param_1 + 0x1d4) = *(undefined8 *)(param_1 + 0x90);
        *(undefined8 *)(param_1 + 0x1ec) = *(undefined8 *)(param_1 + 0xa8);
        *(undefined8 *)(param_1 + 0x1e4) = *(undefined8 *)(param_1 + 0xa0);
        FUN_1800980c0(param_1);
      }
      else {
        FUN_180092eb8(param_1 + 0x60,*(undefined4 *)(param_1 + 0x3c),*(undefined4 *)(param_1 + 0x34)
                     );
      }
      *(uint *)(param_1 + 0x3c) = uVar3;
      lVar1 = uStack_64;
    }
    uStack_64._4_4_ = (undefined4)((ulonglong)lVar1 >> 0x20);
    uStack_64._0_4_ = (undefined4)lVar1;
    uVar7 = 1;
    *(ulonglong *)(param_1 + 0x68) = CONCAT44((undefined4)uStack_64,uStack_68);
    *(longlong *)(param_1 + 0x60) = local_70;
    *(ulonglong *)(param_1 + 0x78) = CONCAT44(local_54,uStack_58);
    *(ulonglong *)(param_1 + 0x70) = CONCAT44(local_5c,uStack_64._4_4_);
    *(ulonglong *)(param_1 + 0x88) = CONCAT44(uStack_44,uStack_48);
    *(ulonglong *)(param_1 + 0x80) = CONCAT44(uStack_4c,uStack_50);
    *(ulonglong *)(param_1 + 0x98) = CONCAT44(local_34,uStack_38);
    *(ulonglong *)(param_1 + 0x90) = CONCAT44(local_3c,uStack_40);
    *(ulonglong *)(param_1 + 0xa8) = CONCAT26(uStack_22,CONCAT24(uStack_24,uStack_28));
    *(ulonglong *)(param_1 + 0xa0) = CONCAT44(uStack_2c,uStack_30);
  }
  return uVar7;
}

