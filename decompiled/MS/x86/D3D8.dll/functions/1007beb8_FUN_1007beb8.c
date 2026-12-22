/*
 * FUN_1007beb8 at 1007beb8
 * undefined4 __stdcall FUN_1007beb8(int param_1, int param_2, tagRECT * param_3, uint param_4, int param_5, int param_6)
 * Address ranges: 1007beb8-1007c1b7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4
FUN_1007beb8(int param_1,int param_2,tagRECT *param_3,uint param_4,int param_5,int param_6)

{
  void *pvVar1;
  char cVar2;
  byte bVar3;
  int iVar4;
  BOOL BVar5;
  undefined3 uVar6;
  int extraout_ECX;
  int extraout_ECX_00;
  char extraout_DL;
  undefined1 extraout_DL_00;
  char cVar7;
  uint uVar8;
  RECT *lprcSrc1;
  undefined4 *puVar9;
  char local_7d;
  undefined4 local_7c;
  uint local_78;
  uint local_74;
  undefined4 local_70;
  uint local_6c;
  uint local_68;
  void *local_64;
  void *local_60;
  tagRECT *local_5c;
  tagRECT local_58;
  tagRECT local_48;
  tagRECT local_38;
  tagRECT local_28;
  tagRECT local_18;
  
  FUN_100038a1(&local_7d,(byte)(*(uint *)(param_1 + -0x4dd4) >> 2) & 1);
  local_70 = 0x8876086c;
  local_64 = (void *)(param_2 + -0x5c);
  if (param_2 == 0) {
    local_64 = (void *)0x0;
  }
  puVar9 = (undefined4 *)(param_5 + -0x5c);
  if (param_5 == 0) {
    puVar9 = (undefined4 *)0x0;
  }
  local_60 = (void *)(param_1 + -0x58e0);
  if ((local_64 != (void *)0x0) && (puVar9 != (undefined4 *)0x0)) {
    if (param_3 == (tagRECT *)0x0) {
      if (param_4 != 0) goto LAB_1007c1a2;
    }
    else if (param_4 == 0) goto LAB_1007c1a2;
    SetRect(&local_38,0,0,*(int *)((int)local_64 + 0x40),*(int *)((int)local_64 + 0x44));
    SetRect(&local_28,0,0,puVar9[0x10],puVar9[0x11]);
    SetRectEmpty(&local_48);
    pvVar1 = local_64;
    local_74 = 1;
    local_5c = &local_38;
    if (param_4 != 0) {
      local_5c = param_3;
      local_74 = param_4;
    }
    if ((((((*(void **)((int)local_64 + 0x18) == local_60) && ((void *)puVar9[6] == local_60)) &&
          (iVar4 = *(int *)((int)local_64 + 0x28), iVar4 == puVar9[10])) &&
         ((iVar4 != 0x46 && (iVar4 != 0x47)))) &&
        ((iVar4 != 0x49 && ((iVar4 != 0x4b && (iVar4 != 0x50)))))) &&
       ((iVar4 != 0x4d && (iVar4 != 0x4f)))) {
      cVar2 = FUN_10002695(iVar4);
      local_6c = FUN_1000252e(extraout_ECX);
      uVar8 = 0;
      local_78 = 0;
      cVar7 = extraout_DL;
      if (local_74 != 0) {
        local_68 = local_6c - 1;
        iVar4 = FUN_10002571(extraout_ECX_00);
        local_64 = (void *)(iVar4 + -1);
        local_7c = CONCAT31((int3)((uint)local_64 >> 8),extraout_DL_00);
        do {
          if ((char)local_7c == '\0') goto LAB_1007c1a2;
          lprcSrc1 = local_5c + uVar8;
          IntersectRect(&local_58,lprcSrc1,&local_38);
          BVar5 = EqualRect(&local_58,lprcSrc1);
          uVar8 = local_78;
          uVar6 = (undefined3)((uint)-BVar5 >> 8);
          local_7c._0_1_ = -(BVar5 != 0) & (byte)local_7c;
          if ((cVar2 != '\0') &&
             (((((local_58.left & local_68) != 0 || ((local_58.top & (uint)local_64) != 0)) ||
               (((local_58.right & local_68) != 0 && (local_6c <= *(uint *)((int)pvVar1 + 0x40)))))
              || (((local_58.bottom & (uint)local_64) != 0 &&
                  (local_6c <= *(uint *)((int)pvVar1 + 0x44))))))) {
            local_7c._0_1_ = 0;
          }
          local_7c._1_3_ = uVar6;
          if ((param_6 != 0) &&
             (OffsetRect(&local_58,*(int *)(param_6 + local_78 * 8) - local_58.left,
                         *(int *)(param_6 + 4 + local_78 * 8) - local_58.top), cVar2 != '\0')) {
            if (((*(uint *)(param_6 + uVar8 * 8) & local_68) == 0) &&
               ((*(uint *)(param_6 + 4 + uVar8 * 8) & (uint)local_64) == 0)) {
              bVar3 = 1;
            }
            else {
              bVar3 = 0;
            }
            local_7c._0_1_ = (byte)local_7c & bVar3;
          }
          UnionRect(&local_48,&local_48,&local_58);
          IntersectRect(&local_18,&local_58,&local_28);
          BVar5 = EqualRect(&local_58,&local_18);
          local_7c._0_1_ = -(BVar5 != 0) & (byte)local_7c;
          local_7c = CONCAT31((int3)((uint)-BVar5 >> 8),(byte)local_7c);
          uVar8 = uVar8 + 1;
          local_78 = uVar8;
        } while (uVar8 < local_74);
        if ((byte)local_7c == 0) goto LAB_1007c1a2;
        cVar7 = '\x01';
      }
      if ((*(int *)((int)pvVar1 + 0x34) != 0) || (puVar9[0xd] == 0)) {
        cVar7 = '\0';
      }
      local_70 = 0x88760868;
      if ((*(char *)((int)local_60 + 0x58bd) == '\0') || (cVar7 == '\0')) {
        bVar3 = FUN_10005145(local_60,pvVar1,puVar9,local_74,(int)local_5c,param_6);
        local_70 = 0x80004005;
        if (bVar3 != 0) {
          local_70 = 0;
          pvVar1 = (void *)puVar9[7];
          if (pvVar1 != (void *)0x0) {
            FUN_10010849(pvVar1,puVar9[0x13],pvVar1,&local_48.left);
          }
        }
      }
    }
  }
LAB_1007c1a2:
  FUN_100038ea(&local_7d);
  return local_70;
}

