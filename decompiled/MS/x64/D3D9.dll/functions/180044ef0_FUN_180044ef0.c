/*
 * FUN_180044ef0 at 180044ef0
 * bool __fastcall FUN_180044ef0(longlong param_1, uint param_2, undefined8 param_3, char param_4)
 * Address ranges: 180044ef0-18004544c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_180044ef0(longlong param_1,uint param_2,undefined8 param_3,char param_4)

{
  bool bVar1;
  undefined4 uVar2;
  ulonglong uVar3;
  longlong *plVar4;
  longlong lVar5;
  uint uVar6;
  longlong lVar7;
  undefined1 uVar8;
  byte bVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  ulonglong uVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  bool bVar17;
  undefined4 in_stack_ffffffffffffffa0;
  longlong local_48 [6];
  
  bVar17 = true;
  if ((*(char *)(param_1 + 0xf688) == '\0') && (param_4 == '\0')) {
    return true;
  }
  bVar9 = 1;
  if (*(char *)(param_1 + 0x7662) == '\0') {
    lVar5 = *(longlong *)(param_1 + 0xf7e0);
    bVar1 = true;
    if (lVar5 != 0) {
      if ((*(int *)(param_1 + 0x7650) == 0) || (*(int *)(param_1 + 0x1012c) != 0)) {
        bVar1 = false;
      }
      uVar13 = 0xdfffffffffffffff;
      if ((*(uint *)(*(longlong *)(lVar5 + 8) + 0x1214) & *(uint *)(param_1 + 0x7594)) == 0) {
        uVar13 = 0x9fffffffffffffff;
      }
      uVar13 = uVar13 & *(ulonglong *)(param_1 + 0xfe0);
      if (*(char *)(param_1 + 0x765e) == '\0') {
        uVar3 = 7;
      }
      else {
        uVar3 = uVar13 >> 0x34;
      }
      uVar3 = (uVar3 << 0x34 ^ uVar13) & 0xff8fffffffffffff ^ uVar3 << 0x34;
      uVar13 = uVar3 >> 0x38;
      if (!bVar1) {
        uVar13 = 0;
      }
      uVar3 = (uVar3 ^ uVar13 << 0x38) & 0xfeffffffffffffff ^ uVar13 << 0x38;
      uVar13 = uVar3 >> 0x39;
      if (*(char *)(*(longlong *)(lVar5 + 8) + 0x126d) == '\x03') {
        uVar13 = 0;
      }
      uVar3 = (uVar3 ^ uVar13 << 0x39) & 0xfdffffffffffffff ^ uVar13 << 0x39;
      uVar13 = uVar3 >> 0x3c;
      if (*(char *)(param_1 + 0x766e) == '\0') {
        uVar13 = 0;
      }
      uVar3 = (uVar3 ^ uVar13 << 0x3c) & 0xefffffffffffffff ^ uVar13 << 0x3c;
      uVar13 = uVar3 & 0xf3ffffffffffffff;
      if (((byte)(uVar3 >> 0x39) & 1) != 0) {
        uVar13 = uVar3;
      }
      plVar4 = FUN_18005662c((undefined8 *)(lVar5 + 0x10),local_48,uVar13,
                             *(ulonglong *)(param_1 + 0xea0));
      lVar5 = *plVar4;
      lVar7 = plVar4[1];
      bVar17 = lVar5 != 0;
      iVar12 = (int)plVar4[2];
      iVar16 = *(int *)((longlong)plVar4 + 0x14);
      uVar11 = *(uint *)(plVar4 + 3);
      iVar10 = *(int *)((longlong)plVar4 + 0x1c);
      iVar14 = (int)plVar4[4];
      iVar15 = *(int *)((longlong)plVar4 + 0x24);
      uVar6 = *(uint *)(plVar4 + 5);
      uVar2 = *(undefined4 *)((longlong)plVar4 + 0x2c);
      goto LAB_18004534e;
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
    uVar13 = 0xdfffffffffffffff;
    if ((*(uint *)(param_1 + 0x7594) & (1 << ((byte)param_2 & 0x1f)) - 1U) == 0) {
      uVar13 = 0x9fffffffffffffff;
    }
    uVar13 = uVar13 & *(ulonglong *)(param_1 + 0xfe0);
    if (*(char *)(param_1 + 0x765e) == '\0') {
      uVar3 = 7;
    }
    else {
      uVar3 = uVar13 >> 0x34;
    }
    uVar3 = (uVar13 ^ uVar3 << 0x34) & 0xff8fffffffffffff ^ uVar3 << 0x34;
    uVar13 = uVar3 >> 0x38;
    if (!bVar1) {
      uVar13 = 0;
    }
    uVar3 = (uVar13 << 0x38 ^ uVar3) & 0xfeffffffffffffff ^ uVar13 << 0x38;
    uVar13 = uVar3 & 0xfe00000000000000;
    uVar13 = (uVar13 ^ uVar3) & 0xfdffffffffffffff ^ uVar13;
    uVar3 = uVar13 >> 0x3c;
    if (*(char *)(param_1 + 0x766e) == '\0') {
      uVar3 = 0;
    }
    uVar3 = (uVar3 << 0x3c ^ uVar13) & 0xefffffffffffffff ^ uVar3 << 0x3c;
    uVar13 = uVar3 & 0xf3ffffffffffffff;
    if (((byte)(uVar3 >> 0x39) & 1) != 0) {
      uVar13 = uVar3;
    }
    if ((*(longlong *)(param_1 + 0xf8f0) == *(longlong *)(*(longlong *)(param_1 + 0xf6f8) + 0xc0))
       || (*(longlong *)(param_1 + 0xf8f0) == *(longlong *)(*(longlong *)(param_1 + 0xf6f8) + 0x100)
          )) {
      uVar8 = 1;
    }
    else {
      uVar8 = 0;
    }
    plVar4 = FUN_1800568c0((longlong *)(param_1 + 0xf748),local_48,(uint *)(param_1 + 0xf18),uVar13,
                           param_2,CONCAT31((int3)((uint)in_stack_ffffffffffffffa0 >> 8),uVar8),
                           *(undefined1 *)(param_1 + 0xab));
    lVar5 = *plVar4;
    lVar7 = plVar4[1];
    uVar2 = *(undefined4 *)((longlong)plVar4 + 0x2c);
    if (lVar5 != 0) {
      iVar12 = (int)plVar4[2];
      iVar16 = *(int *)((longlong)plVar4 + 0x14);
      uVar11 = *(uint *)(plVar4 + 3);
      iVar10 = *(int *)((longlong)plVar4 + 0x1c);
      iVar14 = (int)plVar4[4];
      iVar15 = *(int *)((longlong)plVar4 + 0x24);
      uVar6 = *(uint *)(plVar4 + 5);
      goto LAB_18004534e;
    }
  }
  if (*(char *)(param_1 + 0x7662) == '\0') {
    lVar5 = *(longlong *)(param_1 + 0xf6f8);
    uVar11 = 4;
    if (param_2 < 5) {
      uVar11 = param_2;
    }
    if ((*(longlong *)(param_1 + 0xf8f0) != *(longlong *)(lVar5 + 0xc0)) &&
       (*(longlong *)(param_1 + 0xf8f0) != *(longlong *)(lVar5 + 0x100))) {
      bVar9 = 0;
    }
    if (*(char *)(param_1 + 0x7660) == '\0') {
      uVar6 = -(uint)bVar9 & 10;
    }
    else {
      uVar6 = 5;
    }
    uVar13 = (ulonglong)(*(int *)(&DAT_1801027c0 + (ulonglong)uVar11 * 4) + uVar6);
    lVar5 = *(longlong *)(lVar5 + 8 + uVar13 * 8);
    lVar7 = *(longlong *)(&DAT_1800ff370 + uVar13 * 0x28);
    iVar12 = *(int *)(&DAT_1800ff378 + uVar13 * 0x28);
    iVar16 = *(int *)(&DAT_1800ff37c + uVar13 * 0x28);
    uVar11 = *(uint *)(&DAT_1800ff380 + uVar13 * 0x28);
    iVar10 = *(int *)(&DAT_1800ff384 + uVar13 * 0x28);
    iVar14 = *(int *)(&DAT_1800ff388 + uVar13 * 0x28);
    iVar15 = *(int *)(&DAT_1800ff38c + uVar13 * 0x28);
    uVar6 = *(uint *)(&DAT_1800ff390 + uVar13 * 0x28);
    uVar2 = *(undefined4 *)(&DAT_1800ff394 + uVar13 * 0x28);
  }
  else {
    if (((*(longlong *)(param_1 + 0xfcc8) == 0) && (*(longlong *)(param_1 + 0xfcd0) == 0)) &&
       (*(longlong *)(param_1 + 0xfcd8) == 0)) {
      lVar5 = *(longlong *)(*(longlong *)(param_1 + 0xf6f8) + 0x80);
    }
    else {
      lVar5 = *(longlong *)(*(longlong *)(param_1 + 0xf6f8) + 0x90);
    }
    lVar7 = 1;
    iVar16 = 0;
    iVar12 = 0;
    uVar11 = 0;
    iVar10 = 0;
    iVar14 = 0;
    iVar15 = 0;
    uVar6 = 0;
    uVar2 = 0;
  }
LAB_18004534e:
  *(undefined1 *)(param_1 + 0xf688) = 0;
  if (*(longlong *)(param_1 + 0xf8f8) != lVar5) {
    *(longlong *)(param_1 + 0xf8f8) = lVar5;
    *(byte *)(param_1 + 0x1018c) =
         *(byte *)(param_1 + 0x1018c) | *(uint *)(param_1 + 0x10178) < uVar6;
    if ((((iVar10 == 0) || (*(int *)(param_1 + 0x1016c) != 0)) &&
        ((iVar15 == 0 || (*(int *)(param_1 + 0x10174) != 0)))) &&
       ((iVar14 == 0 || (*(int *)(param_1 + 0x10170) != 0)))) {
      bVar9 = 0;
    }
    else {
      bVar9 = 1;
    }
    *(byte *)(param_1 + 0x1018d) = *(byte *)(param_1 + 0x1018d) | bVar9;
    *(byte *)(param_1 + 0x10191) =
         *(byte *)(param_1 + 0x10191) | *(uint *)(param_1 + 0x10168) < uVar11;
    if ((iVar12 == 0) || (*(int *)(param_1 + 0x10160) != 0)) {
      bVar9 = 0;
    }
    else {
      bVar9 = 1;
    }
    if ((iVar16 != 0) && (*(int *)(param_1 + 0x10164) == 0)) {
      bVar9 = 1;
    }
    *(byte *)(param_1 + 0x10193) = *(byte *)(param_1 + 0x10193) | bVar9;
    *(longlong *)(param_1 + 0x10158) = lVar7;
    *(int *)(param_1 + 0x10160) = iVar12;
    *(int *)(param_1 + 0x10164) = iVar16;
    *(uint *)(param_1 + 0x10168) = uVar11;
    *(int *)(param_1 + 0x1016c) = iVar10;
    *(int *)(param_1 + 0x10170) = iVar14;
    *(int *)(param_1 + 0x10174) = iVar15;
    *(uint *)(param_1 + 0x10178) = uVar6;
    *(undefined4 *)(param_1 + 0x1017c) = uVar2;
    *(undefined1 *)(param_1 + 0x10189) = 1;
  }
  return bVar17;
}

