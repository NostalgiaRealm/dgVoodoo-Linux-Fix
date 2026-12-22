/*
 * FUN_180018eb4 at 180018eb4
 * byte __fastcall FUN_180018eb4(longlong param_1, longlong param_2)
 * Address ranges: 180018eb4-180019310
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

byte FUN_180018eb4(longlong param_1,longlong param_2)

{
  ushort uVar1;
  ushort uVar2;
  longlong *plVar3;
  byte bVar4;
  int iVar5;
  undefined8 uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  char cVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  bool bVar16;
  uint local_res8 [2];
  uint local_res10 [2];
  uint local_res18 [2];
  uint local_res20 [2];
  uint local_88;
  uint local_84;
  int local_80;
  int local_7c;
  int local_78;
  uint local_70;
  uint local_6c;
  int local_68;
  uint local_64;
  uint local_60;
  int local_5c;
  uint local_58;
  uint local_54;
  longlong *local_50;
  
  if (*(int *)(param_1 + 0xf8) != *(int *)(param_2 + 0xf8)) {
    return 0;
  }
  if (*(int *)(param_1 + 0x100) != 0) {
    return 0;
  }
  if (*(int *)(param_2 + 0x100) != 2) {
    return 0;
  }
  uVar1 = *(ushort *)(param_2 + 0x3c);
  uVar2 = *(ushort *)(param_1 + 0x3c);
  local_84 = 0;
  local_88 = 0;
  local_res20[0] = 0;
  local_res18[0] = 0;
  iVar5 = 0;
  if (uVar2 <= uVar1) {
    iVar5 = (uint)uVar1 - (uint)uVar2;
  }
  local_res10[0] = 0;
  local_res8[0] = 0;
  uVar14 = -(uint)(uVar1 < uVar2) & (uint)uVar2 - (uint)uVar1;
  local_80 = iVar5;
  local_58 = uVar14;
  FUN_180018be4(param_2,(byte)iVar5,local_res18,local_res10,local_res8);
  FUN_180018be4(param_1,(byte)uVar14,&local_84,&local_88,local_res20);
  if ((((local_res18[0] != local_84) || (local_res10[0] != local_88)) ||
      (local_res8[0] != local_res20[0])) && ((iVar5 != 0 || (uVar14 != 0)))) {
    local_58 = 0;
    local_80 = 0;
    FUN_180018be4(param_2,0,local_res18,local_res10,local_res8);
    FUN_180018be4(param_1,0,&local_84,&local_88,local_res20);
  }
  uVar14 = *(uint *)(param_1 + 0xe8);
  bVar4 = 1;
  local_res8[0] = CONCAT31(local_res8[0]._1_3_,1);
  if ((((int)uVar14 < 1) || (uVar9 = *(uint *)(param_1 + 0xec), (int)uVar9 < 1)) ||
     (uVar15 = *(uint *)(param_1 + 0xf0), (int)uVar15 < 1)) {
    uVar9 = 0;
    uVar14 = 0;
    uVar15 = 0;
  }
  iVar5 = *(int *)(param_2 + 0xc0);
  uVar7 = *(uint *)(param_2 + 0xcc);
  if (iVar5 < (int)uVar7) {
    iVar8 = *(int *)(param_2 + 0xc4);
    uVar13 = *(uint *)(param_2 + 0xd0);
    if ((int)uVar13 <= iVar8) goto LAB_18001904c;
    uVar11 = *(uint *)(param_2 + 200);
    uVar12 = *(uint *)(param_2 + 0xd4);
    if ((int)uVar12 <= (int)uVar11) goto LAB_18001904c;
  }
  else {
LAB_18001904c:
    uVar12 = 0;
    uVar13 = 0;
    uVar7 = 0;
    uVar11 = 0;
    iVar8 = 0;
    iVar5 = 0;
  }
  if ((((0 < (int)uVar14) && (0 < (int)uVar9)) && (0 < (int)uVar15)) &&
     (((iVar5 < (int)uVar7 && (iVar8 < (int)uVar13)) && ((int)uVar11 < (int)uVar12)))) {
    if ((int)uVar12 < (int)uVar15) {
      uVar15 = uVar12;
    }
    if ((int)uVar13 < (int)uVar9) {
      uVar9 = uVar13;
    }
    if ((int)uVar7 < (int)uVar14) {
      uVar14 = uVar7;
    }
    local_88 = 0;
    if (0 < (int)uVar11) {
      local_88 = uVar11;
    }
    local_7c = 0;
    if (0 < iVar8) {
      local_7c = iVar8;
    }
    local_78 = 0;
    if (0 < iVar5) {
      local_78 = iVar5;
    }
    if (((local_78 < (int)uVar14) && (local_7c < (int)uVar9)) && ((int)local_88 < (int)uVar15))
    goto LAB_1800190ed;
  }
  uVar15 = 0;
  uVar9 = 0;
  uVar14 = 0;
  local_88 = 0;
  local_7c = 0;
  local_78 = 0;
LAB_1800190ed:
  uVar7 = (uint)uVar1;
  if (uVar2 <= uVar1) {
    uVar7 = (uint)uVar2;
  }
  cVar10 = '\0';
  uVar13 = 0;
  local_res10[0] = local_res10[0] & 0xffffff00;
  if (uVar7 != 0) {
    local_res18[0] = (1 << ((byte)local_80 & 0x1f)) - 1;
    local_84 = uVar15 & local_res18[0];
    local_res20[0] = uVar9 & local_res18[0];
    local_res18[0] = uVar14 & local_res18[0];
    uVar11 = local_88;
    do {
      bVar16 = bVar4 == 0;
      bVar4 = 0;
      if (bVar16) break;
      local_54 = local_80 + uVar13;
      bVar4 = (byte)local_54;
      local_70 = local_78 >> (bVar4 & 0x1f);
      local_6c = local_7c >> (bVar4 & 0x1f);
      local_68 = (int)uVar11 >> (bVar4 & 0x1f);
      local_50 = (longlong *)CONCAT44(local_50._4_4_,local_68);
      local_64 = ((int)uVar14 >> (bVar4 & 0x1f)) + (uint)(local_res18[0] != 0);
      local_60 = ((int)uVar9 >> (bVar4 & 0x1f)) + (uint)(local_res20[0] != 0);
      local_5c = (uint)(local_84 != 0) + ((int)uVar15 >> (bVar4 & 0x1f));
      if ((((int)local_70 < (int)local_64) && ((int)local_6c < (int)local_60)) &&
         (local_68 < local_5c)) {
        local_res10[0] = local_58 + uVar13;
        plVar3 = *(longlong **)(param_2 + 0x40 + (ulonglong)local_54 * 8);
        local_50 = *(longlong **)(param_1 + 0x40 + (ulonglong)local_res10[0] * 8);
        if (plVar3 != (longlong *)0x0) {
          FUN_1800320f4(plVar3,(char)plVar3[0xc]);
        }
        if (*(longlong *)(local_50[0x11] + 0xe0) != 0) {
          FUN_1800320f4(local_50,(char)local_50[0xc]);
        }
        uVar11 = local_6c;
        uVar12 = local_70;
        uVar6 = FUN_1800028d0(*(int *)(param_1 + 0xf8));
        if ((char)uVar6 != '\0') {
          uVar12 = uVar12 & 0xfffffffc;
          local_64 = local_64 + 3 & 0xfffffffc;
          uVar11 = uVar11 & 0xfffffffc;
          local_60 = local_60 + 3 & 0xfffffffc;
          local_70 = uVar12;
          local_6c = uVar11;
        }
        bVar4 = (**(code **)(**(longlong **)(param_1 + 0xd8) + 0x128))
                          (*(longlong **)(param_1 + 0xd8),local_res10[0],local_54,
                           *(undefined8 *)(param_1 + 0xe0),*(undefined8 *)(param_2 + 0xe0),&local_70
                           ,uVar12,uVar11,local_68);
        bVar4 = (byte)local_res8[0] & bVar4;
        local_res8[0] = CONCAT31(local_res8[0]._1_3_,bVar4);
        local_res10[0] = CONCAT31(local_res10[0]._1_3_,1);
        cVar10 = '\x01';
        uVar11 = local_88;
      }
      else {
        cVar10 = (char)local_res10[0];
        bVar4 = (byte)local_res8[0];
      }
      uVar13 = uVar13 + 1;
    } while (uVar13 < uVar7);
  }
  *(undefined8 *)(param_2 + 0xc0) = 0;
  *(undefined8 *)(param_2 + 200) = 0;
  *(undefined8 *)(param_2 + 0xd0) = 0;
  if (cVar10 != '\0') {
    FUN_180008134(-(ulonglong)(*(longlong *)(param_1 + 0x18) != 0) &
                  *(longlong *)(param_1 + 0x18) - 0x6838U,param_1);
    bVar4 = (byte)local_res8[0];
  }
  return bVar4;
}

