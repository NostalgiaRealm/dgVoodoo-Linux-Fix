/*
 * FUN_18009f410 at 18009f410
 * undefined __fastcall FUN_18009f410(longlong param_1, uint param_2, int param_3, int param_4)
 * Address ranges: 18009f410-18009faa9
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18009f410(longlong param_1,uint param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  uint uVar2;
  longlong lVar3;
  byte *pbVar4;
  longlong *plVar5;
  ulonglong uVar6;
  longlong *plVar7;
  uint uVar8;
  uint uVar9;
  longlong lVar10;
  char cVar11;
  undefined *puVar12;
  int iVar13;
  int iVar14;
  longlong local_res8;
  char local_res10;
  char local_res20;
  uint in_stack_fffffffffffffdf0;
  float local_128 [3];
  float local_11c;
  undefined8 local_118;
  float local_110;
  float local_10c;
  uint local_108;
  undefined4 local_104;
  int local_100;
  uint local_fc;
  int local_f8;
  int local_f4;
  undefined8 local_f0;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  longlong local_d0;
  undefined8 local_c8;
  longlong local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  longlong local_a8;
  undefined8 local_a0;
  undefined4 local_98;
  longlong local_88;
  longlong local_80;
  longlong *local_78;
  
  iVar13 = *(int *)(param_1 + 0x1a0);
  iVar14 = param_3 * *(int *)(param_1 + 0x3c) + param_2;
  if (iVar13 == 1) {
    uVar8 = 0xf;
    uVar9 = 0x22;
  }
  else if (iVar13 == 2) {
    uVar8 = 0x10;
    uVar9 = 0x23;
  }
  else if (iVar13 == 4) {
    uVar8 = 0x11;
    uVar9 = 0x24;
  }
  else if (iVar13 == 8) {
    uVar8 = 0x12;
    uVar9 = 0x25;
  }
  else if (iVar13 == 0x10) {
    uVar8 = 0x13;
    uVar9 = 0x26;
  }
  else {
    uVar8 = 0xffffffff;
    uVar9 = 0xffffffff;
  }
  local_108 = param_2;
  local_100 = iVar14;
  local_fc = param_2;
  local_f8 = param_3;
  local_f4 = iVar14;
  if (param_4 != 2) {
    if (param_4 != 1) {
      return;
    }
    lVar10 = *(longlong *)(param_1 + 0x7c);
    if (lVar10 == 0) {
      lVar10 = *(longlong *)(param_1 + 0x74);
    }
    uVar1 = *(undefined4 *)(param_1 + 0x188);
    plVar5 = FUN_1800e0100(*(longlong *)(*(longlong *)(param_1 + 0x58) + 0x1980),&local_80,
                           *(uint *)(param_1 + 0x174),iVar14);
    plVar7 = FUN_1800e0100(*(longlong *)(*(longlong *)(param_1 + 0x58) + 0x1970),&local_88,
                           *(uint *)(param_1 + 0x8c),0);
    lVar3 = *(longlong *)(param_1 + 0x130);
    uVar9 = *(uint *)(param_1 + 0x2c);
    cVar11 = '\0';
    local_b0 = *(undefined8 *)(param_1 + 0x154);
    local_res10 = '\0';
    local_11c = (float)*(uint *)(param_1 + 0x19c);
    local_128[2] = (float)*(uint *)(param_1 + 0x198);
    if (uVar8 < 0x24) {
      if (((uVar8 == 4) || (uVar8 == 5)) || ((uVar8 == 6 || (uVar8 == 7)))) goto LAB_18009f9ba;
      if (uVar8 == 0x22) goto LAB_18009f977;
    }
    else if ((((uVar8 == 0x24) || (uVar8 == 0x25)) || (uVar8 == 0x26)) || (uVar8 == 0x27)) {
LAB_18009f977:
      local_res10 = '\x01';
    }
    in_stack_fffffffffffffdf0 = in_stack_fffffffffffffdf0 & 0xffffff00;
    FUN_1800a9828(lVar3,uVar9,0,0,0,0,'\0','\0',0);
    cVar11 = local_res10;
LAB_18009f9ba:
    local_128[0] = 0.0;
    local_128[1] = 0.0;
    local_118 = 0;
    local_104 = 0xffffffff;
    local_f0 = 0;
    local_e8 = 0;
    local_c8 = 0;
    local_a0 = 0;
    local_e0 = 0;
    local_d8 = 0;
    if (plVar7 == (longlong *)0x0) {
      local_c0 = 0;
    }
    else {
      local_c0 = *plVar7;
    }
    local_b8 = 0;
    if (plVar5 == (longlong *)0x0) {
      local_a8 = 0;
    }
    else {
      local_a8 = *plVar5;
    }
    local_110 = local_128[2];
    local_10c = local_11c;
    local_d0 = lVar10;
    local_98 = uVar1;
    FUN_18009403c(lVar3,local_128,uVar9,uVar9,uVar8,cVar11,'\0',
                  in_stack_fffffffffffffdf0 & 0xffffff00);
    pbVar4 = (byte *)(param_1 + 0x250 + (ulonglong)(param_2 >> 6) * 8 +
                     ((longlong)(ulonglong)(param_2 & 0x3f) >> 3));
    *pbVar4 = *pbVar4 | '\x01' << ((ulonglong)(param_2 & 0x3f) & 7);
    return;
  }
  lVar10 = *(longlong *)(param_1 + 0x7c);
  if (lVar10 == 0) {
    lVar10 = *(longlong *)(param_1 + 0x74);
  }
  uVar1 = *(undefined4 *)(param_1 + 0x23c);
  plVar5 = FUN_1800e0100(*(longlong *)(*(longlong *)(param_1 + 0x58) + 0x1980),&local_88,
                         *(uint *)(param_1 + 0x228),iVar14);
  local_78 = FUN_1800e0100(*(longlong *)(*(longlong *)(param_1 + 0x58) + 0x1970),&local_80,
                           *(uint *)(param_1 + 0x8c),0);
  lVar3 = *(longlong *)(param_1 + 0x130);
  local_b0 = *(undefined8 *)(param_1 + 0x208);
  cVar11 = '\0';
  local_res20 = '\0';
  local_10c = (float)*(uint *)(param_1 + 0x19c);
  local_110 = (float)*(uint *)(param_1 + 0x198);
  local_11c = (float)*(uint *)(param_1 + 0x28);
  local_128[2] = (float)*(uint *)(param_1 + 0x24);
  uVar2 = *(uint *)(param_1 + 0x2c);
  if (uVar8 < 0x24) {
    if ((((uVar8 == 4) || (uVar8 == 5)) || (uVar8 == 6)) || (uVar8 == 7)) goto LAB_18009f5e8;
    if (uVar8 == 0x22) goto LAB_18009f5a3;
  }
  else if (((uVar8 == 0x24) || (uVar8 == 0x25)) || ((uVar8 == 0x26 || (uVar8 == 0x27)))) {
LAB_18009f5a3:
    local_res20 = '\x01';
  }
  in_stack_fffffffffffffdf0 = in_stack_fffffffffffffdf0 & 0xffffff00;
  FUN_1800a9828(lVar3,uVar2,0,0,0,0,'\0','\0',0);
  cVar11 = local_res20;
LAB_18009f5e8:
  local_128[0] = 0.0;
  local_128[1] = 0.0;
  local_118 = 0;
  local_104 = 0xffffffff;
  local_f0 = 0;
  local_e8 = 0;
  local_c8 = 0;
  local_a0 = 0;
  local_e0 = 0;
  local_d8 = 0;
  if (local_78 == (longlong *)0x0) {
    local_c0 = 0;
  }
  else {
    local_c0 = *local_78;
  }
  local_b8 = 0;
  if (plVar5 == (longlong *)0x0) {
    local_a8 = 0;
  }
  else {
    local_a8 = *plVar5;
  }
  local_d0 = lVar10;
  local_98 = uVar1;
  FUN_18009403c(lVar3,local_128,uVar2,uVar2,uVar8,cVar11,'\0',in_stack_fffffffffffffdf0 & 0xffffff00
               );
  puVar12 = &DAT_1800fc6b8;
  if ((((&DAT_1800fc6b8)[*(uint *)(param_1 + 0x2c)] != '\0') &&
      (uVar6 = FUN_18009e6a0(param_1), puVar12[uVar6 & 0xffffffff] != '\0')) &&
     (*(char *)((ulonglong)*(uint *)(param_1 + 0x20) * 0x20 + 0x6e9 + *(longlong *)(param_1 + 0x50))
      != '\0')) {
    local_res8 = *(longlong *)(param_1 + 0x7c);
    iVar13 = (*(int *)(param_1 + 0x34) + param_3) * *(int *)(param_1 + 0x3c) + param_2;
    if (local_res8 == 0) {
      local_res8 = *(longlong *)(param_1 + 0x74);
    }
    uVar1 = *(undefined4 *)(param_1 + 0x23c);
    plVar5 = FUN_1800e0100(*(longlong *)(*(longlong *)(param_1 + 0x58) + 0x1980),&local_80,
                           *(uint *)(param_1 + 0x228),iVar14);
    plVar7 = FUN_1800e0100(*(longlong *)(*(longlong *)(param_1 + 0x58) + 0x1970),&local_88,
                           *(uint *)(param_1 + 0x8c),1);
    FUN_180096e50(*(longlong *)(param_1 + 0x130),*(uint *)(param_1 + 0x2c),*(uint *)(param_1 + 0x2c)
                  ,param_2,iVar13,param_2,param_3,iVar13,0.0,0,(float)*(uint *)(param_1 + 0x24),
                  (float)*(uint *)(param_1 + 0x28),0,0,(float)*(uint *)(param_1 + 0x198),
                  (float)*(uint *)(param_1 + 0x19c),0,0,local_res8,0,
                  *(undefined8 *)(param_1 + 0x208),(undefined8 *)&DAT_1800fc500,
                  (undefined8 *)&DAT_1800fc500,plVar7,(undefined8 *)&DAT_1800fc500,plVar5,0,0,uVar1,
                  '\0',uVar9,1);
  }
  return;
}

