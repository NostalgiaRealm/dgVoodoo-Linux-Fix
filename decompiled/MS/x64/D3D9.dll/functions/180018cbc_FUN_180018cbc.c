/*
 * FUN_180018cbc at 180018cbc
 * byte __fastcall FUN_180018cbc(longlong param_1, longlong param_2)
 * Address ranges: 180018cbc-18001915d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

byte FUN_180018cbc(longlong param_1,longlong param_2)

{
  ushort uVar1;
  ushort uVar2;
  longlong *plVar3;
  byte bVar4;
  char cVar5;
  int iVar6;
  undefined8 uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  bool bVar21;
  uint local_res8 [2];
  uint local_res10 [2];
  uint local_res18 [2];
  uint local_res20 [2];
  uint local_88;
  uint local_84;
  uint local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  uint local_60;
  uint local_5c;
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
  uVar20 = 0;
  if (uVar2 <= uVar1) {
    uVar20 = (uint)uVar1 - (uint)uVar2;
  }
  local_res10[0] = 0;
  local_res8[0] = 0;
  uVar18 = -(uint)(uVar1 < uVar2) & (uint)uVar2 - (uint)uVar1;
  local_80 = uVar20;
  local_60 = uVar18;
  FUN_180018b9c(param_2,(byte)uVar20,local_res18,local_res10,local_res8);
  FUN_180018b9c(param_1,(byte)uVar18,&local_84,&local_88,local_res20);
  if ((((local_res18[0] != local_84) || (local_res10[0] != local_88)) ||
      (local_res8[0] != local_res20[0])) && ((uVar20 != 0 || (uVar18 != 0)))) {
    local_60 = 0;
    local_80 = 0;
    FUN_180018b9c(param_2,0,local_res18,local_res10,local_res8);
    FUN_180018b9c(param_1,0,&local_84,&local_88,local_res20);
  }
  uVar18 = local_80;
  uVar20 = *(uint *)(param_1 + 0xe8);
  bVar4 = 1;
  local_res8[0] = CONCAT31(local_res8[0]._1_3_,1);
  if ((((int)uVar20 < 1) || (uVar10 = *(uint *)(param_1 + 0xec), (int)uVar10 < 1)) ||
     (uVar19 = *(uint *)(param_1 + 0xf0), (int)uVar19 < 1)) {
    uVar19 = 0;
    uVar10 = 0;
    uVar20 = 0;
  }
  uVar12 = *(uint *)(param_2 + 0xc0);
  uVar15 = *(uint *)(param_2 + 0xcc);
  if ((int)uVar12 < (int)uVar15) {
    uVar13 = *(uint *)(param_2 + 0xc4);
    uVar11 = *(uint *)(param_2 + 0xd0);
    if ((int)uVar11 <= (int)uVar13) goto LAB_180018e54;
    uVar14 = *(uint *)(param_2 + 200);
    uVar8 = *(uint *)(param_2 + 0xd4);
    if ((int)uVar8 <= (int)uVar14) goto LAB_180018e54;
  }
  else {
LAB_180018e54:
    uVar8 = 0;
    uVar11 = 0;
    uVar15 = 0;
    uVar14 = 0;
    uVar13 = 0;
    uVar12 = 0;
  }
  if (((((0 < (int)uVar20) && (0 < (int)uVar10)) && (0 < (int)uVar19)) &&
      (((int)uVar12 < (int)uVar15 && ((int)uVar13 < (int)uVar11)))) && ((int)uVar14 < (int)uVar8)) {
    if ((int)uVar8 < (int)uVar19) {
      uVar19 = uVar8;
    }
    if ((int)uVar11 < (int)uVar10) {
      uVar10 = uVar11;
    }
    if ((int)uVar15 < (int)uVar20) {
      uVar20 = uVar15;
    }
    local_88 = 0;
    if (0 < (int)uVar14) {
      local_88 = uVar14;
    }
    local_84 = 0;
    if (0 < (int)uVar13) {
      local_84 = uVar13;
    }
    local_res18[0] = 0;
    if (0 < (int)uVar12) {
      local_res18[0] = uVar12;
    }
    if ((((int)local_res18[0] < (int)uVar20) && ((int)local_84 < (int)uVar10)) &&
       ((int)local_88 < (int)uVar19)) goto LAB_180018efe;
  }
  uVar20 = 0;
  uVar19 = 0;
  uVar10 = 0;
  local_88 = 0;
  local_84 = 0;
  local_res18[0] = 0;
LAB_180018efe:
  uVar12 = (uint)uVar1;
  if (uVar2 <= uVar1) {
    uVar12 = (uint)uVar2;
  }
  local_res10[0] = local_res10[0] & 0xffffff00;
  cVar5 = '\0';
  if (uVar12 != 0) {
    local_res20[0] = 0;
    local_5c = (1 << ((byte)local_80 & 0x1f)) - 1;
    local_54 = uVar19 & local_5c;
    local_58 = uVar10 & local_5c;
    local_5c = uVar20 & local_5c;
    do {
      bVar21 = bVar4 == 0;
      bVar4 = 0;
      if (bVar21) break;
      local_80 = local_res20[0] + uVar18;
      bVar4 = (byte)local_80;
      uVar13 = (int)local_res18[0] >> (bVar4 & 0x1f);
      uVar15 = (int)local_84 >> (bVar4 & 0x1f);
      iVar17 = (int)local_88 >> (bVar4 & 0x1f);
      iVar6 = ((int)uVar20 >> (bVar4 & 0x1f)) + (uint)(local_5c != 0);
      local_78 = CONCAT44(uVar15,uVar13);
      local_70 = CONCAT44(iVar6,iVar17);
      iVar16 = ((int)uVar10 >> (bVar4 & 0x1f)) + (uint)(local_58 != 0);
      iVar9 = (uint)(local_54 != 0) + ((int)uVar19 >> (bVar4 & 0x1f));
      local_68 = CONCAT44(iVar9,iVar16);
      if ((((int)uVar13 < iVar6) && ((int)uVar15 < iVar16)) && (iVar17 < iVar9)) {
        if (((iVar6 <= (int)uVar13) || (iVar16 <= (int)uVar15)) || (iVar9 <= iVar17))
        goto LAB_1800190de;
        local_res10[0] = local_res20[0] + local_60;
        local_50 = *(longlong **)(param_1 + 0x40 + (ulonglong)local_res10[0] * 8);
        plVar3 = *(longlong **)(param_2 + 0x40 + (ulonglong)local_80 * 8);
        if (plVar3 != (longlong *)0x0) {
          FUN_180032274(plVar3,(char)plVar3[0xc]);
          uVar15 = local_78._4_4_;
          uVar13 = (uint)local_78;
          iVar16 = (int)local_68;
          iVar17 = (int)local_70;
        }
        if (*(longlong *)(local_50[0x11] + 0xe0) != 0) {
          FUN_180032274(local_50,(char)local_50[0xc]);
          iVar17 = (int)local_70;
          iVar16 = (int)local_68;
          uVar15 = local_78._4_4_;
          uVar13 = (uint)local_78;
        }
        uVar7 = FUN_180002928(*(int *)(param_1 + 0xf8));
        uVar11 = uVar15;
        uVar14 = uVar13;
        if ((char)uVar7 != '\0') {
          uVar14 = uVar13 & 0xfffffffc;
          uVar11 = uVar15 & 0xfffffffc;
          local_70 = CONCAT44(local_70._4_4_ + 3,(int)local_70) & 0xfffffffcffffffff;
          local_78 = CONCAT44(uVar15,uVar13) & 0xfffffffcfffffffc;
          local_68 = CONCAT44(local_68._4_4_,iVar16 + 3) & 0xfffffffffffffffc;
        }
        bVar4 = (**(code **)(**(longlong **)(param_1 + 0xd8) + 0x128))
                          (*(longlong **)(param_1 + 0xd8),local_res10[0],local_80,
                           *(undefined8 *)(param_1 + 0xe0),*(undefined8 *)(param_2 + 0xe0),&local_78
                           ,uVar14,uVar11,iVar17);
        bVar4 = (byte)local_res8[0] & bVar4;
        local_res10[0] = CONCAT31(local_res10[0]._1_3_,1);
        local_res8[0] = CONCAT31(local_res8[0]._1_3_,bVar4);
      }
      else {
        local_68 = 0;
        local_70 = 0;
        local_78 = 0;
LAB_1800190de:
        bVar4 = (byte)local_res8[0];
      }
      local_res20[0] = local_res20[0] + 1;
    } while (local_res20[0] < uVar12);
    cVar5 = (char)local_res10[0];
  }
  *(undefined8 *)(param_2 + 0xc0) = 0;
  *(undefined8 *)(param_2 + 200) = 0;
  *(undefined8 *)(param_2 + 0xd0) = 0;
  if (cVar5 != '\0') {
    FUN_1800081ac(-(ulonglong)(*(longlong *)(param_1 + 0x18) != 0) &
                  *(longlong *)(param_1 + 0x18) - 0x6838U,param_1);
    bVar4 = (byte)local_res8[0];
  }
  return bVar4;
}

