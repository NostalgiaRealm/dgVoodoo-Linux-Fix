/*
 * FUN_180031978 at 180031978
 * undefined __fastcall FUN_180031978(longlong * param_1, longlong * param_2, undefined8 param_3, longlong * param_4)
 * Address ranges: 180031978-180031ec3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180031978(longlong *param_1,longlong *param_2,undefined8 param_3,longlong *param_4)

{
  byte bVar1;
  ulonglong *puVar2;
  BOOL BVar3;
  int iVar4;
  ulonglong uVar5;
  uint *puVar6;
  longlong lVar7;
  ulonglong uVar8;
  longlong *plVar9;
  longlong lVar10;
  longlong lVar11;
  int iVar12;
  uint uVar13;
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
  longlong *local_50;
  uint local_48;
  
  uVar19 = (undefined4)((ulonglong)in_stack_ffffffffffffff38 >> 0x20);
  bVar16 = (byte)param_4;
  uVar14 = (undefined1)param_3;
  bVar1 = *(byte *)((longlong)param_2 + 0x94);
  pRVar15 = (RECT *)((longlong)param_2 + 0x34);
  plVar9 = param_2;
  BVar3 = IsRectEmpty(pRVar15);
  uVar5 = 0;
  if (BVar3 == 0) {
    FUN_18001c188(param_1[0x28],plVar9,param_3,param_4);
    if (*(char *)((longlong)param_2 + 0x99) != '\0') {
      local_60 = (ulonglong *)(param_2 + 0x14);
      local_48 = 0;
      local_50 = (longlong *)*local_60;
      local_58 = ~(ulonglong)local_50;
      uVar8 = uVar5;
LAB_180031a0e:
      lVar10 = 0;
      if (local_50 != (longlong *)0x0) {
        for (; ((ulonglong)local_50 >> lVar10 & 1) == 0; lVar10 = lVar10 + 1) {
        }
      }
      if (local_50 != (longlong *)0x0) {
        uVar8 = uVar5;
        if ((int)lVar10 != 0x3f) {
          uVar8 = -1L << ((char)lVar10 + 1U & 0x3f);
        }
        do {
          (&local_58)[uVar5] = (&local_58)[uVar5] & uVar8;
          uVar5 = uVar5 + 1;
        } while (uVar5 != 2);
        while( true ) {
          puVar2 = local_60;
          param_4 = (longlong *)0xffffffff;
          iVar18 = local_48 + (int)lVar10;
          if (iVar18 == -1) break;
          if (local_48 < 0x100) {
LAB_180031a96:
            lVar10 = 0;
            if (local_58 != 0) {
              for (; (local_58 >> lVar10 & 1) == 0; lVar10 = lVar10 + 1) {
              }
            }
            if (local_58 != 0) {
              uVar5 = 0;
              if ((int)lVar10 != 0x3f) {
                uVar5 = -1L << ((char)lVar10 + 1U & 0x3f);
              }
              lVar7 = 0;
              do {
                (&local_58)[lVar7] = (&local_58)[lVar7] & uVar5;
                lVar7 = lVar7 + 1;
              } while (lVar7 != 2);
              iVar4 = local_48 + (int)lVar10;
              goto LAB_180031adf;
            }
            local_48 = local_48 + 0x40;
            if (local_48 != 0x100) goto code_r0x000180031aab;
          }
LAB_180031add:
          iVar4 = -1;
LAB_180031adf:
          uVar13 = local_48;
          iVar12 = iVar18;
          if (iVar4 != -1) {
            iVar12 = iVar4;
          }
          FUN_180031634((longlong)param_1,(longlong)param_2,iVar18 * 0x8000,iVar12 << 0xf,
                        param_2[0xb],(int)param_2[0xd],*(byte *)((longlong)param_2 + 0x94));
          uVar5 = (ulonglong)*(uint *)(param_2 + 4);
          puVar6 = FUN_180026874(&local_78,iVar18 * 0x8000,iVar12 << 0xf,*(uint *)(param_2 + 4),
                                 *(uint *)((longlong)param_2 + 0x24),(int)param_2[0xd],
                                 *(byte *)((longlong)param_2 + 0x94));
          local_98.top = puVar6[1];
          local_98.left = *(LONG *)((longlong)param_2 + 0x34);
          local_98.right = *(LONG *)((longlong)param_2 + 0x3c);
          local_98.bottom = (uint)(puVar6[2] != 0) + puVar6[3];
          pRVar15 = (RECT *)((longlong)param_2 + 0x34);
          IntersectRect(&local_88,&local_98,pRVar15);
          param_4 = (longlong *)CONCAT71((int7)(uVar5 >> 8),bVar1);
          FUN_180030e6c((longlong)param_1,(longlong)param_2,
                        CONCAT71((int7)((ulonglong)pRVar15 >> 8),uVar14),(ulonglong)param_4,
                        local_88.left,local_88.top,local_88.right,local_88.bottom,bVar16);
          *(byte *)((longlong)param_2 + 0x4a) = *(byte *)((longlong)param_2 + 0x4a) | 2;
          if (0xff < uVar13) break;
          lVar10 = 0;
          if (local_50 != (longlong *)0x0) {
            for (; ((ulonglong)local_50 >> lVar10 & 1) == 0; lVar10 = lVar10 + 1) {
            }
          }
          if (local_50 == (longlong *)0x0) {
            do {
              uVar13 = uVar13 + 0x40;
              local_48 = uVar13;
              if (uVar13 == 0x100) goto LAB_180031e0f;
              local_50 = (longlong *)puVar2[uVar13 >> 6];
              local_58 = ~((ulonglong)local_50 |
                          -(ulonglong)(0x100 - uVar13 < 0x40) &
                          -1L << ((byte)(0x100 - uVar13) & 0x3f));
              if (0xff < uVar13) goto LAB_180031e0f;
              lVar10 = 0;
              if (local_50 != (longlong *)0x0) {
                for (; ((ulonglong)local_50 >> lVar10 & 1) == 0; lVar10 = lVar10 + 1) {
                }
              }
            } while (local_50 == (longlong *)0x0);
          }
          uVar8 = 0;
          uVar5 = uVar8;
          if ((int)lVar10 != 0x3f) {
            uVar5 = -1L << ((char)lVar10 + 1U & 0x3f);
          }
          do {
            (&local_58)[uVar8] = (&local_58)[uVar8] & uVar5;
            uVar8 = uVar8 + 1;
          } while (uVar8 != 2);
        }
      }
      else {
        local_48 = (int)uVar8 + 0x40;
        uVar8 = (ulonglong)local_48;
        param_4 = (longlong *)0x0;
        if (local_48 != 0x100) goto code_r0x000180031a25;
      }
      goto LAB_180031e0f;
    }
    if (*(char *)((longlong)param_2 + 0x96) != '\0') {
      if ((char)param_2[0x13] == '\0') {
        pcVar17 = (code *)0x0;
        lVar10 = 0;
        FUN_180031634((longlong)param_1,(longlong)param_2,0,0,0,0,bVar1);
      }
      else {
        iVar18 = (int)param_2[8];
        iVar4 = (int)param_2[7];
        uVar13 = pRVar15->left;
        pcVar17 = (code *)(ulonglong)uVar13;
        *(int *)((longlong)param_2 + 0x44) =
             *(int *)((longlong)param_2 + 0x44) + ((uint)(iVar18 - iVar4) >> 4);
        if ((((uVar13 == 0) && (*(int *)((longlong)param_2 + 0x3c) == (int)param_2[4])) &&
            (iVar4 == 0)) &&
           ((iVar18 == *(int *)((longlong)param_2 + 0x24) &&
            (*(char *)((longlong)param_2 + 0x49) == '\0')))) {
          plVar9 = *(longlong **)(*(longlong *)(param_1[0x28] + 0x31c0) + 8);
          pcVar17 = *(code **)(*plVar9 + 0x178);
          if (bVar1 == 0) {
            lVar10 = param_2[0x2e];
            lVar7 = param_2[0x20];
          }
          else {
            lVar10 = param_2[0x2f];
            lVar7 = param_2[0x26];
          }
          (*pcVar17)(plVar9,lVar7,lVar10);
        }
        else {
          lVar10 = 0;
          local_70 = 0;
          local_64 = 1;
          plVar9 = *(longlong **)(*(longlong *)(param_1[0x28] + 0x31c0) + 8);
          if (bVar1 == 0) {
            lVar7 = param_2[0x2e];
            lVar11 = param_2[0x20];
          }
          else {
            lVar7 = param_2[0x2f];
            lVar11 = param_2[0x26];
          }
          local_78 = uVar13;
          local_74 = iVar4;
          local_6c = *(int *)((longlong)param_2 + 0x3c);
          local_68 = iVar18;
          (**(code **)(*plVar9 + 0x170))
                    (plVar9,lVar11,0,pcVar17,CONCAT44(uVar19,iVar4),0,lVar7,0,&local_78);
        }
      }
      param_4 = (longlong *)CONCAT71((int7)((ulonglong)pcVar17 >> 8),bVar1);
      FUN_180030e6c((longlong)param_1,(longlong)param_2,
                    CONCAT71((int7)((ulonglong)lVar10 >> 8),uVar14),(ulonglong)param_4,pRVar15->left
                    ,*(uint *)(param_2 + 7),*(uint *)((longlong)param_2 + 0x3c),
                    *(uint *)(param_2 + 8),bVar16);
      *(byte *)((longlong)param_2 + 0x4a) = *(byte *)((longlong)param_2 + 0x4a) | 2;
    }
LAB_180031e0f:
    FUN_180026d30((longlong)param_2);
    if (param_2 == param_1 + 0x29) {
      (**(code **)(*param_1 + 0x98))(param_1,0);
    }
    if (((*(char *)((longlong)param_1 + 300) != '\0') ||
        (**(char **)(param_1[0x28] + 0x31a8) != '\0')) &&
       (FUN_180032ae0((longlong)param_1,1,0,param_4),
       *(char *)(*(longlong *)(param_1[0x28] + 0x31a8) + 3) != '\0')) {
      DebugBreak();
    }
    if (*(char *)((longlong)param_1 + 0x12d) != '\0') {
      FUN_180032ae0((longlong)param_1,2,0,param_4);
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)(*(longlong *)(param_1[0x28] + 0x31b0) + 0x620));
  }
  return;
code_r0x000180031a25:
  param_4 = (longlong *)local_60[local_48 >> 6];
  local_50 = param_4;
  local_58 = ~((ulonglong)param_4 | -(ulonglong)(0x100 - local_48 < 0x40));
  if (0xff < local_48) goto LAB_180031e0f;
  goto LAB_180031a0e;
code_r0x000180031aab:
  local_50 = (longlong *)local_60[local_48 >> 6];
  local_58 = ~(local_60[local_48 >> 6] |
              -(ulonglong)(0x100 - local_48 < 0x40) & -1L << ((byte)(0x100 - local_48) & 0x3f));
  if (0xff < local_48) goto LAB_180031add;
  goto LAB_180031a96;
}

