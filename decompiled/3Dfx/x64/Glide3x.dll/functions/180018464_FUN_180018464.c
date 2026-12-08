/*
 * FUN_180018464 at 180018464
 * undefined __fastcall FUN_180018464(longlong * param_1, longlong * param_2, byte param_3, byte param_4)
 * Address ranges: 180018464-1800188b5
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180018464(longlong *param_1,longlong *param_2,byte param_3,byte param_4)

{
  RECT *lprc;
  byte bVar1;
  uint uVar2;
  ulonglong *puVar3;
  BOOL BVar4;
  int iVar5;
  longlong lVar6;
  uint *puVar7;
  ulonglong uVar8;
  longlong lVar9;
  int iVar10;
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
  BVar4 = IsRectEmpty(lprc);
  if (BVar4 == 0) {
    if (*(char *)((longlong)param_2 + 0x99) != '\0') {
      local_60 = (ulonglong *)(param_2 + 0x14);
      local_58[1] = *local_60;
      local_48 = 0;
      local_58[0] = ~local_58[1];
LAB_1800184ec:
      lVar9 = 0;
      if (local_58[1] != 0) {
        for (; (local_58[1] >> lVar9 & 1) == 0; lVar9 = lVar9 + 1) {
        }
      }
      if (local_58[1] != 0) {
        uVar8 = 0;
        if ((int)lVar9 != 0x3f) {
          uVar8 = -1L << ((char)lVar9 + 1U & 0x3f);
        }
        lVar6 = 0;
        do {
          local_58[lVar6] = local_58[lVar6] & uVar8;
          lVar6 = lVar6 + 1;
        } while (lVar6 != 2);
        while (puVar3 = local_60, iVar11 = local_48 + (int)lVar9, iVar11 != -1) {
          if (local_48 < 0x100) {
LAB_180018572:
            lVar9 = 0;
            if (local_58[0] != 0) {
              for (; (local_58[0] >> lVar9 & 1) == 0; lVar9 = lVar9 + 1) {
              }
            }
            if (local_58[0] != 0) {
              uVar8 = 0;
              if ((int)lVar9 != 0x3f) {
                uVar8 = -1L << ((char)lVar9 + 1U & 0x3f);
              }
              lVar6 = 0;
              do {
                local_58[lVar6] = local_58[lVar6] & uVar8;
                lVar6 = lVar6 + 1;
              } while (lVar6 != 2);
              iVar5 = local_48 + (int)lVar9;
              goto LAB_1800185ba;
            }
            local_48 = local_48 + 0x40;
            if (local_48 != 0x100) goto code_r0x000180018587;
          }
LAB_1800185b8:
          iVar5 = -1;
LAB_1800185ba:
          uVar2 = local_48;
          iVar10 = iVar11;
          if (iVar5 != -1) {
            iVar10 = iVar5;
          }
          puVar7 = FUN_180019ff4(&local_78,iVar11 * 0x8000,iVar10 << 0xf,*(uint *)(param_2 + 4),
                                 *(uint *)((longlong)param_2 + 0x24),(int)param_2[0xd],
                                 *(byte *)((longlong)param_2 + 0x94));
          local_98.top = puVar7[1];
          local_98.left = lprc->left;
          local_98.right = *(LONG *)((longlong)param_2 + 0x3c);
          local_98.bottom = (uint)(puVar7[2] != 0) + puVar7[3];
          IntersectRect(&local_88,&local_98,lprc);
          FUN_180017ee4((longlong)param_1,(longlong)param_2,iVar11 * 0x8000,iVar10 << 0xf,
                        param_2[0xb],(int)param_2[0xd],*(byte *)((longlong)param_2 + 0x94));
          FUN_180017058(param_1,param_2,param_3,bVar1,local_88.left,local_88.top,local_88.right,
                        local_88.bottom,param_4);
          *(byte *)((longlong)param_2 + 0x4a) = *(byte *)((longlong)param_2 + 0x4a) | 2;
          while( true ) {
            if (0xff < uVar2) goto LAB_18001881a;
            lVar9 = 0;
            if (local_58[1] != 0) {
              for (; (local_58[1] >> lVar9 & 1) == 0; lVar9 = lVar9 + 1) {
              }
            }
            if (local_58[1] != 0) break;
            local_48 = uVar2 + 0x40;
            if (local_48 == 0x100) goto LAB_18001881a;
            local_58[1] = puVar3[local_48 >> 6];
            local_58[0] = ~(puVar3[local_48 >> 6] |
                           -(ulonglong)(0x100 - local_48 < 0x40) &
                           -1L << ((byte)(0x100 - local_48) & 0x3f));
            uVar2 = local_48;
          }
          uVar8 = 0;
          if ((int)lVar9 != 0x3f) {
            uVar8 = -1L << ((char)lVar9 + 1U & 0x3f);
          }
          lVar6 = 0;
          do {
            local_58[lVar6] = local_58[lVar6] & uVar8;
            lVar6 = lVar6 + 1;
          } while (lVar6 != 2);
        }
      }
      else {
        local_48 = local_48 + 0x40;
        if (local_48 != 0x100) goto code_r0x000180018503;
      }
      goto LAB_18001881a;
    }
    if (*(char *)((longlong)param_2 + 0x96) != '\0') {
      if ((char)param_2[0x13] == '\0') {
        FUN_180017ee4((longlong)param_1,(longlong)param_2,0,0,0,0,bVar1);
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
        FUN_180017cd0((longlong)param_1,(longlong)param_2,&local_78,bVar1);
      }
      FUN_180017058(param_1,param_2,param_3,bVar1,lprc->left,*(uint *)(param_2 + 7),
                    *(uint *)((longlong)param_2 + 0x3c),*(uint *)(param_2 + 8),param_4);
      *(byte *)((longlong)param_2 + 0x4a) = *(byte *)((longlong)param_2 + 0x4a) | 2;
    }
LAB_18001881a:
    FUN_18001a49c((longlong)param_2);
    if (param_2 == param_1 + 0x29) {
      (**(code **)(*param_1 + 0x98))(param_1,0);
    }
    if (((*(char *)((longlong)param_1 + 300) != '\0') ||
        (**(char **)(param_1[0x28] + 0x3328) != '\0')) &&
       (FUN_180019454((longlong)param_1,1,0),
       *(char *)(*(longlong *)(param_1[0x28] + 0x3328) + 3) != '\0')) {
      DebugBreak();
    }
    if (*(char *)((longlong)param_1 + 0x12d) != '\0') {
      FUN_180019454((longlong)param_1,2,0);
    }
  }
  return;
code_r0x000180018503:
  local_58[1] = local_60[local_48 >> 6];
  local_58[0] = ~(local_58[1] | -(ulonglong)(0x100 - local_48 < 0x40));
  if (0xff < local_48) goto LAB_18001881a;
  goto LAB_1800184ec;
code_r0x000180018587:
  local_58[1] = local_60[local_48 >> 6];
  local_58[0] = ~(local_60[local_48 >> 6] |
                 -(ulonglong)(0x100 - local_48 < 0x40) & -1L << ((byte)(0x100 - local_48) & 0x3f));
  if (0xff < local_48) goto LAB_1800185b8;
  goto LAB_180018572;
}

