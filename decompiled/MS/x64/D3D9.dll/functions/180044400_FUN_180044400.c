/*
 * FUN_180044400 at 180044400
 * bool __fastcall FUN_180044400(longlong param_1, uint param_2, undefined8 param_3, char param_4)
 * Address ranges: 180044400-180044981
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_180044400(longlong param_1,uint param_2,undefined8 param_3,char param_4)

{
  bool bVar1;
  byte bVar2;
  ulonglong uVar3;
  longlong *plVar4;
  longlong lVar5;
  int iVar6;
  int iVar7;
  undefined1 uVar8;
  longlong lVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  ulonglong uVar14;
  uint uVar15;
  undefined4 uVar16;
  bool bVar17;
  undefined4 in_stack_ffffffffffffffa0;
  longlong local_48 [6];
  
  bVar17 = true;
  if ((*(char *)(param_1 + 0xf688) == '\0') && (param_4 == '\0')) {
    return true;
  }
  if (*(char *)(param_1 + 0x7662) == '\0') {
    lVar5 = *(longlong *)(param_1 + 0xf7e0);
    bVar1 = true;
    if (lVar5 != 0) {
      if ((*(int *)(param_1 + 0x7650) == 0) || (*(int *)(param_1 + 0x1012c) != 0)) {
        bVar1 = false;
      }
      uVar14 = 0xdfffffffffffffff;
      if ((*(uint *)(*(longlong *)(lVar5 + 8) + 0x1214) & *(uint *)(param_1 + 0x7594)) == 0) {
        uVar14 = 0x9fffffffffffffff;
      }
      uVar14 = uVar14 & *(ulonglong *)(param_1 + 0xfe0);
      uVar3 = uVar14 >> 0x34;
      if (*(char *)(param_1 + 0x765e) == '\0') {
        uVar3 = 7;
      }
      uVar3 = (uVar3 << 0x34 ^ uVar14) & 0xff8fffffffffffff ^ uVar3 << 0x34;
      uVar14 = uVar3 >> 0x38;
      if (!bVar1) {
        uVar14 = 0;
      }
      uVar3 = (uVar14 << 0x38 ^ uVar3) & 0xfeffffffffffffff ^ uVar14 << 0x38;
      uVar14 = uVar3 >> 0x39;
      if (*(char *)(*(longlong *)(lVar5 + 8) + 0x126d) == '\x03') {
        uVar14 = 0;
      }
      uVar3 = (uVar14 << 0x39 ^ uVar3) & 0xfdffffffffffffff ^ uVar14 << 0x39;
      uVar14 = uVar3 >> 0x3c;
      if (*(char *)(param_1 + 0x766f) == '\0') {
        uVar14 = 0;
      }
      uVar3 = (uVar14 << 0x3c ^ uVar3) & 0xefffffffffffffff ^ uVar14 << 0x3c;
      uVar14 = uVar3 & 0xf3ffffffffffffff;
      if (((byte)(uVar3 >> 0x39) & 1) != 0) {
        uVar14 = uVar3;
      }
      plVar4 = FUN_1800557e8((undefined8 *)(lVar5 + 0x10),local_48,uVar14,
                             *(ulonglong *)(param_1 + 0xea0));
      lVar5 = *plVar4;
      lVar9 = plVar4[1];
      bVar17 = lVar5 != 0;
      iVar12 = (int)plVar4[2];
      iVar6 = *(int *)((longlong)plVar4 + 0x14);
      uVar15 = *(uint *)(plVar4 + 3);
      iVar11 = *(int *)((longlong)plVar4 + 0x1c);
      iVar7 = (int)plVar4[4];
      iVar13 = *(int *)((longlong)plVar4 + 0x24);
      uVar10 = *(uint *)(plVar4 + 5);
      uVar16 = *(undefined4 *)((longlong)plVar4 + 0x2c);
      goto LAB_180044879;
    }
    lVar5 = 0x10154;
    if (*(longlong *)(param_1 + 0xf910) == 0) {
      lVar5 = 0x1012c;
    }
    if ((*(int *)(param_1 + 0x7650) == 0) || (*(int *)(lVar5 + param_1) != 0)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    uVar14 = 0xdfffffffffffffff;
    if ((*(uint *)(param_1 + 0x7594) & (1 << ((byte)param_2 & 0x1f)) - 1U) == 0) {
      uVar14 = 0x9fffffffffffffff;
    }
    uVar14 = uVar14 & *(ulonglong *)(param_1 + 0xfe0);
    uVar3 = uVar14 >> 0x34;
    if (*(char *)(param_1 + 0x765e) == '\0') {
      uVar3 = 7;
    }
    uVar3 = (uVar14 ^ uVar3 << 0x34) & 0xff8fffffffffffff ^ uVar3 << 0x34;
    uVar14 = uVar3 >> 0x38;
    if (!bVar1) {
      uVar14 = 0;
    }
    uVar3 = (uVar14 << 0x38 ^ uVar3) & 0xfeffffffffffffff ^ uVar14 << 0x38;
    uVar14 = uVar3 & 0xfe00000000000000;
    uVar14 = (uVar14 ^ uVar3) & 0xfdffffffffffffff ^ uVar14;
    uVar3 = uVar14 >> 0x3c;
    if (*(char *)(param_1 + 0x766f) == '\0') {
      uVar3 = 0;
    }
    uVar3 = (uVar3 << 0x3c ^ uVar14) & 0xefffffffffffffff ^ uVar3 << 0x3c;
    uVar14 = uVar3 & 0xf3ffffffffffffff;
    if (((byte)(uVar3 >> 0x39) & 1) != 0) {
      uVar14 = uVar3;
    }
    if ((*(longlong *)(param_1 + 0xf8f0) == *(longlong *)(*(longlong *)(param_1 + 0xf6f8) + 0xc0))
       || (*(longlong *)(param_1 + 0xf8f0) == *(longlong *)(*(longlong *)(param_1 + 0xf6f8) + 0x100)
          )) {
      uVar8 = 1;
    }
    else {
      uVar8 = 0;
    }
    plVar4 = FUN_180055a10((longlong *)(param_1 + 0xf748),local_48,(uint *)(param_1 + 0xf18),uVar14,
                           param_2,CONCAT31((int3)((uint)in_stack_ffffffffffffffa0 >> 8),uVar8),
                           *(undefined1 *)(param_1 + 0xab));
    lVar5 = *plVar4;
    lVar9 = plVar4[1];
    iVar12 = (int)plVar4[2];
    iVar6 = *(int *)((longlong)plVar4 + 0x14);
    uVar15 = *(uint *)(plVar4 + 3);
    iVar11 = *(int *)((longlong)plVar4 + 0x1c);
    iVar7 = (int)plVar4[4];
    iVar13 = *(int *)((longlong)plVar4 + 0x24);
    uVar10 = *(uint *)(plVar4 + 5);
    uVar16 = *(undefined4 *)((longlong)plVar4 + 0x2c);
    if (lVar5 != 0) goto LAB_180044879;
  }
  if (*(char *)(param_1 + 0x7662) == '\0') {
    lVar5 = *(longlong *)(param_1 + 0xf6f8);
    uVar15 = 4;
    if (param_2 < 5) {
      uVar15 = param_2;
    }
    if ((*(longlong *)(param_1 + 0xf8f0) == *(longlong *)(lVar5 + 0xc0)) ||
       (*(longlong *)(param_1 + 0xf8f0) == *(longlong *)(lVar5 + 0x100))) {
      iVar12 = 10;
    }
    else {
      iVar12 = 0;
    }
    iVar6 = 5;
    if (*(char *)(param_1 + 0x7660) == '\0') {
      iVar6 = iVar12;
    }
    uVar14 = (ulonglong)(uint)(*(int *)(&DAT_1800ffbe0 + (ulonglong)uVar15 * 4) + iVar6);
    lVar5 = *(longlong *)(lVar5 + 8 + uVar14 * 8);
    lVar9 = *(longlong *)(&DAT_1800fbf90 + uVar14 * 0x28);
    iVar12 = *(int *)(&DAT_1800fbf98 + uVar14 * 0x28);
    iVar6 = *(int *)(&DAT_1800fbf9c + uVar14 * 0x28);
    uVar15 = *(uint *)(&DAT_1800fbfa0 + uVar14 * 0x28);
    iVar11 = *(int *)(&DAT_1800fbfa4 + uVar14 * 0x28);
    iVar7 = *(int *)(&DAT_1800fbfa8 + uVar14 * 0x28);
    iVar13 = *(int *)(&DAT_1800fbfac + uVar14 * 0x28);
    uVar10 = *(uint *)(&DAT_1800fbfb0 + uVar14 * 0x28);
    uVar16 = *(undefined4 *)(&DAT_1800fbfb4 + uVar14 * 0x28);
  }
  else {
    if (((*(longlong *)(param_1 + 0xfcc8) == 0) && (*(longlong *)(param_1 + 0xfcd0) == 0)) &&
       (*(longlong *)(param_1 + 0xfcd8) == 0)) {
      lVar5 = *(longlong *)(*(longlong *)(param_1 + 0xf6f8) + 0x80);
    }
    else {
      lVar5 = *(longlong *)(*(longlong *)(param_1 + 0xf6f8) + 0x90);
    }
    iVar12 = 0;
    iVar6 = 0;
    uVar15 = 0;
    iVar11 = 0;
    iVar7 = 0;
    iVar13 = 0;
    uVar10 = 0;
    lVar9 = 1;
    uVar16 = 0;
  }
LAB_180044879:
  *(undefined1 *)(param_1 + 0xf688) = 0;
  if (*(longlong *)(param_1 + 0xf8f8) != lVar5) {
    *(longlong *)(param_1 + 0xf8f8) = lVar5;
    *(byte *)(param_1 + 0x1018c) =
         *(byte *)(param_1 + 0x1018c) | *(uint *)(param_1 + 0x10178) < uVar10;
    if ((((iVar11 == 0) || (*(int *)(param_1 + 0x1016c) != 0)) &&
        ((iVar13 == 0 || (*(int *)(param_1 + 0x10174) != 0)))) &&
       ((iVar7 == 0 || (*(int *)(param_1 + 0x10170) != 0)))) {
      bVar2 = 0;
    }
    else {
      bVar2 = 1;
    }
    *(byte *)(param_1 + 0x1018d) = *(byte *)(param_1 + 0x1018d) | bVar2;
    *(byte *)(param_1 + 0x10191) =
         *(byte *)(param_1 + 0x10191) | *(uint *)(param_1 + 0x10168) < uVar15;
    if ((iVar12 == 0) || (*(int *)(param_1 + 0x10160) != 0)) {
      bVar2 = 0;
    }
    else {
      bVar2 = 1;
    }
    if ((iVar6 != 0) && (*(int *)(param_1 + 0x10164) == 0)) {
      bVar2 = 1;
    }
    *(byte *)(param_1 + 0x10193) = *(byte *)(param_1 + 0x10193) | bVar2;
    *(longlong *)(param_1 + 0x10158) = lVar9;
    *(int *)(param_1 + 0x10160) = iVar12;
    *(int *)(param_1 + 0x10164) = iVar6;
    *(uint *)(param_1 + 0x10168) = uVar15;
    *(int *)(param_1 + 0x1016c) = iVar11;
    *(int *)(param_1 + 0x10170) = iVar7;
    *(int *)(param_1 + 0x10174) = iVar13;
    *(uint *)(param_1 + 0x10178) = uVar10;
    *(undefined4 *)(param_1 + 0x1017c) = uVar16;
    *(undefined1 *)(param_1 + 0x10189) = 1;
  }
  return bVar17;
}

