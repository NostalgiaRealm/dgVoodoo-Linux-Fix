/*
 * FUN_18007a9d8 at 18007a9d8
 * undefined FUN_18007a9d8(void)
 * Address ranges: 18007a9d8-18007ada3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint * FUN_18007a9d8(undefined8 param_1,uint *param_2,uint param_3,uint param_4,int param_5,
                    longlong param_6,char param_7,char param_8)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;
  int iVar8;
  undefined4 uVar9;
  undefined1 uVar10;
  uint uVar11;
  longlong lVar12;
  longlong lVar13;
  undefined8 uVar14;
  uint uVar15;
  uint uVar16;
  longlong lVar17;
  longlong lVar18;
  
  *(undefined4 *)(param_6 + 0x480) = 0;
  uVar16 = *param_2;
  lVar1 = param_6 + 0x3d4;
  uVar11 = (uVar16 & param_3) >> 0x10 & 0xf;
  uVar10 = (undefined1)uVar11;
  uVar2 = uVar16 & 0x1800 | uVar16 >> 0x14 & 0x700;
  uVar16 = uVar16 & 0x7ff;
  uVar14 = 0xffffffffffffffff;
  if (uVar2 < 0x100) {
    lVar13 = param_6 + (ulonglong)uVar16 * 4;
    iVar8 = *(int *)(lVar13 + 0x140);
    if (iVar8 == 0) {
      iVar8 = FUN_1800eff78(param_6 + 0x20,4,1);
      *(int *)(lVar13 + 0x140) = iVar8;
    }
    *(int *)(param_6 + 800) = iVar8;
    *(undefined1 *)(param_6 + 0x324) = uVar10;
  }
  else {
    uVar2 = uVar2 >> 8;
    if (uVar2 != 3) {
      if (uVar2 == 4) {
        if (uVar16 == 0) {
          uVar9 = *(undefined4 *)(param_6 + 0x1fc);
        }
        else if (uVar16 == 1) {
          uVar9 = *(undefined4 *)(param_6 + 0x200);
          uVar11 = 1;
        }
        else {
          if (uVar16 != 2) goto LAB_18007ab10;
          uVar9 = *(undefined4 *)(param_6 + 0x204);
          uVar11 = 2;
        }
      }
      else {
        if (uVar2 == 5) {
          func_0x00018018c748(param_1,param_6,
                              *(undefined4 *)(param_6 + (ulonglong)uVar16 * 4 + 0x208),uVar11,
                              param_6 + 800);
          *(undefined4 *)(param_6 + 0x480) = 0x2000;
          goto LAB_18007ab10;
        }
        if (uVar2 != 6) goto LAB_18007ab10;
        uVar9 = *(undefined4 *)(param_6 + (ulonglong)uVar16 * 4 + 0x210);
      }
      func_0x00018018c748(param_1,param_6,uVar9,uVar11,param_6 + 800);
      goto LAB_18007ab10;
    }
    *(undefined4 *)(param_6 + 800) = *(undefined4 *)(param_6 + 0x238);
    *(undefined1 *)(param_6 + 0x324) = 1;
  }
  *(undefined8 *)(param_6 + 0x330) = uVar14;
  *(undefined8 *)(param_6 + 0x338) = uVar14;
LAB_18007ab10:
  if (param_4 != 0) {
    lVar13 = param_6 + 0x3d0;
    lVar12 = 0;
    uVar16 = 0;
    do {
      uVar2 = uVar16 + 1;
      uVar11 = param_2[uVar2];
      iVar8 = param_5;
      if (uVar16 != 1) {
        iVar8 = 0;
      }
      uVar16 = iVar8 + (uVar11 & 0x7ff);
      if (param_7 == '\0') {
        uVar6 = uVar11 >> 0x10;
      }
      else {
        uVar6 = uVar11 >> 0x16 & 3;
        uVar6 = uVar11 >> 0x10 & 0xffc0 | (uVar6 | uVar6 << 2) << 2 | uVar6;
      }
      bVar7 = (uVar11 & 0xf000000) == 0x1000000;
      uVar15 = uVar11 & 0x1800 | uVar11 >> 0x14 & 0x700;
      if (uVar15 < 0x100) {
        lVar17 = param_6 + 0x140;
        iVar8 = *(int *)(lVar17 + (ulonglong)uVar16 * 4);
        if (iVar8 == 0) {
          iVar8 = FUN_1800eff78(param_6 + 0x20,4,1);
          *(int *)(lVar17 + (ulonglong)uVar16 * 4) = iVar8;
        }
        lVar18 = lVar12 * 0x30;
        lVar17 = param_6 + lVar18;
        *(int *)(lVar17 + 0x3d0) = iVar8;
LAB_18007ad38:
        *(char *)(lVar1 + lVar18) = (char)uVar6;
LAB_18007ad3c:
        *(undefined8 *)(lVar17 + 0x3e0) = uVar14;
        *(undefined8 *)(lVar17 + 1000) = uVar14;
      }
      else {
        uVar15 = uVar15 >> 8;
        if (uVar15 == 1) {
          lVar18 = lVar12 * 0x30;
          *(undefined4 *)(lVar13 + lVar18) =
               *(undefined4 *)(param_6 + 0x100 + (ulonglong)uVar16 * 4);
          lVar17 = param_6 + lVar18;
          goto LAB_18007ad38;
        }
        if (uVar15 != 2) {
          if (uVar15 != 3) goto LAB_18007ad44;
          lVar17 = lVar12 * 0x30;
          uVar9 = *(undefined4 *)(param_6 + 0x238);
          *(undefined1 *)(lVar1 + lVar17) = 0xe4;
          *(undefined4 *)(lVar13 + lVar17) = uVar9;
          lVar17 = param_6 + lVar17;
          goto LAB_18007ad3c;
        }
        uVar15 = uVar11 & 0x2000;
        if (((*(char *)(param_6 + 0xdc) == '\0') || (uVar15 != 0)) ||
           (lVar17 = *(longlong *)(param_6 + 0x10) + 0x850,
           *(char *)(*(longlong *)(param_6 + 0x10) + (ulonglong)uVar16 + 0x44f) == '\0')) {
          lVar17 = lVar12 * 0x30;
          *(char *)(lVar1 + lVar17) = (char)uVar6;
          uVar9 = 0x40410804;
          if (uVar15 == 0) {
            uVar9 = 0x410804;
          }
          *(undefined4 *)(lVar13 + lVar17) = uVar9;
          lVar17 = param_6 + lVar17;
          *(uint *)(lVar17 + 0x3e0) = uVar16 * 0x10 + 0x140;
          *(undefined4 *)(lVar17 + 0x3ec) = 0xffffffff;
          *(undefined8 *)(lVar17 + 0x3e4) = uVar14;
          if (uVar15 != 0) {
            uVar16 = *(uint *)(param_6 + 0x238);
            *(undefined1 *)(lVar17 + 0x3f4) = 0;
            *(uint *)(lVar17 + 0x3f0) = uVar16 | 0x10000000;
          }
        }
        else {
          uVar15 = 0x7fffffff;
          if (param_8 == '\0') {
            uVar15 = 0xffffffff;
          }
          uVar16 = uVar16 * 4;
          uVar3 = 0x80000000;
          if ((uVar11 & 0xf000000) != 0x1000000) {
            uVar3 = 0;
          }
          uVar11 = *(uint *)(lVar17 + ((ulonglong)(uVar6 >> 6) & 3) * 4 + (ulonglong)uVar16 * 4);
          uVar4 = *(uint *)(lVar17 + (((ulonglong)(uVar6 >> 2) & 3) + (ulonglong)uVar16) * 4);
          param_8 = '\0';
          bVar7 = false;
          uVar5 = *(uint *)(lVar17 + (((ulonglong)(uVar6 >> 4) & 3) + (ulonglong)uVar16) * 4);
          uVar16 = *(uint *)(lVar17 + (((ulonglong)uVar6 & 3) + (ulonglong)uVar16) * 4);
          lVar17 = lVar12 * 0x30;
          *(undefined1 *)(lVar1 + lVar17) = 0xe4;
          *(undefined4 *)(lVar13 + lVar17) = 0x410400;
          lVar17 = param_6 + lVar17;
          *(uint *)(lVar17 + 0x3e0) = uVar16 & uVar15 ^ uVar3;
          *(uint *)(lVar17 + 0x3e4) = uVar4 & uVar15 ^ uVar3;
          *(uint *)(lVar17 + 1000) = uVar5 & uVar15 ^ uVar3;
          *(uint *)(lVar17 + 0x3ec) = uVar11 & uVar15 ^ uVar3;
        }
      }
LAB_18007ad44:
      uVar16 = 0x8000000;
      if (param_8 == '\0') {
        uVar16 = 0;
      }
      uVar11 = 0x80000000;
      if (!bVar7) {
        uVar11 = uVar16;
      }
      *(uint *)(lVar12 * 0x30 + lVar13) = uVar11 | *(uint *)(lVar12 * 0x30 + lVar13);
      lVar12 = lVar12 + 1;
      uVar16 = uVar2;
    } while (uVar2 < param_4);
  }
  return param_2 + (ulonglong)param_4 + 1;
}

