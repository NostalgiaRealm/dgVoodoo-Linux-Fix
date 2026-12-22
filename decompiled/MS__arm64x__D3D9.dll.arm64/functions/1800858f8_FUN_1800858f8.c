/*
 * FUN_1800858f8 at 1800858f8
 * undefined FUN_1800858f8(void)
 * Address ranges: 1800858f8-180085bf3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

longlong FUN_1800858f8(longlong *param_1,byte param_2)

{
  undefined8 *puVar1;
  uint uVar2;
  longlong lVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  char cVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  ulonglong uVar11;
  longlong lVar12;
  longlong lVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  longlong lVar17;
  ulonglong in_stack_ffffffffffffff48;
  ulonglong in_stack_ffffffffffffff50;
  ulonglong in_stack_ffffffffffffff60;
  
  if (param_1[0x26] == 0) {
    iVar8 = *(int *)((longlong)param_1 + 0x34);
    uVar9 = 4;
    if (iVar8 == 1) {
      uVar9 = 0;
    }
    uVar10 = 0x1f;
    if ((&DAT_18022a540)[*(uint *)((longlong)param_1 + 0x2c)] == '\0') {
      uVar10 = 0x1c;
    }
    lVar17 = 0x30;
    if ((int)param_1[7] != 0) {
      lVar17 = 0x38;
    }
    FUN_180084550(param_1 + 0x23,*(undefined4 *)((longlong)param_1 + 0x24),(int)param_1[5],
                  *(undefined4 *)(lVar17 + (longlong)param_1),iVar8,1,0x1b,uVar10,0x1c,
                  in_stack_ffffffffffffff48 & 0xffffffff00000000,
                  in_stack_ffffffffffffff50 & 0xffffffff00000000,0x28,
                  in_stack_ffffffffffffff60 & 0xffffffff00000000,uVar9,0,iVar8 != 1,0);
    FUN_1800854e8(param_1);
  }
  if (((param_2 & 1) != 0) || (*(char *)((longlong)param_1 + 0x4d) == '\x01')) {
    FUN_180084c38(param_1 + 0x23,0);
  }
  lVar17 = param_1[(ulonglong)param_2 * 2 + 0x28];
  if (param_1[0x26] != 0) {
    uVar16 = 0;
    uVar14 = 0;
    if (*(int *)((longlong)param_1 + 0x34) != 0) {
      do {
        uVar15 = 0;
        if ((int)param_1[6] != 0) {
          uVar4 = 1 << (ulonglong)(uVar14 & 0x1f);
          do {
            cVar7 = (**(code **)(*param_1 + 8))(param_1,uVar15,uVar14,1);
            uVar2 = 0;
            if (cVar7 != '\0') {
              uVar2 = uVar4;
            }
            lVar3 = 0x38;
            if ((int)param_1[7] == 0) {
              lVar3 = 0x30;
            }
            iVar8 = *(int *)(lVar3 + (longlong)param_1);
            if (*(char *)((longlong)param_1 + 0x169) != '\0') {
              uVar5 = *(uint *)(param_1 + 5) >> (ulonglong)(uVar15 & 0x1f);
              uVar6 = *(uint *)((longlong)param_1 + 0x24) >> (ulonglong)(uVar15 & 0x1f);
              if (uVar5 == 0) {
                uVar5 = 1;
              }
              if (uVar6 == 0) {
                uVar6 = 1;
              }
              (*__imp_USER32_dll_SetRect)
                        (param_1[0x29] + (ulonglong)(uVar15 + iVar8 * uVar14) * 0x28 + 0x18,0,0,
                         uVar6,uVar5);
            }
            uVar11 = (ulonglong)(uVar15 + iVar8 * uVar14);
            iVar8 = (*__imp_USER32_dll_IsRectEmpty)(param_1[0x29] + uVar11 * 0x28 + 0x18);
            if (iVar8 == 0) {
              puVar1 = (undefined8 *)(param_1[0x29] + uVar11 * 0x28);
              FUN_180083b48(param_1[0x22],*(undefined4 *)((longlong)param_1 + 0x2c),uVar15,uVar14,
                            param_1[2],*(undefined4 *)(puVar1 + 3),
                            *(undefined4 *)((longlong)puVar1 + 0x1c),*(undefined4 *)(puVar1 + 4),
                            *(undefined4 *)((longlong)puVar1 + 0x24),param_1[0x26],*puVar1,
                            param_1[0xf],param_1[0x11]);
              (*__imp_USER32_dll_SetRectEmpty)(param_1[0x29] + uVar11 * 0x28 + 0x18);
              lVar13 = param_1[0x28];
              lVar3 = param_1[10] + (ulonglong)*(uint *)(param_1 + 4) * 0x18c0 + 0x870;
              lVar12 = 0;
              do {
                if (lVar13 == *(longlong *)(lVar3 + lVar12 * 8)) {
                  *(undefined8 *)(lVar3 + lVar12 * 8) = 0;
                }
                lVar12 = lVar12 + 1;
                uVar2 = uVar4;
              } while (lVar12 != 0x40);
            }
            uVar16 = uVar16 | uVar2;
            uVar15 = uVar15 + 1;
          } while (uVar15 < *(uint *)(param_1 + 6));
        }
        uVar14 = uVar14 + 1;
      } while (uVar14 < *(uint *)((longlong)param_1 + 0x34));
    }
    *(undefined1 *)((longlong)param_1 + 0x169) = 0;
    if (*(char *)((longlong)param_1 + 0x4d) == '\x01') {
      FUN_180084a10(param_1 + 0xc,(int)param_1[6],*(undefined4 *)((longlong)param_1 + 0x34));
      *(undefined1 *)((longlong)param_1 + 0x4d) = 2;
    }
    if (uVar16 != 0) {
      lVar3 = 0x60;
      if (param_1[0x28] != 0) {
        lVar3 = 0x118;
      }
      lVar12 = 0x30;
      if ((int)param_1[7] != 0) {
        lVar12 = 0x38;
      }
      FUN_180086268(param_1,lVar3 + (longlong)param_1,0,uVar16,
                    *(undefined4 *)(lVar12 + (longlong)param_1));
    }
  }
  return lVar17;
}

