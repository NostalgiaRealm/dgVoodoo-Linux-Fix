/*
 * FUN_100df538 at 100df538
 * undefined FUN_100df538(void)
 * Address ranges: 100df538-100df79b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8
FUN_100df538(uint param_1,uint param_2,char param_3,int *param_4,undefined8 param_5,byte param_6)

{
  byte bVar1;
  int *piVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  int iVar8;
  bool bVar9;
  byte bVar10;
  int iVar11;
  ulonglong uVar12;
  undefined1 uVar13;
  undefined8 uVar14;
  int local_100;
  int local_fc;
  undefined4 local_f8;
  undefined1 local_f4;
  uint local_f0;
  char local_ec;
  uint local_eb;
  undefined2 local_e7;
  undefined1 local_e5;
  ulonglong local_e4;
  undefined8 uStack_dc;
  undefined8 uStack_d4;
  undefined8 uStack_cc;
  undefined8 uStack_c4;
  undefined8 uStack_bc;
  undefined8 local_b4;
  undefined8 local_ac;
  undefined8 uStack_a4;
  undefined8 local_9c;
  undefined8 local_94;
  undefined8 uStack_8c;
  undefined8 uStack_84;
  undefined8 uStack_7c;
  undefined8 uStack_74;
  undefined8 uStack_6c;
  undefined8 uStack_64;
  longlong lStack_5c;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined4 local_28;
  
  local_e7 = 0;
  local_e5 = 0;
  uVar13 = (undefined1)(param_1 >> 10);
  local_eb = CONCAT13(uVar13,CONCAT12(uVar13,CONCAT11((char)(param_1 >> 8),(char)(param_1 >> 7)))) &
             0x1010101;
  local_94 = 0;
  uStack_84 = 0;
  uStack_8c = 0;
  uStack_74 = 0;
  uStack_7c = 0;
  uStack_64 = 0;
  uStack_6c = 0;
  lStack_5c = (ulonglong)param_6 << 0x20;
  uStack_dc = 0;
  uStack_cc = 0;
  uStack_d4 = 0;
  uStack_bc = 0;
  uStack_c4 = 0;
  local_b4 = (ulonglong)CONCAT24(0x10,(int)&local_94 + 7);
  local_9c = 0x41040000110400;
  local_e4 = (ulonglong)param_2;
  uStack_a4 = 0x11080000210800;
  local_ac = 0x31080000410800;
  local_f0 = param_1;
  local_ec = param_3;
  if (param_3 == '\0') {
    bVar10 = FUN_100df4e0(param_1);
    uVar13 = 0xff;
    if ((bVar10 & 1) != 0) {
      uVar13 = 0;
    }
    bVar3 = bVar10 & 1;
    bVar1 = bVar3 + 1;
    bVar4 = bVar3;
    if ((bVar10 & 2) == 0) {
      bVar4 = 0xff;
      bVar1 = bVar3;
    }
    bVar3 = bVar1 + 1;
    bVar5 = bVar1;
    if ((bVar10 & 4) == 0) {
      bVar5 = 0xff;
      bVar3 = bVar1;
    }
    bVar1 = bVar3 + 1;
    bVar6 = bVar3;
    if ((bVar10 & 8) == 0) {
      bVar6 = 0xff;
      bVar1 = bVar3;
    }
    bVar3 = bVar1 + 1;
    bVar7 = bVar1;
    if ((bVar10 & 0x10) == 0) {
      bVar7 = 0xff;
      bVar3 = bVar1;
    }
    bVar9 = (bVar10 & 0x20) != 0;
    bVar1 = 0xff;
    if (bVar9) {
      bVar1 = bVar3;
    }
    if (bVar9) {
      bVar3 = bVar3 + 1;
    }
    if ((bVar10 & 0x80) == 0) {
      bVar3 = 0xff;
    }
    local_94 = CONCAT35(CONCAT12(local_94._7_1_,CONCAT11(bVar4,uVar13)),
                        CONCAT14(bVar3,CONCAT13(bVar1,CONCAT12(bVar7,CONCAT11(bVar6,bVar5)))));
  }
  else {
    local_94 = 0x6050403020100;
  }
  local_30 = 0;
  local_50 = 0x43425844;
  uStack_48 = 0;
  local_28 = 0;
  local_40 = 0x100000000;
  uStack_38 = 0x300000000;
  FUN_10143a88(param_4,&local_50,0x2c);
  piVar2 = param_4 + 1;
  uVar14 = 0;
  *(int *)(*param_4 + 0x20) = *piVar2 - *param_4;
  local_f8 = 0x800;
  local_f4 = 1;
  local_100 = FUN_10156250(0x800);
  local_fc = local_100;
  uVar12 = FUN_100df008(&local_100,&local_f0);
  iVar8 = local_100;
  if (((uVar12 & 1) != 0) && (uVar12 = FUN_100da298(param_4,&local_f0), (uVar12 & 1) != 0)) {
    *(int *)(*param_4 + 0x24) = *piVar2 - *param_4;
    iVar11 = FUN_100da3e0(param_4,&local_f0);
    if (iVar11 != 0) {
      *(int *)(*param_4 + 0x28) = *piVar2 - *param_4;
      FUN_10143a88(param_4,iVar8,local_fc - iVar8);
      FUN_10143c38(param_4);
      uVar14 = 1;
    }
  }
  FUN_10156270(iVar8);
  return uVar14;
}

