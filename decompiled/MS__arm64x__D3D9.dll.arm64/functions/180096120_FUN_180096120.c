/*
 * FUN_180096120 at 180096120
 * undefined FUN_180096120(void)
 * Address ranges: 180096120-18009649b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_180096120(longlong *param_1,byte param_2)

{
  longlong *plVar1;
  longlong lVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  ulonglong uVar8;
  longlong lVar9;
  char cVar10;
  int iVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined4 uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  ulonglong uVar18;
  uint uVar19;
  undefined8 uVar20;
  ulonglong in_stack_ffffffffffffff30;
  undefined1 auStack_60 [8];
  undefined1 auStack_58 [8];
  
  iVar3 = *(int *)((longlong)param_1 + 0x34);
  if (*(longlong *)((longlong)param_1 + 0x154) != 0) goto LAB_180096220;
  uVar4 = 0x1f;
  if ((&DAT_18022a540)[*(uint *)((longlong)param_1 + 0x2c)] == '\0') {
    uVar4 = 0x1c;
  }
  if (iVar3 == 1) {
LAB_1800961bc:
    uVar14 = 0;
  }
  else {
    lVar2 = 0x30;
    if ((int)param_1[7] != 0) {
      lVar2 = 0x38;
    }
    uVar14 = uVar4;
    if (*(uint *)(lVar2 + (longlong)param_1) <= *(uint *)(param_1 + 6)) goto LAB_1800961bc;
  }
  lVar2 = 0x30;
  if ((int)param_1[7] != 0) {
    lVar2 = 0x38;
  }
  FUN_180092758(param_1 + 0x28,*(undefined4 *)((longlong)param_1 + 0x24),(int)param_1[5],
                *(undefined4 *)(lVar2 + (longlong)param_1),iVar3,1,0x1b,uVar4,uVar14,
                *(undefined4 *)(&DAT_18022a170 + (ulonglong)*(uint *)((longlong)param_1 + 0x2c) * 4)
                ,*(undefined4 *)
                  (&DAT_18022a170 + (ulonglong)*(uint *)((longlong)param_1 + 0x2c) * 4),0x1c,
                in_stack_ffffffffffffff30 & 0xffffffff00000000,1,1,iVar3 != 1,0);
  FUN_180093ec8(param_1);
LAB_180096220:
  if (((param_2 & 1) != 0) || (*(char *)((longlong)param_1 + 0x4d) == '\x01')) {
    FUN_180093040(param_1 + 0x28,iVar3 != 1,0);
  }
  lVar2 = 0x16c;
  if (param_2 != 0) {
    lVar2 = 0x178;
  }
  uVar4 = *(undefined4 *)(lVar2 + (longlong)param_1);
  if (*(longlong *)((longlong)param_1 + 0x154) != 0) {
    uVar17 = 0;
    uVar19 = 0;
    if (*(int *)((longlong)param_1 + 0x34) != 0) {
      plVar1 = (longlong *)((longlong)param_1 + 0x164);
      do {
        uVar15 = 0;
        if ((int)param_1[6] != 0) {
          uVar5 = 1 << (ulonglong)(uVar19 & 0x1f);
          do {
            cVar10 = (**(code **)(*param_1 + 8))(param_1,uVar15,uVar19,1);
            uVar16 = 0;
            if (cVar10 != '\0') {
              uVar16 = uVar5;
            }
            lVar2 = 0x38;
            if ((int)param_1[7] == 0) {
              lVar2 = 0x30;
            }
            uVar18 = (ulonglong)(uVar15 + *(int *)(lVar2 + (longlong)param_1) * uVar19);
            if (*(char *)((longlong)param_1 + 0x191) != '\0') {
              uVar6 = *(uint *)(param_1 + 5) >> (ulonglong)(uVar15 & 0x1f);
              uVar7 = *(uint *)((longlong)param_1 + 0x24) >> (ulonglong)(uVar15 & 0x1f);
              if (uVar6 == 0) {
                uVar6 = 1;
              }
              if (uVar7 == 0) {
                uVar7 = 1;
              }
              (*__imp_USER32_dll_SetRect)((uVar18 << 5 | 0x10) + *plVar1,0,0,uVar7,uVar6);
            }
            uVar8 = uVar18 * 0x20;
            iVar11 = (*__imp_USER32_dll_IsRectEmpty)((uVar8 | 0x10) + *plVar1);
            if (iVar11 == 0) {
              iVar11 = *(int *)((longlong)param_1 + 0x3c);
              uVar12 = FUN_1800e3900(*(undefined8 *)(param_1[0xb] + 0x1970),auStack_60,
                                     *(undefined4 *)((longlong)param_1 + 0x8c),0);
              uVar20 = *(undefined8 *)((longlong)param_1 + 0x74);
              lVar9 = param_1[0x31];
              uVar13 = FUN_1800e3900(*(undefined8 *)(param_1[0xb] + 0x1978),auStack_58,
                                     (int)param_1[0x2e],uVar18);
              lVar2 = uVar8 + *plVar1;
              FUN_18008f6e8(param_1[0x26],*(undefined4 *)((longlong)param_1 + 0x2c),uVar15,uVar19,
                            uVar15 + iVar11 * uVar19,uVar18,param_1[2],*(undefined4 *)(lVar2 + 0x10)
                            ,*(undefined4 *)(lVar2 + 0x14),*(undefined4 *)(lVar2 + 0x18),
                            *(undefined4 *)(lVar2 + 0x1c),*(longlong *)((longlong)param_1 + 0x154),
                            uVar13,(int)lVar9,uVar20,uVar12);
              (*__imp_USER32_dll_SetRectEmpty)((uVar8 | 0x10) + *plVar1);
              uVar16 = uVar5;
            }
            uVar15 = uVar15 + 1;
            uVar17 = uVar16 | uVar17;
          } while (uVar15 < *(uint *)(param_1 + 6));
        }
        uVar19 = uVar19 + 1;
      } while (uVar19 < *(uint *)((longlong)param_1 + 0x34));
    }
    *(undefined1 *)((longlong)param_1 + 0x191) = 0;
    if (*(char *)((longlong)param_1 + 0x4d) == '\x01') {
      FUN_180092eb8(param_1 + 0xc,(int)param_1[6]);
      *(undefined1 *)((longlong)param_1 + 0x4d) = 2;
    }
    if (uVar17 != 0) {
      lVar2 = 0x30;
      if ((int)param_1[7] != 0) {
        lVar2 = 0x38;
      }
      FUN_180094bb8(param_1,param_1 + 0x28,uVar17,*(undefined4 *)((longlong)param_1 + 0x16c),
                    iVar3 != 1,*(undefined4 *)(lVar2 + (longlong)param_1));
    }
  }
  return uVar4;
}

