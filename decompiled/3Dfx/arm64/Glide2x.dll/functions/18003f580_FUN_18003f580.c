/*
 * FUN_18003f580 at 18003f580
 * undefined __cdecl FUN_18003f580(longlong param_1, int * param_2, longlong * param_3)
 * Address ranges: 18003f580-18003fe53
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18003f580(longlong param_1,int *param_2,longlong *param_3)

{
  int *piVar1;
  int *piVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  uint extraout_w0;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint extraout_w1;
  uint extraout_w1_00;
  longlong lVar10;
  ushort uVar11;
  ushort uVar12;
  byte bVar13;
  ulonglong uVar14;
  int *piVar15;
  longlong extraout_x12;
  int *extraout_x12_00;
  int *extraout_x12_01;
  longlong extraout_x12_02;
  ulonglong extraout_x13;
  longlong extraout_x13_00;
  longlong extraout_x13_01;
  longlong lVar16;
  uint uVar17;
  ulonglong uVar18;
  int iVar19;
  ulonglong uVar20;
  uint local_90;
  uint local_88;
  
  piVar1 = param_2 + 0x2e;
  piVar2 = param_2 + 0x3c;
  local_88 = (uint)*(byte *)(param_2 + 0x4a);
  iVar19 = 4;
  local_90 = (uint)*(byte *)((longlong)param_2 + 0x129);
  uVar18 = 3;
  do {
    uVar17 = (uint)uVar18;
    uVar9 = 1 << (ulonglong)(uVar17 & 0x1f);
    uVar8 = uVar9 & 0xff;
    uVar7 = uVar8 & local_90;
    uVar8 = uVar8 & local_88;
    uVar9 = uVar9 & 0xff;
    if ((local_88 == uVar9) || (bVar3 = false, (char)param_2[0x4a] == '\0' && iVar19 == 1)) {
      bVar3 = true;
    }
    if ((local_90 == uVar9) ||
       (bVar4 = false, *(char *)((longlong)param_2 + 0x129) == '\0' && iVar19 == 1)) {
      bVar4 = true;
    }
    local_88 = local_88 & (uVar9 ^ 0xffffffff);
    local_90 = local_90 & (uVar9 ^ 0xffffffff);
    if (((bVar3) && ((char)param_2[0x6f] == '\0')) && (*(char *)((longlong)param_2 + 0x1bf) == '\0')
       ) {
      bVar5 = true;
    }
    else {
      bVar5 = false;
    }
    if (uVar8 != 0) {
      bVar5 = true;
    }
    if ((bVar4) && (*(char *)((longlong)param_2 + 0x1be) == '\0')) {
      bVar6 = true;
    }
    else {
      bVar6 = false;
    }
    if (uVar7 != 0) {
      bVar6 = true;
    }
    if (bVar5 || iVar19 == 1) {
      FUN_18003f450(param_1,param_2,param_3,uVar18,'\0');
    }
    if (((bVar6 || iVar19 == 1) &&
        (FUN_18003f450(param_1,param_2,param_3,uVar18,'\x01'), iVar19 == 1)) &&
       (*(int *)(param_1 + 0x4c) != 0)) {
      FUN_18003df38((ushort *)((longlong)piVar1 + uVar18 * 0xe),
                    (uint)*(ushort *)((longlong)param_2 + uVar18 * 0xe + 0xc4));
    }
    if ((bVar4) && (*(char *)((longlong)param_2 + 0x1be) == '\0')) {
      uVar12 = 0x70;
    }
    else {
      uVar12 = 0xf0;
    }
    if (((bVar3) && ((char)param_2[0x6f] == '\0')) && (*(char *)((longlong)param_2 + 0x1bf) == '\0')
       ) {
      uVar11 = 0x70;
    }
    else {
      uVar11 = 0xf0;
    }
    if ((((*(ushort *)((longlong)param_2 + uVar18 * 0xe + 0xc2) & 0xefff) ==
          (*(ushort *)((longlong)param_2 + uVar18 * 0xe + 0xfa) & 0xefff)) &&
        ((*(ushort *)((longlong)param_2 + uVar18 * 0xe + 0xb8) & 0xefff) ==
         (*(ushort *)((longlong)param_2 + uVar18 * 0xe + 0xf0) & 0xefff))) &&
       (((*(ushort *)((longlong)param_2 + uVar18 * 0xe + 0xba) & 0xefff) ==
         (*(ushort *)((longlong)param_2 + uVar18 * 0xe + 0xf2) & 0xefff) &&
        (((*(ushort *)((longlong)param_2 + uVar18 * 0xe + 0xbc) & 0xefff) ==
          (*(ushort *)((longlong)param_2 + uVar18 * 0xe + 0xf4) & 0xefff) &&
         ((*(ushort *)((longlong)param_2 + uVar18 * 0xe + 0xbe) & 0xefff) ==
          (*(ushort *)((longlong)param_2 + uVar18 * 0xe + 0xf6) & 0xefff))))))) {
      if (!bVar5) goto LAB_18003f81c;
      if (!bVar6 || uVar12 != uVar11) goto LAB_18003f800;
      uVar14 = 1;
      bVar13 = 1;
      piVar15 = piVar1;
      uVar12 = uVar11;
LAB_18003f830:
      FUN_18003db20((ushort *)((longlong)piVar15 + uVar18 * 0xe),param_2,param_3,uVar12,bVar13,
                    uVar14);
    }
    else {
      if (bVar5) {
LAB_18003f800:
        FUN_18003db20((ushort *)((longlong)piVar1 + uVar18 * 0xe),param_2,param_3,uVar11,1,0);
      }
LAB_18003f81c:
      if (bVar6) {
        uVar14 = 0;
        bVar13 = 0;
        piVar15 = piVar2;
        goto LAB_18003f830;
      }
    }
    if (bVar4) {
      if (*(char *)((longlong)param_2 + 0x1be) != '\0') {
        FUN_18003c308(param_2,*(ushort *)((longlong)param_2 + uVar18 * 0xe + 0xfa),0x70,0,8,param_3,
                      1);
      }
      FUN_18003e1f0(param_1,param_2,param_3,
                    (uint)*(ushort *)((longlong)param_2 + uVar18 * 0xe + 0xfa));
    }
    if (bVar3) {
      FUN_18003e468(param_1,param_2,param_3,*(ushort *)((longlong)param_2 + uVar18 * 0xe + 0xc2),
                    *(byte *)((longlong)param_2 + 0x1bf));
      uVar7 = extraout_w0 & 0xf0;
      if (uVar7 == 0x80 || uVar7 == 0xf0) {
        uVar12 = (ushort)extraout_w0;
      }
      else {
        uVar12 = *(ushort *)((longlong)param_2 + uVar18 * 0xe + 0xc2);
      }
      FUN_18003f178(param_1,param_2,param_3,uVar12);
      if (uVar7 == 0x80) {
        FUN_180055ea0((longlong)param_2,param_2[(ulonglong)(extraout_w0 & 0xf) + 0x26]);
        *(undefined4 *)(extraout_x12 + (extraout_x13 & 0xffffffff) * 4) = 0;
      }
    }
    lVar10 = 0;
    do {
      lVar16 = (longlong)param_2 + lVar10;
      piVar15 = param_2 + lVar10;
      if (*(byte *)(lVar16 + 0xb0) == uVar17) {
        param_2 = (int *)FUN_180055ea0((longlong)param_2,piVar15[0x20]);
        extraout_x12_00[0x20] = 0;
        piVar15 = extraout_x12_00;
        lVar16 = extraout_x13_00;
      }
      if (*(byte *)(lVar16 + 0xb3) == uVar17) {
        param_2 = (int *)FUN_180055ea0((longlong)param_2,piVar15[0x1d]);
        extraout_x12_01[0x1d] = 0;
        piVar15 = extraout_x12_01;
        lVar16 = extraout_x13_01;
      }
      if (*(byte *)(lVar16 + 0xad) == uVar17) {
        param_2 = (int *)FUN_180055ea0((longlong)param_2,piVar15[0x23]);
        *(undefined4 *)(extraout_x12_02 + 0x8c) = 0;
      }
      lVar10 = lVar10 + 1;
    } while (lVar10 != 3);
    iVar19 = iVar19 + -1;
    uVar18 = (ulonglong)(uVar17 - 1);
  } while (iVar19 != 0);
  if (*(char *)((longlong)param_2 + 0x1c1) == '\0') {
    FUN_180055ea0((longlong)param_2,param_2[0x2a]);
    uVar7 = 0;
  }
  else {
    FUN_180055ea0((longlong)param_2,param_2[0x2a] & 0xffU | 0x310000);
    uVar7 = param_2[0x2a] & 0xffU | 0x1d0000;
  }
  param_2[0x2a] = uVar7;
  bVar3 = false;
  if (*(char *)((longlong)param_2 + 0x1c1) == '\0') {
    uVar7 = *(uint *)(param_1 + 0x28) & *(uint *)(param_1 + 0x24);
    if ((uVar7 - 1 & 0xfffffffd) == 0) {
      uVar7 = FUN_180055e00((longlong)param_2,1,1);
      uVar18 = (ulonglong)uVar7;
      FUN_180056d18(param_2,param_3,0x2036,uVar18,1,0x190100,0,0);
      FUN_180056d18(param_2,param_3,0x38,uVar18,1,uVar18,0,(ulonglong)(uint)param_2[0x16]);
      FUN_180056d18(param_2,param_3,0x1c,0x110201,1,uVar18,0,0);
    }
    else {
      if ((uVar7 - 2 & 0xfffffffd) != 0) goto LAB_18003fd80;
      uVar7 = FUN_180055e00((longlong)param_2,1,1);
      uVar18 = (ulonglong)uVar7;
      uVar8 = FUN_180055e00((longlong)param_2,extraout_w1,1);
      uVar20 = (ulonglong)uVar8;
      uVar9 = FUN_180055e00((longlong)param_2,extraout_w1_00,1);
      uVar14 = (ulonglong)uVar9;
      if (*param_2 == 0x51) {
        FUN_180056d18(param_2,param_3,0x81,uVar18,1,0x110101,0x100,0);
      }
      else {
        FUN_180056d18(param_2,param_3,0xe,uVar18,1,(ulonglong)(uint)param_2[0x16],0,0x3f800000);
      }
      FUN_180056d18(param_2,param_3,0x34,uVar18,1,uVar18,0,(ulonglong)(uint)param_2[0x16]);
      FUN_180056d18(param_2,param_3,0x33,uVar18,1,uVar18,0,(ulonglong)(uint)param_2[0x16]);
      FUN_180056d18(param_2,param_3,0x2f,uVar20,1,uVar18,0,0);
      FUN_180056d18(param_2,param_3,0x43,uVar20,1,uVar20,0,0);
      FUN_180056d18(param_2,param_3,0x1c,uVar14,1,uVar20,0,0);
      FUN_180056d18(param_2,param_3,0x19,uVar20,1,uVar20,0,0);
      FUN_180056d18(param_2,param_3,0xe,uVar18,1,uVar18,0,uVar20);
      FUN_180056d18(param_2,param_3,0x32,uVar18,1,uVar18,0,(ulonglong)(uint)param_2[0x16]);
      FUN_180056d18(param_2,param_3,0x29,uVar14,1,uVar14,0,(ulonglong)(uint)param_2[0x16]);
      FUN_180056d18(param_2,param_3,0x1c,uVar18,1,uVar18,0,0);
      FUN_180056d18(param_2,param_3,0x3c,uVar18,1,uVar14,0,uVar18);
      FUN_180056d18(param_2,param_3,0x1e,uVar18,1,uVar18,0,(ulonglong)(uint)param_2[0x12]);
      FUN_180056d18(param_2,param_3,0x24,uVar18,1,uVar18,0,(ulonglong)(uint)param_2[0x16]);
      FUN_180056d18(param_2,param_3,0x25,0x110201,1,uVar18,0,(ulonglong)(uint)param_2[0x16]);
      lVar10 = FUN_180055ea0((longlong)param_2,uVar9);
      lVar10 = FUN_180055ea0(lVar10,uVar8);
      FUN_180055ea0(lVar10,uVar7);
    }
    bVar3 = true;
  }
LAB_18003fd80:
  if ((*(int *)(param_1 + 0x1c) - 0x400U & 0xfffffffb) == 0) {
    uVar12 = *(ushort *)((longlong)param_2 + 0xfa);
    if ((uVar12 & 0xf0) == 0) {
      uVar7 = 0xff;
      if ((uVar12 & 0xff0) != 0x100) {
        uVar7 = 0;
      }
      FUN_180056d18(param_2,param_3,0x36,0x110201,1,(ulonglong)(uint)param_2[0x16],0xe4,
                    (ulonglong)uVar7);
    }
    else {
      FUN_18003d868(param_2,param_3,(uint)uVar12,0xff,(uint)uVar12,0x71,1,1);
    }
  }
  else if (!bVar3) {
    FUN_180056d18(param_2,param_3,0x36,0x110201,1,(ulonglong)(uint)param_2[0x16],0xe4,0);
  }
  FUN_180055ea0((longlong)param_2,param_2[0x2a]);
  param_2[0x2a] = 0;
  return;
}

