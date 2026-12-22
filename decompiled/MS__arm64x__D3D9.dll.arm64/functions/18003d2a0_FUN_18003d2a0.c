/*
 * FUN_18003d2a0 at 18003d2a0
 * undefined FUN_18003d2a0(void)
 * Address ranges: 18003d2a0-18003d75b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_18003d2a0(longlong param_1,uint param_2,undefined8 param_3,ulonglong param_4)

{
  longlong lVar1;
  bool bVar2;
  bool bVar3;
  longlong *plVar4;
  byte bVar5;
  undefined8 uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  longlong lVar11;
  uint uVar12;
  int iVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  int iVar16;
  ulonglong uVar17;
  longlong lVar18;
  undefined4 uVar19;
  undefined1 auStack_80 [48];
  
  bVar3 = true;
  if ((*(char *)(param_1 + 0xf688) == '\0') && ((param_4 & 1) == 0)) {
    return true;
  }
  if (*(char *)(param_1 + 0x7662) == '\0') {
    lVar11 = *(longlong *)(param_1 + 0xf7e0);
    if (lVar11 != 0) {
      if ((*(int *)(param_1 + 0x7650) == 0) || (*(int *)(param_1 + 0x1012c) != 0)) {
        bVar3 = false;
      }
      else {
        bVar3 = true;
      }
      uVar17 = 0xdfffffffffffffff;
      if ((*(uint *)(*(longlong *)(lVar11 + 8) + 0x1214) & *(uint *)(param_1 + 0x7594)) == 0) {
        uVar17 = 0x9fffffffffffffff;
      }
      uVar17 = *(ulonglong *)(param_1 + 0xfe0) & uVar17;
      uVar14 = uVar17 >> 0x34;
      if (*(char *)(param_1 + 0x765e) == '\0') {
        uVar14 = 7;
      }
      uVar14 = (uVar17 ^ uVar14 << 0x34) & 0xff8fffffffffffff ^ uVar14 << 0x34;
      uVar17 = uVar14 >> 0x38;
      if (!bVar3) {
        uVar17 = 0;
      }
      uVar14 = (uVar14 ^ uVar17 << 0x38) & 0xfeffffffffffffff ^ uVar17 << 0x38;
      uVar17 = uVar14 >> 0x39;
      if (*(char *)(*(longlong *)(lVar11 + 8) + 0x126d) == '\x03') {
        uVar17 = 0;
      }
      uVar15 = (uVar14 ^ uVar17 << 0x39) & 0xfdffffffffffffff ^ uVar17 << 0x39;
      uVar14 = uVar15 >> 0x3c;
      if (*(char *)(param_1 + 0x766f) == '\0') {
        uVar14 = 0;
      }
      uVar14 = (uVar15 ^ uVar14 << 0x3c) & 0xefffffffffffffff ^ uVar14 << 0x3c;
      if ((uVar17 & 1) == 0) {
        uVar14 = uVar14 & 0xf3ffffffffffffff;
      }
      plVar4 = (longlong *)
               FUN_180051f48(lVar11 + 0x10,auStack_80,uVar14,*(undefined8 *)(param_1 + 0xea0));
      lVar11 = *plVar4;
      lVar18 = plVar4[1];
      iVar16 = (int)plVar4[2];
      iVar13 = *(int *)((longlong)plVar4 + 0x14);
      uVar12 = *(uint *)(plVar4 + 3);
      iVar10 = *(int *)((longlong)plVar4 + 0x1c);
      iVar9 = (int)plVar4[4];
      iVar7 = *(int *)((longlong)plVar4 + 0x24);
      bVar3 = lVar11 != 0;
      uVar8 = *(uint *)(plVar4 + 5);
      uVar19 = *(undefined4 *)((longlong)plVar4 + 0x2c);
      goto LAB_18003d608;
    }
    lVar11 = 0x1012c;
    if (*(longlong *)(param_1 + 0xf910) != 0) {
      lVar11 = 0x10154;
    }
    if ((*(int *)(param_1 + 0x7650) == 0) || (*(int *)(param_1 + lVar11) != 0)) {
      bVar2 = false;
    }
    else {
      bVar2 = true;
    }
    uVar17 = 0xdfffffffffffffff;
    if (((1 << (ulonglong)(param_2 & 0x1f)) - 1U & *(uint *)(param_1 + 0x7594)) == 0) {
      uVar17 = 0x9fffffffffffffff;
    }
    uVar17 = *(ulonglong *)(param_1 + 0xfe0) & uVar17;
    uVar14 = uVar17 >> 0x34;
    if (*(char *)(param_1 + 0x765e) == '\0') {
      uVar14 = 7;
    }
    uVar14 = (uVar17 ^ uVar14 << 0x34) & 0xff8fffffffffffff ^ uVar14 << 0x34;
    uVar17 = uVar14 >> 0x38;
    if (!bVar2) {
      uVar17 = 0;
    }
    uVar14 = (uVar14 ^ uVar17 << 0x38) & 0xfeffffffffffffff ^ uVar17 << 0x38;
    uVar17 = uVar14 >> 0x3c;
    if (*(char *)(param_1 + 0x766f) == '\0') {
      uVar17 = 0;
    }
    uVar17 = (uVar14 ^ uVar17 << 0x3c) & 0xefffffffffffffff ^ uVar17 << 0x3c;
    if ((uVar14 >> 0x39 & 1) == 0) {
      uVar17 = uVar17 & 0xf3ffffffffffffff;
    }
    if ((*(longlong *)(param_1 + 0xf8f0) == *(longlong *)(*(longlong *)(param_1 + 0xf6f8) + 0xc0))
       || (uVar6 = 0,
          *(longlong *)(param_1 + 0xf8f0) == *(longlong *)(*(longlong *)(param_1 + 0xf6f8) + 0x100))
       ) {
      uVar6 = 1;
    }
    plVar4 = (longlong *)
             FUN_1800522b0(param_1 + 0xf748,auStack_80,param_1 + 0xf18,uVar17,param_2,uVar6,
                           *(undefined1 *)(param_1 + 0xab));
    lVar11 = *plVar4;
    lVar18 = plVar4[1];
    iVar16 = (int)plVar4[2];
    iVar13 = *(int *)((longlong)plVar4 + 0x14);
    uVar12 = *(uint *)(plVar4 + 3);
    iVar10 = *(int *)((longlong)plVar4 + 0x1c);
    iVar9 = (int)plVar4[4];
    iVar7 = *(int *)((longlong)plVar4 + 0x24);
    uVar8 = *(uint *)(plVar4 + 5);
    uVar19 = *(undefined4 *)((longlong)plVar4 + 0x2c);
    if (lVar11 != 0) goto LAB_18003d608;
  }
  if (*(char *)(param_1 + 0x7662) == '\0') {
    lVar11 = *(longlong *)(param_1 + 0xf6f8);
    if (4 < param_2) {
      param_2 = 4;
    }
    if ((*(longlong *)(param_1 + 0xf8f0) == *(longlong *)(lVar11 + 0xc0)) ||
       (iVar16 = 0, *(longlong *)(param_1 + 0xf8f0) == *(longlong *)(lVar11 + 0x100))) {
      iVar16 = 10;
    }
    iVar9 = 5;
    if (*(char *)(param_1 + 0x7660) == '\0') {
      iVar9 = iVar16;
    }
    lVar11 = *(longlong *)
              (lVar11 + (ulonglong)(uint)(*(int *)(&DAT_180223a38 + (ulonglong)param_2 * 4) + iVar9)
                        * 8 + 8);
    lVar1 = (ulonglong)(uint)(*(int *)(&DAT_180223a38 + (ulonglong)param_2 * 4) + iVar9) * 0x28;
    lVar18 = *(longlong *)(&DAT_180229bf0 + lVar1);
    iVar16 = *(int *)(&DAT_180229bf8 + lVar1);
    iVar13 = *(int *)(&DAT_180229bfc + lVar1);
    uVar12 = *(uint *)(&DAT_180229c00 + lVar1);
    iVar10 = *(int *)(&DAT_180229c04 + lVar1);
    iVar9 = *(int *)(lVar1 + 0x180229c08);
    iVar7 = *(int *)(lVar1 + 0x180229c0c);
    uVar8 = *(uint *)(lVar1 + 0x180229c10);
    uVar19 = *(undefined4 *)(lVar1 + 0x180229c14);
  }
  else {
    if (((*(longlong *)(param_1 + 0xfcc8) == 0) && (*(longlong *)(param_1 + 0xfcd0) == 0)) &&
       (*(longlong *)(param_1 + 0xfcd8) == 0)) {
      lVar11 = *(longlong *)(*(longlong *)(param_1 + 0xf6f8) + 0x80);
    }
    else {
      lVar11 = *(longlong *)(*(longlong *)(param_1 + 0xf6f8) + 0x90);
    }
    uVar19 = 0;
    uVar8 = 0;
    iVar7 = 0;
    iVar9 = 0;
    iVar10 = 0;
    uVar12 = 0;
    iVar13 = 0;
    iVar16 = 0;
    lVar18 = 1;
  }
LAB_18003d608:
  *(undefined1 *)(param_1 + 0xf688) = 0;
  if (*(longlong *)(param_1 + 0xf8f8) != lVar11) {
    *(longlong *)(param_1 + 0xf8f8) = lVar11;
    *(byte *)(param_1 + 0x1018c) =
         *(uint *)(param_1 + 0x10178) < uVar8 | *(byte *)(param_1 + 0x1018c);
    if ((((iVar10 == 0) || (*(int *)(param_1 + 0x1016c) != 0)) &&
        ((iVar7 == 0 || (*(int *)(param_1 + 0x10174) != 0)))) &&
       ((iVar9 == 0 || (*(int *)(param_1 + 0x10170) != 0)))) {
      bVar5 = 0;
    }
    else {
      bVar5 = 1;
    }
    *(byte *)(param_1 + 0x1018d) = *(byte *)(param_1 + 0x1018d) | bVar5;
    *(byte *)(param_1 + 0x10191) =
         *(uint *)(param_1 + 0x10168) < uVar12 | *(byte *)(param_1 + 0x10191);
    if ((iVar16 == 0) || (*(int *)(param_1 + 0x10160) != 0)) {
      bVar5 = 0;
    }
    else {
      bVar5 = 1;
    }
    if ((iVar13 != 0) && (*(int *)(param_1 + 0x10164) == 0)) {
      bVar5 = 1;
    }
    *(byte *)(param_1 + 0x10193) = bVar5 | *(byte *)(param_1 + 0x10193);
    *(longlong *)(param_1 + 0x10158) = lVar18;
    *(int *)(param_1 + 0x10160) = iVar16;
    *(int *)(param_1 + 0x10164) = iVar13;
    *(uint *)(param_1 + 0x10168) = uVar12;
    *(int *)(param_1 + 0x1016c) = iVar10;
    *(int *)(param_1 + 0x10170) = iVar9;
    *(int *)(param_1 + 0x10174) = iVar7;
    *(uint *)(param_1 + 0x10178) = uVar8;
    *(undefined4 *)(param_1 + 0x1017c) = uVar19;
    *(undefined1 *)(param_1 + 0x10189) = 1;
  }
  return bVar3;
}

