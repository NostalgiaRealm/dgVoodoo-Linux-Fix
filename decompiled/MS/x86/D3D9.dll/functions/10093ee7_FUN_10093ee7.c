/*
 * FUN_10093ee7 at 10093ee7
 * undefined4 __stdcall FUN_10093ee7(int param_1, int param_2, tagRECT * param_3, int param_4, int param_5)
 * Address ranges: 10093ee7-1009422d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10093ee7(int param_1,int param_2,tagRECT *param_3,int param_4,int param_5)

{
  bool bVar1;
  char cVar2;
  byte bVar3;
  undefined4 uVar4;
  int iVar5;
  BOOL BVar6;
  void *pvVar7;
  tagRECT *ptVar8;
  int extraout_ECX;
  int extraout_ECX_00;
  int extraout_ECX_01;
  int extraout_EDX;
  undefined4 uVar9;
  RECT *lprcSrc1;
  undefined4 *puVar10;
  char local_7d;
  uint local_7c;
  tagRECT *local_78;
  void *local_74;
  uint local_70;
  void *local_6c;
  uint local_68;
  tagRECT *local_64;
  void *local_60;
  tagRECT *local_5c;
  tagRECT local_58;
  tagRECT local_48;
  tagRECT local_38;
  tagRECT local_28;
  tagRECT local_18;
  
  FUN_10003eef(&local_7d,(byte)(*(uint *)(param_1 + -0x58e4) >> 2) & 1);
  uVar9 = 0x8876086c;
  local_74 = (void *)(param_2 - 0x5c);
  if (param_2 == 0) {
    local_74 = (void *)0x0;
  }
  puVar10 = (undefined4 *)(param_4 + -0x5c);
  if (param_4 == 0) {
    puVar10 = (undefined4 *)0x0;
  }
  if ((((((param_2 != 0) && (param_4 != 0)) && (param_2 != param_4)) &&
       ((*(int *)((int)local_74 + 0x34) == 2 && (puVar10[0xd] == 0)))) &&
      (((*(uint *)(*(int *)((int)local_74 + 4) + 0xb8) >> 0xb & 1) == 0 &&
       (((*(uint *)(puVar10[1] + 0xb8) >> 0xb & 1) == 0 &&
        (uVar4 = FUN_1009210e((int)local_74 + 0x28), (char)uVar4 == '\0')))))) &&
     (uVar4 = FUN_1009210e((int)(puVar10 + 10)), (char)uVar4 == '\0')) {
    local_5c = (tagRECT *)(uint)(param_3 != (tagRECT *)0x0);
    local_60 = (void *)(param_1 + -0x66b4);
    if ((extraout_EDX != 0) && (puVar10 != (undefined4 *)0x0)) {
      SetRect(&local_38,0,0,*(int *)(extraout_EDX + 0x40),*(int *)(extraout_EDX + 0x44));
      SetRect(&local_28,0,0,puVar10[0x10],puVar10[0x11]);
      SetRectEmpty(&local_48);
      pvVar7 = local_74;
      local_64 = (tagRECT *)0x1;
      ptVar8 = &local_38;
      if (param_3 != (tagRECT *)0x0) {
        ptVar8 = param_3;
        local_64 = local_5c;
      }
      local_5c = ptVar8;
      if ((((*(void **)((int)local_74 + 0x18) == local_60) && ((void *)puVar10[6] == local_60)) &&
          (*(int *)((int)local_74 + 0x28) == puVar10[10])) &&
         (cVar2 = FUN_100027e4(*(int *)((int)local_74 + 0x28)), cVar2 == '\0')) {
        cVar2 = FUN_10002796(extraout_ECX);
        local_70 = FUN_10002594(extraout_ECX_00);
        local_78 = (tagRECT *)0x0;
        if (local_64 != (tagRECT *)0x0) {
          local_6c = (void *)(local_70 - 1);
          iVar5 = FUN_100025ec(extraout_ECX_01);
          local_68 = iVar5 - 1;
          local_7c = CONCAT31((int3)(local_68 >> 8),1);
          do {
            if ((char)local_7c == '\0') goto LAB_1009421a;
            lprcSrc1 = local_5c + (int)local_78;
            IntersectRect(&local_58,lprcSrc1,&local_38);
            BVar6 = EqualRect(&local_58,lprcSrc1);
            ptVar8 = local_78;
            local_7c = CONCAT31((int3)((uint)-BVar6 >> 8),-(BVar6 != 0) & (byte)local_7c);
            if ((cVar2 != '\0') &&
               ((((pvVar7 = local_6c, (local_58.left & (uint)local_6c) != 0 ||
                  ((local_58.top & local_68) != 0)) ||
                 ((pvVar7 = local_74, (local_58.right & (uint)local_6c) != 0 &&
                  (local_70 <= *(uint *)((int)local_74 + 0x40))))) ||
                (((local_58.bottom & local_68) != 0 && (local_70 <= *(uint *)((int)local_74 + 0x44))
                 ))))) {
              local_7c = (uint)pvVar7 & 0xffffff00;
            }
            if ((param_5 != 0) &&
               (OffsetRect(&local_58,*(int *)(param_5 + (int)local_78 * 8) - local_58.left,
                           *(int *)(param_5 + 4 + (int)local_78 * 8) - local_58.top), cVar2 != '\0')
               ) {
              if (((*(uint *)(param_5 + (int)ptVar8 * 8) & (uint)local_6c) == 0) &&
                 ((*(uint *)(param_5 + 4 + (int)ptVar8 * 8) & local_68) == 0)) {
                bVar3 = 1;
              }
              else {
                bVar3 = 0;
              }
              local_7c = CONCAT31(local_7c._1_3_,(byte)local_7c & bVar3);
            }
            UnionRect(&local_48,&local_48,&local_58);
            IntersectRect(&local_18,&local_58,&local_28);
            BVar6 = EqualRect(&local_58,&local_18);
            local_7c._0_1_ = -(BVar6 != 0) & (byte)local_7c;
            local_7c = CONCAT31((int3)((uint)-BVar6 >> 8),(byte)local_7c);
            local_78 = (tagRECT *)((int)&ptVar8->left + 1);
          } while (local_78 < local_64);
          pvVar7 = local_74;
          if ((byte)local_7c == 0) goto LAB_1009421a;
        }
        if ((*(int *)((int)pvVar7 + 0x34) == 0) && (puVar10[0xd] != 0)) {
          bVar1 = true;
        }
        else {
          bVar1 = false;
        }
        uVar9 = 0x88760868;
        if ((*(char *)((int)local_60 + 0x669d) == '\0') || (!bVar1)) {
          bVar3 = FUN_100059d3(local_60,pvVar7,puVar10,(uint)local_64,(int)local_5c,param_5);
          uVar9 = 0x80004005;
          if (bVar3 != 0) {
            uVar9 = 0;
            pvVar7 = (void *)puVar10[7];
            if (pvVar7 != (void *)0x0) {
              FUN_10014948(pvVar7,puVar10[0x13],pvVar7,&local_48.left);
            }
          }
        }
      }
    }
  }
LAB_1009421a:
  FUN_10003f38(&local_7d);
  return uVar9;
}

