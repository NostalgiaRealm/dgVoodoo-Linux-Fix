/*
 * FUN_18009ed9c at 18009ed9c
 * undefined1 __fastcall FUN_18009ed9c(longlong param_1)
 * Address ranges: 18009ed9c-18009f166
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 FUN_18009ed9c(longlong param_1)

{
  longlong *plVar1;
  uint uVar2;
  char cVar3;
  longlong lVar4;
  longlong lVar5;
  ulonglong uVar6;
  int *piVar7;
  undefined4 uVar8;
  undefined1 uVar9;
  bool bVar10;
  int local_98;
  undefined4 local_94;
  int local_8c;
  longlong local_78;
  uint uStack_70;
  undefined8 uStack_6c;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined2 uStack_2c;
  undefined2 uStack_2a;
  
  if (*(int *)(param_1 + 0x44) - 3U < 3) {
    if (*(uint *)(*(longlong *)(param_1 + 0x130) + 0x1cf54) <=
        *(uint *)(&DAT_1800fca90 + (ulonglong)*(uint *)(param_1 + 0x2c) * 4)) goto LAB_18009eedf;
  }
  else if (*(int *)(param_1 + 0x2c) - 0x15U < 0xb) {
LAB_18009eedf:
    if (((*(float *)(param_1 + 0x244) == 1.0) && (*(float *)(param_1 + 0x248) == 1.0)) &&
       (*(int *)(param_1 + 0x1a0) == 1)) {
      uVar9 = 1;
      cVar3 = '\0';
      goto LAB_18009edde;
    }
  }
  cVar3 = '\x01';
  uVar9 = 0;
LAB_18009edde:
  *(char *)(param_1 + 0x24e) = cVar3;
  if (cVar3 != '\0') {
    FUN_180099fe0(param_1 + 0x140,*(int *)(param_1 + 0x30),*(int *)(param_1 + 0x34));
    uStack_70 = *(uint *)(param_1 + 0x20);
    local_78 = *(longlong *)(param_1 + 0x50);
    uStack_6c = local_78 + 0x900 + (ulonglong)uStack_70 * 0x1b00;
    uStack_64 = 0;
    uStack_60 = 0;
    local_4c = 0xffffffff;
    local_48 = 0xffffffff;
    uStack_44 = 0xffffffff;
    uStack_40 = 0xffffffff;
    uStack_3c = 0xffffffff;
    uStack_5c = 0;
    uStack_58 = 0;
    uStack_54 = 0;
    uStack_50 = 0;
    uStack_2c = 0;
    uStack_34 = 0;
    uStack_30 = 0;
    local_38 = 0;
    if (*(int *)(param_1 + 0x44) - 3U < 3) {
      uVar6 = FUN_18009e6a0(param_1);
      piVar7 = (int *)FUN_1800ab704((undefined8 *)&local_98,(uint)uVar6);
      uVar8 = 0x1688;
      uVar2 = *(uint *)(param_1 + 0x2c);
      if (((uVar2 == 0x24) || (uVar2 == 0x25)) || ((uVar2 == 0x28 || (uVar2 == 0x29)))) {
        uVar8 = 0x1249;
      }
      cVar3 = FUN_180099b20(&local_78,*(uint *)(param_1 + 0x198),*(uint *)(param_1 + 0x19c),
                            *(uint *)(param_1 + 0x30),*(uint *)(param_1 + 0x34),
                            *(int *)(param_1 + 0x1a0),*piVar7,piVar7[1],piVar7[2],
                            *(undefined4 *)(&DAT_1800fc510 + (ulonglong)uVar2 * 4),uVar8,0,piVar7[4]
                            ,'\x01','\x01',0,'\x01');
      if (cVar3 == '\0') {
        return uVar9;
      }
      plVar1 = (longlong *)(param_1 + 0x60);
      FUN_18009e6dc(param_1,(longlong)plVar1,(longlong)&local_78);
      FUN_180099fe0((longlong)plVar1,*(int *)(param_1 + 0x3c),*(int *)(param_1 + 0x34));
      *plVar1 = local_78;
      *(ulonglong *)(param_1 + 0x68) = CONCAT44((undefined4)uStack_6c,uStack_70);
      *(ulonglong *)(param_1 + 0x70) = CONCAT44(uStack_64,uStack_6c._4_4_);
      *(ulonglong *)(param_1 + 0x78) = CONCAT44(uStack_5c,uStack_60);
      *(ulonglong *)(param_1 + 0x80) = CONCAT44(uStack_54,uStack_58);
      *(ulonglong *)(param_1 + 0x88) = CONCAT44(local_4c,uStack_50);
      *(ulonglong *)(param_1 + 0x90) = CONCAT44(uStack_44,local_48);
      *(ulonglong *)(param_1 + 0x98) = CONCAT44(uStack_3c,uStack_40);
      *(ulonglong *)(param_1 + 0xa0) = CONCAT44(uStack_34,local_38);
      *(ulonglong *)(param_1 + 0xa8) = CONCAT26(uStack_2a,CONCAT24(uStack_2c,uStack_30));
    }
    else {
      FUN_1800abcec(param_1,(undefined8 *)&local_98);
      uVar8 = *(undefined4 *)(&DAT_1800fc510 + (ulonglong)*(uint *)(param_1 + 0x2c) * 4);
      if (*(char *)(param_1 + 0x24c) != '\0') {
        lVar5 = *(longlong *)(param_1 + 0x130);
        bVar10 = *(uint *)(param_1 + 0x2c) != 0x15;
        lVar4 = 0x90;
        if (bVar10) {
          lVar4 = 0x80;
        }
        local_8c = *(int *)(lVar5 + lVar4);
        lVar4 = 0x8c;
        if (bVar10) {
          lVar4 = 0x7c;
        }
        local_94 = *(undefined4 *)(lVar5 + lVar4);
        lVar4 = 0x88;
        if (bVar10) {
          lVar4 = 0x78;
        }
        local_98 = *(int *)(lVar5 + lVar4);
      }
      lVar5 = 0x38;
      if (*(int *)(param_1 + 0x38) == 0) {
        lVar5 = 0x30;
      }
      uVar2 = *(uint *)(lVar5 + param_1);
      if ((1 < uVar2) || (1 < *(uint *)(param_1 + 0x34))) {
        *(undefined4 *)(param_1 + 0x1a0) = 1;
      }
      cVar3 = FUN_180099b20(&local_78,*(uint *)(param_1 + 0x198),*(uint *)(param_1 + 0x19c),uVar2,
                            *(uint *)(param_1 + 0x34),*(int *)(param_1 + 0x1a0),local_98,local_94,0,
                            uVar8,0,local_8c,0,'\x01','\x01',0,'\0');
      if (cVar3 == '\0') {
        return uVar9;
      }
      plVar1 = (longlong *)(param_1 + 0x60);
      FUN_18009e6dc(param_1,(longlong)plVar1,(longlong)&local_78);
      if (*(int *)(param_1 + 0x2c) == 0) {
        *(longlong *)(param_1 + 0x1a4) = *plVar1;
        *(undefined8 *)(param_1 + 0x1ac) = *(undefined8 *)(param_1 + 0x68);
        *(undefined8 *)(param_1 + 0x1b4) = *(undefined8 *)(param_1 + 0x70);
        *(undefined8 *)(param_1 + 0x1bc) = *(undefined8 *)(param_1 + 0x78);
        *(undefined8 *)(param_1 + 0x1c4) = *(undefined8 *)(param_1 + 0x80);
        *(undefined8 *)(param_1 + 0x1cc) = *(undefined8 *)(param_1 + 0x88);
        *(undefined8 *)(param_1 + 0x1d4) = *(undefined8 *)(param_1 + 0x90);
        *(undefined8 *)(param_1 + 0x1dc) = *(undefined8 *)(param_1 + 0x98);
        *(undefined8 *)(param_1 + 0x1e4) = *(undefined8 *)(param_1 + 0xa0);
        *(undefined8 *)(param_1 + 0x1ec) = *(undefined8 *)(param_1 + 0xa8);
        FUN_18009f168(param_1);
        lVar5 = uStack_6c;
      }
      else {
        FUN_180099fe0((longlong)plVar1,*(int *)(param_1 + 0x3c),*(int *)(param_1 + 0x34));
        lVar5 = uStack_6c;
      }
      uStack_6c._4_4_ = (undefined4)((ulonglong)lVar5 >> 0x20);
      uStack_6c._0_4_ = (undefined4)lVar5;
      *plVar1 = local_78;
      *(ulonglong *)(param_1 + 0x68) = CONCAT44((undefined4)uStack_6c,uStack_70);
      *(uint *)(param_1 + 0x3c) = uVar2;
      *(ulonglong *)(param_1 + 0x70) = CONCAT44(uStack_64,uStack_6c._4_4_);
      *(ulonglong *)(param_1 + 0x78) = CONCAT44(uStack_5c,uStack_60);
      *(ulonglong *)(param_1 + 0x80) = CONCAT44(uStack_54,uStack_58);
      *(ulonglong *)(param_1 + 0x88) = CONCAT44(local_4c,uStack_50);
      *(ulonglong *)(param_1 + 0x90) = CONCAT44(uStack_44,local_48);
      *(ulonglong *)(param_1 + 0x98) = CONCAT44(uStack_3c,uStack_40);
      *(ulonglong *)(param_1 + 0xa0) = CONCAT44(uStack_34,local_38);
      *(ulonglong *)(param_1 + 0xa8) = CONCAT26(uStack_2a,CONCAT24(uStack_2c,uStack_30));
    }
    uVar9 = 1;
  }
  return uVar9;
}

