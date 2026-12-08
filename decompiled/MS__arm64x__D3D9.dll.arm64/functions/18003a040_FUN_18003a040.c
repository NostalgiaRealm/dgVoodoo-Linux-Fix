/*
 * FUN_18003a040 at 18003a040
 * undefined FUN_18003a040(void)
 * Address ranges: 18003a040-18003a4f7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_18003a040(longlong param_1,uint param_2,undefined8 param_3,ulonglong param_4)

{
  bool bVar1;
  bool bVar2;
  longlong *plVar3;
  byte bVar4;
  undefined8 uVar5;
  int iVar6;
  int iVar7;
  longlong lVar8;
  longlong lVar9;
  longlong lVar10;
  undefined4 uVar11;
  uint uVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  int iVar15;
  ulonglong uVar16;
  int iVar17;
  int iVar18;
  uint uVar19;
  undefined1 auStack_60 [48];
  
  bVar2 = true;
  if ((*(char *)(param_1 + 0xf688) == '\0') && ((param_4 & 1) == 0)) {
    return true;
  }
  if (*(char *)(param_1 + 0x7662) == '\0') {
    lVar8 = *(longlong *)(param_1 + 0xf7e0);
    if (lVar8 != 0) {
      if ((*(int *)(param_1 + 0x7650) == 0) || (*(int *)(param_1 + 0x1012c) != 0)) {
        bVar2 = false;
      }
      else {
        bVar2 = true;
      }
      uVar16 = 0xdfffffffffffffff;
      if ((*(uint *)(*(longlong *)(lVar8 + 8) + 0x1214) & *(uint *)(param_1 + 0x7594)) == 0) {
        uVar16 = 0x9fffffffffffffff;
      }
      uVar16 = *(ulonglong *)(param_1 + 0xfe0) & uVar16;
      uVar13 = uVar16 >> 0x34;
      if (*(char *)(param_1 + 0x765e) == '\0') {
        uVar13 = 7;
      }
      uVar13 = (uVar16 ^ uVar13 << 0x34) & 0xff8fffffffffffff ^ uVar13 << 0x34;
      uVar16 = uVar13 >> 0x38;
      if (!bVar2) {
        uVar16 = 0;
      }
      uVar13 = (uVar13 ^ uVar16 << 0x38) & 0xfeffffffffffffff ^ uVar16 << 0x38;
      uVar16 = uVar13 >> 0x39;
      if (*(char *)(*(longlong *)(lVar8 + 8) + 0x126d) == '\x03') {
        uVar16 = 0;
      }
      uVar14 = (uVar13 ^ uVar16 << 0x39) & 0xfdffffffffffffff ^ uVar16 << 0x39;
      uVar13 = uVar14 >> 0x3c;
      if (*(char *)(param_1 + 0x766e) == '\0') {
        uVar13 = 0;
      }
      uVar13 = (uVar14 ^ uVar13 << 0x3c) & 0xefffffffffffffff ^ uVar13 << 0x3c;
      if ((uVar16 & 1) == 0) {
        uVar13 = uVar13 & 0xf3ffffffffffffff;
      }
      plVar3 = (longlong *)
               FUN_18004f860(lVar8 + 0x10,auStack_60,uVar13,*(undefined8 *)(param_1 + 0xea0));
      lVar8 = *plVar3;
      lVar10 = plVar3[1];
      iVar7 = (int)plVar3[2];
      iVar6 = *(int *)((longlong)plVar3 + 0x14);
      uVar19 = *(uint *)(plVar3 + 3);
      iVar18 = *(int *)((longlong)plVar3 + 0x1c);
      iVar17 = (int)plVar3[4];
      iVar15 = *(int *)((longlong)plVar3 + 0x24);
      bVar2 = lVar8 != 0;
      uVar12 = *(uint *)(plVar3 + 5);
      uVar11 = *(undefined4 *)((longlong)plVar3 + 0x2c);
      goto LAB_18003a3ac;
    }
    lVar8 = 0x1012c;
    if (*(longlong *)(param_1 + 0xf910) != 0) {
      lVar8 = 0x10154;
    }
    if ((*(int *)(param_1 + 0x7650) == 0) || (*(int *)(param_1 + lVar8) != 0)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    uVar16 = 0xdfffffffffffffff;
    if (((1 << (ulonglong)(param_2 & 0x1f)) - 1U & *(uint *)(param_1 + 0x7594)) == 0) {
      uVar16 = 0x9fffffffffffffff;
    }
    uVar16 = *(ulonglong *)(param_1 + 0xfe0) & uVar16;
    uVar13 = uVar16 >> 0x34;
    if (*(char *)(param_1 + 0x765e) == '\0') {
      uVar13 = 7;
    }
    uVar13 = (uVar16 ^ uVar13 << 0x34) & 0xff8fffffffffffff ^ uVar13 << 0x34;
    uVar16 = uVar13 >> 0x38;
    if (!bVar1) {
      uVar16 = 0;
    }
    uVar13 = (uVar13 ^ uVar16 << 0x38) & 0xfeffffffffffffff ^ uVar16 << 0x38;
    uVar16 = uVar13 >> 0x3c;
    if (*(char *)(param_1 + 0x766e) == '\0') {
      uVar16 = 0;
    }
    uVar16 = (uVar13 ^ uVar16 << 0x3c) & 0xefffffffffffffff ^ uVar16 << 0x3c;
    if ((uVar13 >> 0x39 & 1) == 0) {
      uVar16 = uVar16 & 0xf3ffffffffffffff;
    }
    if ((*(longlong *)(param_1 + 0xf8f0) == *(longlong *)(*(longlong *)(param_1 + 0xf6f8) + 0xc0))
       || (uVar5 = 0,
          *(longlong *)(param_1 + 0xf8f0) == *(longlong *)(*(longlong *)(param_1 + 0xf6f8) + 0x100))
       ) {
      uVar5 = 1;
    }
    plVar3 = (longlong *)
             FUN_18004fbe8(param_1 + 0xf748,auStack_60,param_1 + 0xf18,uVar16,param_2,uVar5,
                           *(undefined1 *)(param_1 + 0xab));
    lVar8 = *plVar3;
    lVar10 = plVar3[1];
    uVar11 = *(undefined4 *)((longlong)plVar3 + 0x2c);
    if (lVar8 != 0) {
      iVar7 = (int)plVar3[2];
      iVar6 = *(int *)((longlong)plVar3 + 0x14);
      uVar19 = *(uint *)(plVar3 + 3);
      iVar18 = *(int *)((longlong)plVar3 + 0x1c);
      iVar17 = (int)plVar3[4];
      iVar15 = *(int *)((longlong)plVar3 + 0x24);
      uVar12 = *(uint *)(plVar3 + 5);
      goto LAB_18003a3ac;
    }
  }
  if (*(char *)(param_1 + 0x7662) == '\0') {
    if (4 < param_2) {
      param_2 = 4;
    }
    lVar8 = *(longlong *)(param_1 + 0xf6f8);
    if ((*(longlong *)(param_1 + 0xf8f0) == *(longlong *)(lVar8 + 0xc0)) ||
       (bVar1 = false, *(longlong *)(param_1 + 0xf8f0) == *(longlong *)(lVar8 + 0x100))) {
      bVar1 = true;
    }
    iVar7 = 10;
    if (!bVar1) {
      iVar7 = 0;
    }
    iVar17 = 5;
    if (*(char *)(param_1 + 0x7660) == '\0') {
      iVar17 = iVar7;
    }
    lVar8 = *(longlong *)
             (lVar8 + (ulonglong)(uint)(*(int *)(&DAT_18022aa28 + (ulonglong)param_2 * 4) + iVar17)
                      * 8 + 8);
    lVar9 = (ulonglong)(uint)(*(int *)(&DAT_18022aa28 + (ulonglong)param_2 * 4) + iVar17) * 0x28;
    lVar10 = *(longlong *)(&DAT_180230b30 + lVar9);
    iVar7 = *(int *)(lVar9 + 0x180230b38);
    iVar6 = *(int *)(lVar9 + 0x180230b3c);
    uVar19 = *(uint *)(lVar9 + 0x180230b40);
    iVar18 = *(int *)(lVar9 + 0x180230b44);
    iVar17 = *(int *)(lVar9 + 0x180230b48);
    iVar15 = *(int *)(lVar9 + 0x180230b4c);
    uVar12 = *(uint *)(lVar9 + 0x180230b50);
    uVar11 = *(undefined4 *)(lVar9 + 0x180230b54);
  }
  else {
    if (((*(longlong *)(param_1 + 0xfcc8) == 0) && (*(longlong *)(param_1 + 0xfcd0) == 0)) &&
       (*(longlong *)(param_1 + 0xfcd8) == 0)) {
      lVar8 = *(longlong *)(*(longlong *)(param_1 + 0xf6f8) + 0x80);
    }
    else {
      lVar8 = *(longlong *)(*(longlong *)(param_1 + 0xf6f8) + 0x90);
    }
    uVar11 = 0;
    uVar12 = 0;
    iVar15 = 0;
    iVar17 = 0;
    iVar18 = 0;
    uVar19 = 0;
    iVar6 = 0;
    iVar7 = 0;
    lVar10 = 1;
  }
LAB_18003a3ac:
  *(undefined1 *)(param_1 + 0xf688) = 0;
  if (*(longlong *)(param_1 + 0xf8f8) != lVar8) {
    *(longlong *)(param_1 + 0xf8f8) = lVar8;
    *(byte *)(param_1 + 0x1018c) =
         *(uint *)(param_1 + 0x10178) < uVar12 | *(byte *)(param_1 + 0x1018c);
    if ((((iVar18 == 0) || (*(int *)(param_1 + 0x1016c) != 0)) &&
        ((iVar15 == 0 || (*(int *)(param_1 + 0x10174) != 0)))) &&
       ((iVar17 == 0 || (*(int *)(param_1 + 0x10170) != 0)))) {
      bVar4 = 0;
    }
    else {
      bVar4 = 1;
    }
    *(byte *)(param_1 + 0x1018d) = *(byte *)(param_1 + 0x1018d) | bVar4;
    *(byte *)(param_1 + 0x10191) =
         *(uint *)(param_1 + 0x10168) < uVar19 | *(byte *)(param_1 + 0x10191);
    if ((iVar7 == 0) || (*(int *)(param_1 + 0x10160) != 0)) {
      bVar4 = 0;
    }
    else {
      bVar4 = 1;
    }
    if ((iVar6 != 0) && (*(int *)(param_1 + 0x10164) == 0)) {
      bVar4 = 1;
    }
    *(byte *)(param_1 + 0x10193) = bVar4 | *(byte *)(param_1 + 0x10193);
    *(longlong *)(param_1 + 0x10158) = lVar10;
    *(int *)(param_1 + 0x10160) = iVar7;
    *(int *)(param_1 + 0x10164) = iVar6;
    *(uint *)(param_1 + 0x10168) = uVar19;
    *(int *)(param_1 + 0x1016c) = iVar18;
    *(int *)(param_1 + 0x10170) = iVar17;
    *(int *)(param_1 + 0x10174) = iVar15;
    *(uint *)(param_1 + 0x10178) = uVar12;
    *(undefined4 *)(param_1 + 0x1017c) = uVar11;
    *(undefined1 *)(param_1 + 0x10189) = 1;
  }
  return bVar2;
}

