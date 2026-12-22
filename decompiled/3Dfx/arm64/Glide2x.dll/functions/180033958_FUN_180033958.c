/*
 * FUN_180033958 at 180033958
 * undefined __cdecl FUN_180033958(longlong * param_1, longlong * param_2, uint param_3, longlong * param_4)
 * Address ranges: 180033958-180033de7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180033958(longlong *param_1,longlong *param_2,uint param_3,longlong *param_4)

{
  uint uVar1;
  ulonglong *puVar2;
  uint uVar3;
  byte bVar4;
  BOOL BVar5;
  longlong *plVar6;
  longlong lVar7;
  longlong lVar8;
  uint uVar9;
  int iVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  uint uVar14;
  int iVar15;
  undefined1 auVar16 [16];
  RECT local_80;
  tagRECT local_70;
  int local_60;
  undefined4 uStack_5c;
  
  bVar4 = *(byte *)((longlong)param_2 + 0x94);
  plVar6 = param_4;
  BVar5 = IsRectEmpty((RECT *)((longlong)param_2 + 0x34));
  if (BVar5 == 0) {
    FUN_18001d880(param_1[0x28]);
    if (*(char *)((longlong)param_2 + 0x99) == '\0') {
      if (*(char *)((longlong)param_2 + 0x96) != '\0') {
        uVar14 = (uint)bVar4;
        if ((char)param_2[0x13] == '\0') {
          FUN_1800336f8((longlong)param_1,(longlong)param_2,0,0,0,0,bVar4);
        }
        else {
          uVar9 = *(uint *)((longlong)param_2 + 0x3c);
          iVar15 = (int)param_2[8];
          uVar1 = *(uint *)((longlong)param_2 + 0x34);
          uVar3 = *(uint *)(param_2 + 7);
          *(uint *)((longlong)param_2 + 0x44) =
               *(int *)((longlong)param_2 + 0x44) + (iVar15 - uVar3 >> 4);
          if ((((uVar1 == 0) && (uVar9 == *(uint *)(param_2 + 4) && uVar3 == 0)) &&
              (iVar15 == *(int *)((longlong)param_2 + 0x24))) &&
             (*(char *)((longlong)param_2 + 0x49) == '\0')) {
            plVar6 = *(longlong **)(*(longlong *)(param_1[0x28] + 0x31c0) + 8);
            if (uVar14 == 0) {
              lVar8 = param_2[0x2e];
              lVar7 = param_2[0x20];
            }
            else {
              lVar8 = param_2[0x2f];
              lVar7 = param_2[0x26];
            }
            (**(code **)(*plVar6 + 0x178))(plVar6,lVar7,lVar8);
          }
          else {
            uStack_5c = 1;
            local_70.right = 0;
            plVar6 = *(longlong **)(*(longlong *)(param_1[0x28] + 0x31c0) + 8);
            local_70.left = uVar1;
            local_70.top = uVar3;
            local_70.bottom = uVar9;
            local_60 = iVar15;
            if (uVar14 == 0) {
              (**(code **)(*plVar6 + 0x170))
                        (plVar6,param_2[0x20],0,uVar1,uVar3,0,param_2[0x2e],0,&local_70);
            }
            else {
              (**(code **)(*plVar6 + 0x170))(plVar6,param_2[0x26]);
            }
          }
        }
        plVar6 = (longlong *)(ulonglong)uVar14;
        FUN_180033278((longlong)param_1,(longlong)param_2,(ulonglong)param_3,(ulonglong)plVar6,
                      *(uint *)((longlong)param_2 + 0x34),*(uint *)(param_2 + 7),
                      *(uint *)((longlong)param_2 + 0x3c),*(uint *)(param_2 + 8),(byte)param_4);
        *(byte *)((longlong)param_2 + 0x4a) = *(byte *)((longlong)param_2 + 0x4a) | 2;
      }
    }
    else {
      puVar2 = (ulonglong *)(param_2 + 0x14);
      uVar12 = *puVar2;
      uVar14 = 0;
      uVar11 = uVar12;
      do {
        uVar13 = (uVar12 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar12 & 0x5555555555555555) << 1;
        uVar13 = (uVar13 & 0xcccccccccccccccc) >> 2 | (uVar13 & 0x3333333333333333) << 2;
        uVar13 = (uVar13 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar13 & 0xf0f0f0f0f0f0f0f) << 4;
        uVar13 = (uVar13 & 0xff00ff00ff00ff00) >> 8 | (uVar13 & 0xff00ff00ff00ff) << 8;
        uVar13 = (uVar13 & 0xffff0000ffff0000) >> 0x10 | (uVar13 & 0xffff0000ffff) << 0x10;
        uVar9 = (uint)LZCOUNT(uVar13 >> 0x20 | uVar13 << 0x20);
        if ((1 - (uVar9 >> 6) & 0xff) != 0) {
          uVar13 = -1L << ((ulonglong)(uVar9 + 1) & 0x3f);
          if (uVar9 == 0x3f) {
            uVar13 = 0;
          }
          iVar15 = uVar14 + uVar9;
          if (iVar15 != -1) {
            uVar11 = ~uVar11 & uVar13;
            uVar12 = uVar12 & uVar13;
            goto joined_r0x000180033a50;
          }
          break;
        }
        uVar14 = uVar14 + 0x40;
        if (uVar14 == 0x100) break;
        uVar12 = puVar2[uVar14 >> 6];
        uVar11 = 0;
        if (0x100 - uVar14 < 0x40) {
          uVar11 = 0xffffffffffffffff;
        }
        uVar11 = uVar12 | uVar11;
      } while (uVar14 < 0x100);
    }
LAB_180033d2c:
    FUN_1800291d8((longlong)param_2);
    if (param_2 == param_1 + 0x29) {
      (**(code **)(*param_1 + 0x98))(param_1,0);
    }
    if (((*(char *)((longlong)param_1 + 300) != '\0') ||
        (**(char **)(param_1[0x28] + 0x31a8) != '\0')) &&
       (FUN_1800352f8((longlong)param_1,1,0,plVar6),
       *(char *)(*(longlong *)(param_1[0x28] + 0x31a8) + 3) != '\0')) {
      DebugBreak();
    }
    if (*(char *)((longlong)param_1 + 0x12d) != '\0') {
      FUN_1800352f8((longlong)param_1,2,0,plVar6);
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)(*(longlong *)(param_1[0x28] + 0x31b0) + 0x620));
  }
  return;
joined_r0x000180033a50:
  if (uVar14 < 0x100) {
    uVar13 = (uVar11 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar11 & 0x5555555555555555) << 1;
    uVar13 = (uVar13 & 0xcccccccccccccccc) >> 2 | (uVar13 & 0x3333333333333333) << 2;
    uVar13 = (uVar13 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar13 & 0xf0f0f0f0f0f0f0f) << 4;
    uVar13 = (uVar13 & 0xff00ff00ff00ff00) >> 8 | (uVar13 & 0xff00ff00ff00ff) << 8;
    uVar13 = (uVar13 & 0xffff0000ffff0000) >> 0x10 | (uVar13 & 0xffff0000ffff) << 0x10;
    uVar9 = (uint)LZCOUNT(uVar13 >> 0x20 | uVar13 << 0x20);
    if ((1 - (uVar9 >> 6) & 0xff) == 0) {
      uVar14 = uVar14 + 0x40;
      if (uVar14 == 0x100) goto LAB_180033aa0;
      uVar12 = puVar2[uVar14 >> 6];
      uVar11 = 0;
      if (0x100 - uVar14 < 0x40) {
        uVar11 = 0xffffffffffffffff;
      }
      uVar11 = ~(uVar12 | uVar11);
      goto joined_r0x000180033a50;
    }
    uVar13 = -1L << ((ulonglong)(uVar9 + 1) & 0x3f);
    if (uVar9 == 0x3f) {
      uVar13 = 0;
    }
    uVar11 = uVar11 & uVar13;
    uVar12 = uVar12 & uVar13;
    iVar10 = uVar14 + uVar9;
  }
  else {
LAB_180033aa0:
    iVar10 = -1;
  }
  if (iVar10 == -1) {
    iVar10 = iVar15;
  }
  FUN_1800336f8((longlong)param_1,(longlong)param_2,iVar15 << 0xf,iVar10 << 0xf,param_2[0xb],
                (int)param_2[0xd],*(byte *)((longlong)param_2 + 0x94));
  auVar16 = FUN_180028e08(iVar15 << 0xf,iVar10 << 0xf,*(uint *)(param_2 + 4),
                          *(uint *)((longlong)param_2 + 0x24),(int)param_2[0xd],
                          (uint)*(byte *)((longlong)param_2 + 0x94));
  local_80.left = *(LONG *)((longlong)param_2 + 0x34);
  local_80.top = auVar16._4_4_;
  local_80.right = *(LONG *)((longlong)param_2 + 0x3c);
  local_80.bottom = auVar16._12_4_;
  if (auVar16._8_4_ != 0) {
    local_80.bottom = local_80.bottom + 1;
  }
  IntersectRect(&local_70,&local_80,(RECT *)((longlong)param_2 + 0x34));
  plVar6 = (longlong *)(ulonglong)bVar4;
  FUN_180033278((longlong)param_1,(longlong)param_2,(ulonglong)param_3,(ulonglong)plVar6,
                local_70.left,local_70.top,local_70.right,local_70.bottom,(byte)param_4);
  *(byte *)((longlong)param_2 + 0x4a) = *(byte *)((longlong)param_2 + 0x4a) | 2;
  if (0xff < uVar14) goto LAB_180033d2c;
  uVar13 = (uVar12 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar12 & 0x5555555555555555) << 1;
  uVar13 = (uVar13 & 0xcccccccccccccccc) >> 2 | (uVar13 & 0x3333333333333333) << 2;
  uVar13 = (uVar13 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar13 & 0xf0f0f0f0f0f0f0f) << 4;
  uVar13 = (uVar13 & 0xff00ff00ff00ff00) >> 8 | (uVar13 & 0xff00ff00ff00ff) << 8;
  uVar13 = (uVar13 & 0xffff0000ffff0000) >> 0x10 | (uVar13 & 0xffff0000ffff) << 0x10;
  uVar9 = (uint)LZCOUNT(uVar13 >> 0x20 | uVar13 << 0x20);
  while ((1 - (uVar9 >> 6) & 0xff) == 0) {
    uVar1 = uVar14 + 0x40;
    if (uVar14 == 0xc0) goto LAB_180033d2c;
    uVar11 = 0;
    if (0xc0 - uVar14 < 0x40) {
      uVar11 = 0xffffffffffffffff;
    }
    if (0xff < uVar1) goto LAB_180033d2c;
    uVar12 = puVar2[uVar1 >> 6];
    uVar11 = ~(uVar12 | uVar11);
    uVar13 = (uVar12 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar12 & 0x5555555555555555) << 1;
    uVar13 = (uVar13 & 0xcccccccccccccccc) >> 2 | (uVar13 & 0x3333333333333333) << 2;
    uVar13 = (uVar13 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar13 & 0xf0f0f0f0f0f0f0f) << 4;
    uVar13 = (uVar13 & 0xff00ff00ff00ff00) >> 8 | (uVar13 & 0xff00ff00ff00ff) << 8;
    uVar13 = (uVar13 & 0xffff0000ffff0000) >> 0x10 | (uVar13 & 0xffff0000ffff) << 0x10;
    uVar14 = uVar1;
    uVar9 = (uint)LZCOUNT(uVar13 >> 0x20 | uVar13 << 0x20);
  }
  uVar13 = -1L << ((ulonglong)(uVar9 + 1) & 0x3f);
  if (uVar9 == 0x3f) {
    uVar13 = 0;
  }
  iVar15 = uVar14 + uVar9;
  uVar11 = uVar11 & uVar13;
  uVar12 = uVar12 & uVar13;
  if (iVar15 == -1) goto LAB_180033d2c;
  goto joined_r0x000180033a50;
}

