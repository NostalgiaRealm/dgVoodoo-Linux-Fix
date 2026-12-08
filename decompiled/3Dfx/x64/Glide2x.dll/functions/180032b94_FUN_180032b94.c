/*
 * FUN_180032b94 at 180032b94
 * undefined __fastcall FUN_180032b94(longlong * param_1, longlong * param_2, undefined8 param_3, uint * * param_4)
 * Address ranges: 180032b94-1800330d2
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180032b94(longlong *param_1,longlong *param_2,undefined8 param_3,uint **param_4)

{
  byte bVar1;
  uint uVar2;
  ulonglong *puVar3;
  BOOL BVar4;
  int iVar5;
  ulonglong uVar6;
  uint *puVar7;
  longlong lVar8;
  ulonglong uVar9;
  longlong *plVar10;
  longlong lVar11;
  longlong lVar12;
  int iVar13;
  undefined1 uVar14;
  RECT *pRVar15;
  byte bVar16;
  code *pcVar17;
  int iVar18;
  undefined8 in_stack_ffffffffffffff38;
  undefined4 uVar19;
  RECT local_98;
  tagRECT local_88;
  uint local_78;
  int local_74;
  undefined4 local_70;
  int local_6c;
  int local_68;
  undefined4 local_64;
  ulonglong *local_60;
  ulonglong local_58;
  uint **local_50;
  uint local_48;
  
  uVar19 = (undefined4)((ulonglong)in_stack_ffffffffffffff38 >> 0x20);
  bVar16 = (byte)param_4;
  uVar14 = (undefined1)param_3;
  bVar1 = *(byte *)((longlong)param_2 + 0x94);
  pRVar15 = (RECT *)((longlong)param_2 + 0x34);
  plVar10 = param_2;
  BVar4 = IsRectEmpty(pRVar15);
  uVar6 = 0;
  if (BVar4 == 0) {
    FUN_18001cf50(param_1[0x28],plVar10,param_3,param_4);
    if (*(char *)((longlong)param_2 + 0x99) != '\0') {
      local_60 = (ulonglong *)(param_2 + 0x14);
      local_48 = 0;
      local_50 = (uint **)*local_60;
      local_58 = ~(ulonglong)local_50;
      uVar9 = uVar6;
LAB_180032c2a:
      lVar11 = 0;
      if (local_50 != (uint **)0x0) {
        for (; ((ulonglong)local_50 >> lVar11 & 1) == 0; lVar11 = lVar11 + 1) {
        }
      }
      if (local_50 != (uint **)0x0) {
        uVar9 = uVar6;
        if ((int)lVar11 != 0x3f) {
          uVar9 = -1L << ((char)lVar11 + 1U & 0x3f);
        }
        do {
          (&local_58)[uVar6] = (&local_58)[uVar6] & uVar9;
          uVar6 = uVar6 + 1;
        } while (uVar6 != 2);
        while( true ) {
          puVar3 = local_60;
          param_4 = (uint **)0xffffffff;
          iVar18 = local_48 + (int)lVar11;
          if (iVar18 == -1) break;
          if (local_48 < 0x100) {
LAB_180032cb2:
            lVar11 = 0;
            if (local_58 != 0) {
              for (; (local_58 >> lVar11 & 1) == 0; lVar11 = lVar11 + 1) {
              }
            }
            if (local_58 != 0) {
              uVar6 = 0;
              if ((int)lVar11 != 0x3f) {
                uVar6 = -1L << ((char)lVar11 + 1U & 0x3f);
              }
              lVar8 = 0;
              do {
                (&local_58)[lVar8] = (&local_58)[lVar8] & uVar6;
                lVar8 = lVar8 + 1;
              } while (lVar8 != 2);
              iVar5 = local_48 + (int)lVar11;
              goto LAB_180032cff;
            }
            local_48 = local_48 + 0x40;
            if (local_48 != 0x100) goto code_r0x000180032cc9;
          }
LAB_180032cfd:
          iVar5 = -1;
LAB_180032cff:
          uVar2 = local_48;
          iVar13 = iVar18;
          if (iVar5 != -1) {
            iVar13 = iVar5;
          }
          FUN_180032864((longlong)param_1,(longlong)param_2,iVar18 * 0x8000,iVar13 << 0xf,
                        param_2[0xb],(int)param_2[0xd],*(byte *)((longlong)param_2 + 0x94));
          uVar6 = (ulonglong)*(uint *)(param_2 + 4);
          puVar7 = FUN_1800277dc(&local_78,iVar18 * 0x8000,iVar13 << 0xf,*(uint *)(param_2 + 4),
                                 *(uint *)((longlong)param_2 + 0x24),(int)param_2[0xd],
                                 *(byte *)((longlong)param_2 + 0x94));
          local_98.top = puVar7[1];
          local_98.left = *(LONG *)((longlong)param_2 + 0x34);
          local_98.right = *(LONG *)((longlong)param_2 + 0x3c);
          local_98.bottom = (uint)(puVar7[2] != 0) + puVar7[3];
          pRVar15 = (RECT *)((longlong)param_2 + 0x34);
          IntersectRect(&local_88,&local_98,pRVar15);
          param_4 = (uint **)CONCAT71((int7)(uVar6 >> 8),bVar1);
          FUN_18003209c((longlong)param_1,(longlong)param_2,
                        CONCAT71((int7)((ulonglong)pRVar15 >> 8),uVar14),(ulonglong)param_4,
                        local_88.left,local_88.top,local_88.right,local_88.bottom,bVar16);
          *(byte *)((longlong)param_2 + 0x4a) = *(byte *)((longlong)param_2 + 0x4a) | 2;
          while( true ) {
            if (0xff < uVar2) goto LAB_180032e34;
            lVar11 = 0;
            if (local_50 != (uint **)0x0) {
              for (; ((ulonglong)local_50 >> lVar11 & 1) == 0; lVar11 = lVar11 + 1) {
              }
            }
            if (local_50 != (uint **)0x0) break;
            local_48 = uVar2 + 0x40;
            if (local_48 == 0x100) goto LAB_180032e34;
            local_50 = (uint **)puVar3[local_48 >> 6];
            local_58 = ~(puVar3[local_48 >> 6] |
                        -(ulonglong)(0x100 - local_48 < 0x40) &
                        -1L << ((byte)(0x100 - local_48) & 0x3f));
            uVar2 = local_48;
          }
          uVar9 = 0;
          uVar6 = uVar9;
          if ((int)lVar11 != 0x3f) {
            uVar6 = -1L << ((char)lVar11 + 1U & 0x3f);
          }
          do {
            (&local_58)[uVar9] = (&local_58)[uVar9] & uVar6;
            uVar9 = uVar9 + 1;
          } while (uVar9 != 2);
        }
      }
      else {
        local_48 = (int)uVar9 + 0x40;
        uVar9 = (ulonglong)local_48;
        param_4 = (uint **)0x0;
        if (local_48 != 0x100) goto code_r0x000180032c41;
      }
      goto LAB_180032e34;
    }
    if (*(char *)((longlong)param_2 + 0x96) != '\0') {
      if ((char)param_2[0x13] == '\0') {
        pcVar17 = (code *)0x0;
        lVar11 = 0;
        FUN_180032864((longlong)param_1,(longlong)param_2,0,0,0,0,bVar1);
      }
      else {
        iVar18 = (int)param_2[8];
        iVar5 = (int)param_2[7];
        uVar2 = pRVar15->left;
        pcVar17 = (code *)(ulonglong)uVar2;
        *(int *)((longlong)param_2 + 0x44) =
             *(int *)((longlong)param_2 + 0x44) + ((uint)(iVar18 - iVar5) >> 4);
        if ((((uVar2 == 0) && (*(int *)((longlong)param_2 + 0x3c) == (int)param_2[4])) &&
            (iVar5 == 0)) &&
           ((iVar18 == *(int *)((longlong)param_2 + 0x24) &&
            (*(char *)((longlong)param_2 + 0x49) == '\0')))) {
          plVar10 = *(longlong **)(*(longlong *)(param_1[0x28] + 0x31c0) + 8);
          pcVar17 = *(code **)(*plVar10 + 0x178);
          if (bVar1 == 0) {
            lVar11 = param_2[0x2e];
            lVar8 = param_2[0x20];
          }
          else {
            lVar11 = param_2[0x2f];
            lVar8 = param_2[0x26];
          }
          (*pcVar17)(plVar10,lVar8,lVar11);
        }
        else {
          lVar11 = 0;
          local_70 = 0;
          local_64 = 1;
          plVar10 = *(longlong **)(*(longlong *)(param_1[0x28] + 0x31c0) + 8);
          if (bVar1 == 0) {
            lVar8 = param_2[0x2e];
            lVar12 = param_2[0x20];
          }
          else {
            lVar8 = param_2[0x2f];
            lVar12 = param_2[0x26];
          }
          local_78 = uVar2;
          local_74 = iVar5;
          local_6c = *(int *)((longlong)param_2 + 0x3c);
          local_68 = iVar18;
          (**(code **)(*plVar10 + 0x170))
                    (plVar10,lVar12,0,pcVar17,CONCAT44(uVar19,iVar5),0,lVar8,0,&local_78);
        }
      }
      param_4 = (uint **)CONCAT71((int7)((ulonglong)pcVar17 >> 8),bVar1);
      FUN_18003209c((longlong)param_1,(longlong)param_2,
                    CONCAT71((int7)((ulonglong)lVar11 >> 8),uVar14),(ulonglong)param_4,pRVar15->left
                    ,*(uint *)(param_2 + 7),*(uint *)((longlong)param_2 + 0x3c),
                    *(uint *)(param_2 + 8),bVar16);
      *(byte *)((longlong)param_2 + 0x4a) = *(byte *)((longlong)param_2 + 0x4a) | 2;
    }
LAB_180032e34:
    FUN_180027c84((longlong)param_2);
    if (param_2 == param_1 + 0x29) {
      (**(code **)(*param_1 + 0x98))(param_1,0);
    }
    if (((*(char *)((longlong)param_1 + 300) != '\0') ||
        (**(char **)(param_1[0x28] + 0x31a8) != '\0')) &&
       (FUN_180033ca8((longlong)param_1,1,0,param_4),
       *(char *)(*(longlong *)(param_1[0x28] + 0x31a8) + 3) != '\0')) {
      DebugBreak();
    }
    if (*(char *)((longlong)param_1 + 0x12d) != '\0') {
      FUN_180033ca8((longlong)param_1,2,0,param_4);
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)(*(longlong *)(param_1[0x28] + 0x31b0) + 0x620));
  }
  return;
code_r0x000180032c41:
  param_4 = (uint **)local_60[local_48 >> 6];
  local_50 = param_4;
  local_58 = ~((ulonglong)param_4 | -(ulonglong)(0x100 - local_48 < 0x40));
  if (0xff < local_48) goto LAB_180032e34;
  goto LAB_180032c2a;
code_r0x000180032cc9:
  local_50 = (uint **)local_60[local_48 >> 6];
  local_58 = ~(local_60[local_48 >> 6] |
              -(ulonglong)(0x100 - local_48 < 0x40) & -1L << ((byte)(0x100 - local_48) & 0x3f));
  if (0xff < local_48) goto LAB_180032cfd;
  goto LAB_180032cb2;
}

