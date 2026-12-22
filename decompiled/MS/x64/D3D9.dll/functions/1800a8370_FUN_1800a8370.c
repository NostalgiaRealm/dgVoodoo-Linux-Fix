/*
 * FUN_1800a8370 at 1800a8370
 * undefined1 __fastcall FUN_1800a8370(uint param_1, undefined4 param_2, char param_3, longlong * param_4, undefined8 param_5, undefined1 param_6)
 * Address ranges: 1800a8370-1800a85f1
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1
FUN_1800a8370(uint param_1,undefined4 param_2,char param_3,longlong *param_4,undefined8 param_5,
             undefined1 param_6)

{
  undefined8 *puVar1;
  bool bVar2;
  bool bVar3;
  char cVar4;
  uint uVar5;
  undefined8 uVar6;
  byte bVar7;
  undefined1 uVar8;
  char cVar9;
  uint uVar10;
  undefined4 local_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined8 local_ec;
  undefined8 local_e4;
  uint local_d8;
  char local_d4;
  byte local_d3;
  byte local_d2;
  byte local_d1;
  byte local_d0;
  undefined2 local_cf;
  undefined1 local_cd;
  undefined4 local_cc;
  undefined4 local_c8 [12];
  undefined1 *local_98;
  undefined2 local_90;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined1 local_6c;
  short local_6b;
  undefined1 local_69 [53];
  undefined1 local_34;
  
  local_cf = 0;
  local_cd = 0;
  local_cc = 0;
  local_d8 = param_1;
  local_d4 = param_3;
  FUN_1800fa68c((undefined1 *)local_c8,0,0x98);
  local_d3 = (byte)(local_d8 >> 7) & 1;
  local_d1 = (byte)(local_d8 >> 10) & 1;
  local_d2 = (byte)(local_d8 >> 8) & 1;
  local_34 = param_6;
  local_d0 = local_d1;
  FUN_1800fa68c((undefined1 *)&local_88,0,0x54);
  FUN_1800fa68c((undefined1 *)local_c8,0,0x40);
  local_98 = local_69;
  uVar10 = local_d8 & 0x400;
  local_90 = 0x10;
  local_7c = 0x110800;
  local_80 = 0x210800;
  local_84 = 0x310800;
  local_88 = 0x410800;
  local_78 = 0x110400;
  bVar7 = (-(uVar10 != 0) & 2U) + 1;
  local_74 = 0x410400;
  uVar5 = local_d8 & 0xf;
  if (uVar5 == 2) {
LAB_1800a848e:
    bVar2 = false;
  }
  else {
    if (uVar5 == 1) {
      bVar2 = true;
      bVar3 = true;
      bVar7 = (-(uVar10 != 0) & 2U) + 0xd;
      goto LAB_1800a8494;
    }
    if (uVar5 != 0) goto LAB_1800a848e;
    bVar2 = true;
    bVar7 = (-(uVar10 != 0) & 2U) + 5;
  }
  bVar3 = false;
LAB_1800a8494:
  if (local_d4 == '\0') {
    bVar7 = bVar7 & 2;
    cVar9 = (bVar7 != 0) + '\x01';
    local_6b = (ushort)(byte)((-(bVar7 != 0) & 2U) - 1) << 8;
    cVar4 = -1;
    if (bVar2) {
      cVar4 = cVar9;
      cVar9 = (bVar7 != 0) + '\x02';
    }
    if (!bVar3) {
      cVar9 = -1;
    }
    local_6c = 0xff;
    local_70 = CONCAT22(0xffff,CONCAT11(cVar9,cVar4));
  }
  else {
    local_6b = 0x605;
    local_70 = 0x3020100;
    local_6c = 4;
  }
  local_108 = 0x43425844;
  uStack_f4 = 1;
  uStack_f0 = 0;
  local_ec = 3;
  local_e4 = 0;
  uStack_104 = 0;
  uStack_100 = 0;
  uStack_fc = 0;
  uStack_f8 = 0;
  local_c8[0] = param_2;
  FUN_1800ebfb4(param_4,(undefined8 *)&local_108,0x2c);
  uVar8 = 0;
  uStack_f0 = CONCAT31(uStack_f0._1_3_,1);
  *(int *)(*param_4 + 0x20) = (int)param_4[1] - (int)*param_4;
  uStack_f8 = 0x800;
  uStack_f4 = 0;
  uVar6 = thunk_FUN_1800f9ccc(0x800);
  uStack_100 = (undefined4)uVar6;
  uStack_fc = (undefined4)((ulonglong)uVar6 >> 0x20);
  local_108 = uStack_100;
  uStack_104 = uStack_fc;
  uVar6 = FUN_1800a7fe0((longlong *)&local_108,&local_d8);
  puVar1 = (undefined8 *)CONCAT44(uStack_104,local_108);
  if (((char)uVar6 != '\0') &&
     (uVar6 = FUN_1800a3260(param_4,(longlong)&local_d8), (char)uVar6 != '\0')) {
    *(int *)(*param_4 + 0x24) = (int)param_4[1] - (int)*param_4;
    uVar6 = FUN_1800a33a4(param_4,(longlong)&local_d8);
    if ((int)uVar6 != 0) {
      *(int *)(*param_4 + 0x28) = (int)param_4[1] - (int)*param_4;
      FUN_1800ebfb4(param_4,puVar1,CONCAT44(uStack_fc,uStack_100) - (longlong)puVar1);
      FUN_1800ec0e4(param_4);
      uVar8 = 1;
    }
  }
  FUN_1800f9cf0(puVar1);
  return uVar8;
}

