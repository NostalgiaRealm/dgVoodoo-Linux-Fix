/*
 * FUN_18009a438 at 18009a438
 * undefined FUN_18009a438(void)
 * Address ranges: 18009a438-18009a98b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_18009a438(longlong *param_1,char param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  char cVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  longlong *plVar12;
  uint uVar13;
  longlong lVar14;
  uint uVar15;
  undefined4 uVar16;
  uint uVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  undefined8 local_b0;
  uint local_a8;
  int iStack_a4;
  undefined4 local_a0;
  int local_9c;
  undefined4 local_98;
  undefined4 local_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined1 auStack_70 [8];
  undefined1 auStack_68 [8];
  
  if ((*(char *)((longlong)param_1 + 0x24d) == '\0') ||
     (*(char *)((longlong)param_1 + 0x24e) == '\0')) {
    iVar7 = FUN_180093440(param_1,param_2);
    return iVar7;
  }
  uVar13 = 0;
  uVar8 = 0;
  if (*(int *)((longlong)param_1 + 0x34) != 0) {
    do {
      uVar10 = 0;
      if ((int)param_1[6] != 0) {
        uVar11 = 1 << (ulonglong)(uVar8 & 0x1f);
        do {
          if (*(longlong *)((longlong)param_1 + 0x84) != 0) {
            iVar7 = (*__imp_USER32_dll_IsRectEmpty)
                              (*(longlong *)((longlong)param_1 + 0x84) +
                               (ulonglong)(*(int *)((longlong)param_1 + 0x3c) * uVar8) * 0x20 + 0x10
                              );
            uVar15 = 0;
            if (iVar7 == 0) {
              uVar15 = uVar11;
            }
            uVar13 = uVar13 | uVar15;
          }
          cVar6 = FUN_180098b98(param_1,uVar10,uVar8,1);
          uVar10 = uVar10 + 1;
          uVar15 = 0;
          if (cVar6 != '\0') {
            uVar15 = uVar11;
          }
          uVar13 = uVar13 | uVar15;
        } while (uVar10 < *(uint *)(param_1 + 6));
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < *(uint *)((longlong)param_1 + 0x34));
  }
  lVar14 = *(longlong *)((longlong)param_1 + 0x154);
  if (*(int *)((longlong)param_1 + 0x44) - 3U < 3) {
    if (lVar14 == 0) {
      FUN_1800978a0(param_1);
      func_0x0001801ba810(&local_a0);
      FUN_180092d38(param_1 + 0x28,*(undefined8 *)((longlong)param_1 + 0x74),local_9c,0,
                    *(undefined4 *)
                     (&DAT_18022a170 + (ulonglong)*(uint *)((longlong)param_1 + 0x2c) * 4));
    }
    return *(int *)((longlong)param_1 + 0x16c);
  }
  if (lVar14 == 0) {
    uVar8 = func_0x0001801ba810(&local_a0,*(undefined4 *)((longlong)param_1 + 0x2c));
    iVar7 = local_9c;
    if (*(char *)((longlong)param_1 + 0x24c) != '\0') {
      lVar14 = 0x80;
      if (uVar8 == 0x15) {
        lVar14 = 0x90;
      }
      iVar7 = *(int *)(param_1[0x26] + lVar14);
    }
    if ((*(int *)((longlong)param_1 + 0x34) == 1) || (iVar9 = iVar7, *(uint *)(param_1 + 7) < 2)) {
      iVar9 = 0;
    }
    FUN_180092d38(param_1 + 0x28,*(undefined8 *)((longlong)param_1 + 0x74),iVar7,iVar9,
                  *(undefined4 *)(&DAT_18022a170 + (ulonglong)uVar8 * 4));
  }
  iVar7 = *(int *)((longlong)param_1 + 0x16c);
  iStack_a4 = iVar7;
  if ((param_2 == '\0' || iVar7 == -1) || (iStack_a4 = (int)param_1[0x2f], (int)param_1[0x2f] != -1)
     ) goto LAB_18009a6ec;
  uVar8 = *(uint *)(param_1 + 0x30);
  if ((uVar8 < 0x19) && ((0x1000800U >> (ulonglong)(uVar8 & 0x1f) & 1) != 0)) {
LAB_18009a5f8:
    *(int *)(param_1 + 0x2f) = iVar7;
    iStack_a4 = iVar7;
    goto LAB_18009a6ec;
  }
  if (uVar8 == 0x1c) {
    uVar16 = 0x1d;
  }
  else if (uVar8 == 0x47) {
    uVar16 = 0x48;
  }
  else if (uVar8 == 0x4a) {
    uVar16 = 0x4b;
  }
  else {
    if (uVar8 != 0x4d) goto LAB_18009a5f8;
    uVar16 = 0x4e;
  }
  iVar7 = *(int *)((longlong)param_1 + 0x34);
  lVar14 = *(longlong *)((longlong)param_1 + 0x74);
  iVar9 = FUN_1800e2fc0(*(undefined8 *)(*(longlong *)((longlong)param_1 + 0x14c) + 0x1970),1);
  *(int *)(param_1 + 0x2f) = iVar9;
  if (iVar9 == -1) {
    iStack_a4 = -1;
    goto LAB_18009a6ec;
  }
  local_9c = 9;
  if (iVar7 == 1) {
    local_9c = 5;
  }
  uStack_84 = 0;
  local_90 = 0;
  uStack_8c = 0;
  local_98 = 0x1688;
  if (local_9c == 5) {
    uStack_84 = 1;
LAB_18009a68c:
    uStack_8c = 0xffffffff;
  }
  else if (local_9c == 9) goto LAB_18009a68c;
  uStack_7c = 0;
  uStack_80 = 0;
  uStack_88 = 0;
  local_a0 = uVar16;
  FUN_1800e3900(*(undefined8 *)(*(longlong *)((longlong)param_1 + 0x14c) + 0x1970),&local_b0,iVar9,0
               );
  if (lVar14 == 0) {
    lVar14 = *(longlong *)((longlong)param_1 + 0x154);
  }
  plVar12 = *(longlong **)(param_1[0x28] + (ulonglong)*(uint *)(param_1 + 0x29) * 0x20 + 0x6d0);
  (**(code **)(*plVar12 + 0x90))(plVar12,lVar14,&local_a0,local_b0);
  iStack_a4 = (int)param_1[0x2f];
LAB_18009a6ec:
  if ((uVar13 != 0) && (1 < *(uint *)(param_1 + 7))) {
    iVar7 = *(int *)((longlong)param_1 + 0x34);
    iVar9 = *(int *)((longlong)param_1 + 0x16c);
    uVar10 = (**(code **)(*param_1 + 0x40))(param_1,0);
    uVar11 = (**(code **)(*param_1 + 0x48))(param_1,0);
    local_b0 = 0;
    uVar8 = 0;
    if (*(int *)((longlong)param_1 + 0x34) != 0) {
      do {
        if (((1 << (ulonglong)(uVar8 & 0x1f) & uVar13) != 0) &&
           (uVar15 = 1, 1 < *(uint *)(param_1 + 7))) {
          uVar17 = 0;
          local_a8 = uVar13;
          do {
            uVar13 = uVar10 >> (ulonglong)(uVar17 & 0x1f);
            if (uVar13 == 0) {
              uVar13 = 1;
            }
            uVar2 = uVar11 >> (ulonglong)(uVar17 & 0x1f);
            if (uVar2 == 0) {
              uVar2 = 1;
            }
            uVar3 = uVar10 >> (ulonglong)(uVar15 & 0x1f);
            if (uVar3 == 0) {
              uVar3 = 1;
            }
            uVar4 = uVar11 >> (ulonglong)(uVar15 & 0x1f);
            if (uVar4 == 0) {
              uVar4 = 1;
            }
            fVar18 = 1.0;
            if (*(char *)((longlong)param_1 + 0x4c) == '\0') {
              fVar18 = 0.5;
            }
            iVar5 = uVar15 + *(int *)((longlong)param_1 + 0x3c) * uVar8;
            FUN_1800e3900(*(undefined8 *)(param_1[0xb] + 0x1978),auStack_68,(int)param_1[0x12],iVar5
                         );
            iVar1 = iVar9;
            if (iVar9 == -1) {
              iVar1 = *(int *)((longlong)param_1 + 0x8c);
            }
            FUN_1800e3900(*(undefined8 *)(param_1[0xb] + 0x1970),auStack_70,iVar1,iVar7 != 1);
            fVar20 = (float)uVar2;
            fVar19 = (float)uVar13;
            uVar13 = 0x100;
            if (*(char *)((longlong)param_1 + 0x4c) == '\0') {
              uVar13 = 0;
            }
            FUN_18008f9c0(0x3efd70a4,0x3efd70a4,(float)uVar3 + 0.495,(float)uVar4 + 0.495,
                          fVar18 / fVar19,fVar18 / fVar20,(fVar19 + fVar18) / fVar19,
                          (fVar20 + fVar18) / fVar20,param_1[0x26],
                          *(undefined4 *)((longlong)param_1 + 0x2c),
                          *(undefined4 *)((longlong)param_1 + 0x2c),uVar15,iVar5,uVar17,uVar8,
                          iVar5 + -1,*(undefined8 *)((longlong)param_1 + 0x74),0,
                          *(undefined8 *)((longlong)param_1 + 0x74),0,0,auStack_68,&local_b0,
                          auStack_70,&local_b0,&local_b0,(int)param_1[0x15],0,0,
                          *(char *)((longlong)param_1 + 0x4c),(uVar13 >> 8) << 0x10 | 0x80000016,0);
            uVar15 = uVar15 + 1;
            uVar17 = uVar17 + 1;
            uVar13 = local_a8;
          } while (uVar15 < *(uint *)(param_1 + 7));
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 < *(uint *)((longlong)param_1 + 0x34));
    }
  }
  return iStack_a4;
}

