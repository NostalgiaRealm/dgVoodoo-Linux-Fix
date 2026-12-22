/*
 * FUN_18001791c at 18001791c
 * undefined __fastcall FUN_18001791c(longlong * param_1, longlong * param_2, byte param_3, byte param_4)
 * Address ranges: 18001791c-180017d7f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18001791c(longlong *param_1,longlong *param_2,byte param_3,byte param_4)

{
  RECT *lprc;
  byte bVar1;
  ulonglong *puVar2;
  BOOL BVar3;
  int iVar4;
  longlong lVar5;
  uint *puVar6;
  ulonglong uVar7;
  longlong lVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  RECT local_98;
  tagRECT local_88;
  uint local_78;
  int local_74;
  undefined4 local_70;
  undefined4 local_6c;
  int local_68;
  undefined4 local_64;
  ulonglong *local_60;
  ulonglong local_58 [2];
  uint local_48;
  
  bVar1 = *(byte *)((longlong)param_2 + 0x94);
  lprc = (RECT *)((longlong)param_2 + 0x34);
  BVar3 = IsRectEmpty(lprc);
  if (BVar3 == 0) {
    if (*(char *)((longlong)param_2 + 0x99) != '\0') {
      local_60 = (ulonglong *)(param_2 + 0x14);
      local_58[1] = *local_60;
      local_48 = 0;
      local_58[0] = ~local_58[1];
LAB_1800179a4:
      lVar8 = 0;
      if (local_58[1] != 0) {
        for (; (local_58[1] >> lVar8 & 1) == 0; lVar8 = lVar8 + 1) {
        }
      }
      if (local_58[1] != 0) {
        uVar7 = 0;
        if ((int)lVar8 != 0x3f) {
          uVar7 = -1L << ((char)lVar8 + 1U & 0x3f);
        }
        lVar5 = 0;
        do {
          local_58[lVar5] = local_58[lVar5] & uVar7;
          lVar5 = lVar5 + 1;
        } while (lVar5 != 2);
        while (puVar2 = local_60, iVar11 = local_48 + (int)lVar8, iVar11 != -1) {
          if (local_48 < 0x100) {
LAB_180017a2a:
            lVar8 = 0;
            if (local_58[0] != 0) {
              for (; (local_58[0] >> lVar8 & 1) == 0; lVar8 = lVar8 + 1) {
              }
            }
            if (local_58[0] != 0) {
              uVar7 = 0;
              if ((int)lVar8 != 0x3f) {
                uVar7 = -1L << ((char)lVar8 + 1U & 0x3f);
              }
              lVar5 = 0;
              do {
                local_58[lVar5] = local_58[lVar5] & uVar7;
                lVar5 = lVar5 + 1;
              } while (lVar5 != 2);
              iVar4 = local_48 + (int)lVar8;
              goto LAB_180017a72;
            }
            local_48 = local_48 + 0x40;
            if (local_48 != 0x100) goto code_r0x000180017a3f;
          }
LAB_180017a70:
          iVar4 = -1;
LAB_180017a72:
          uVar10 = local_48;
          iVar9 = iVar11;
          if (iVar4 != -1) {
            iVar9 = iVar4;
          }
          puVar6 = FUN_1800193f4(&local_78,iVar11 * 0x8000,iVar9 << 0xf,*(uint *)(param_2 + 4),
                                 *(uint *)((longlong)param_2 + 0x24),(int)param_2[0xd],
                                 *(byte *)((longlong)param_2 + 0x94));
          local_98.top = puVar6[1];
          local_98.left = lprc->left;
          local_98.right = *(LONG *)((longlong)param_2 + 0x3c);
          local_98.bottom = (uint)(puVar6[2] != 0) + puVar6[3];
          IntersectRect(&local_88,&local_98,lprc);
          FUN_1800173a8((longlong)param_1,(longlong)param_2,iVar11 * 0x8000,iVar9 << 0xf,
                        param_2[0xb],(int)param_2[0xd],*(byte *)((longlong)param_2 + 0x94));
          FUN_18001652c(param_1,param_2,param_3,bVar1,local_88.left,local_88.top,local_88.right,
                        local_88.bottom,param_4);
          *(byte *)((longlong)param_2 + 0x4a) = *(byte *)((longlong)param_2 + 0x4a) | 2;
          if (0xff < uVar10) break;
          lVar8 = 0;
          if (local_58[1] != 0) {
            for (; (local_58[1] >> lVar8 & 1) == 0; lVar8 = lVar8 + 1) {
            }
          }
          if (local_58[1] == 0) {
            do {
              uVar10 = uVar10 + 0x40;
              local_48 = uVar10;
              if (uVar10 == 0x100) goto LAB_180017ce4;
              local_58[1] = puVar2[uVar10 >> 6];
              local_58[0] = ~(local_58[1] |
                             -(ulonglong)(0x100 - uVar10 < 0x40) &
                             -1L << ((byte)(0x100 - uVar10) & 0x3f));
              if (0xff < uVar10) goto LAB_180017ce4;
              lVar8 = 0;
              if (local_58[1] != 0) {
                for (; (local_58[1] >> lVar8 & 1) == 0; lVar8 = lVar8 + 1) {
                }
              }
            } while (local_58[1] == 0);
          }
          uVar7 = 0;
          if ((int)lVar8 != 0x3f) {
            uVar7 = -1L << ((char)lVar8 + 1U & 0x3f);
          }
          lVar5 = 0;
          do {
            local_58[lVar5] = local_58[lVar5] & uVar7;
            lVar5 = lVar5 + 1;
          } while (lVar5 != 2);
        }
      }
      else {
        local_48 = local_48 + 0x40;
        if (local_48 != 0x100) goto code_r0x0001800179bb;
      }
      goto LAB_180017ce4;
    }
    if (*(char *)((longlong)param_2 + 0x96) != '\0') {
      if ((char)param_2[0x13] == '\0') {
        FUN_1800173a8((longlong)param_1,(longlong)param_2,0,0,0,0,bVar1);
      }
      else {
        local_68 = (int)param_2[8];
        local_74 = (int)param_2[7];
        local_6c = *(undefined4 *)((longlong)param_2 + 0x3c);
        local_78 = lprc->left;
        *(int *)((longlong)param_2 + 0x44) =
             *(int *)((longlong)param_2 + 0x44) + ((uint)(local_68 - local_74) >> 4);
        local_70 = 0;
        local_64 = 1;
        FUN_1800171ac((longlong)param_1,(longlong)param_2,&local_78,bVar1);
      }
      FUN_18001652c(param_1,param_2,param_3,bVar1,lprc->left,*(uint *)(param_2 + 7),
                    *(uint *)((longlong)param_2 + 0x3c),*(uint *)(param_2 + 8),param_4);
      *(byte *)((longlong)param_2 + 0x4a) = *(byte *)((longlong)param_2 + 0x4a) | 2;
    }
LAB_180017ce4:
    FUN_1800198b0((longlong)param_2);
    if (param_2 == param_1 + 0x29) {
      (**(code **)(*param_1 + 0x98))(param_1,0);
    }
    if (((*(char *)((longlong)param_1 + 300) != '\0') ||
        (**(char **)(param_1[0x28] + 0x3328) != '\0')) &&
       (FUN_18001891c((longlong)param_1,1,0),
       *(char *)(*(longlong *)(param_1[0x28] + 0x3328) + 3) != '\0')) {
      DebugBreak();
    }
    if (*(char *)((longlong)param_1 + 0x12d) != '\0') {
      FUN_18001891c((longlong)param_1,2,0);
    }
  }
  return;
code_r0x0001800179bb:
  local_58[1] = local_60[local_48 >> 6];
  local_58[0] = ~(local_58[1] | -(ulonglong)(0x100 - local_48 < 0x40));
  if (0xff < local_48) goto LAB_180017ce4;
  goto LAB_1800179a4;
code_r0x000180017a3f:
  local_58[1] = local_60[local_48 >> 6];
  local_58[0] = ~(local_60[local_48 >> 6] |
                 -(ulonglong)(0x100 - local_48 < 0x40) & -1L << ((byte)(0x100 - local_48) & 0x3f));
  if (0xff < local_48) goto LAB_180017a70;
  goto LAB_180017a2a;
}

