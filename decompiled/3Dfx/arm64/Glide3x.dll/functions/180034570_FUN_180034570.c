/*
 * FUN_180034570 at 180034570
 * undefined __cdecl FUN_180034570(longlong param_1, int * param_2, longlong * param_3)
 * Address ranges: 180034570-180034e6f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180034570(longlong param_1,int *param_2,longlong *param_3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  ushort uVar8;
  uint uVar10;
  uint uVar11;
  uint extraout_w1;
  uint extraout_w1_00;
  longlong lVar12;
  ushort uVar13;
  byte bVar14;
  ulonglong uVar15;
  int *piVar16;
  longlong extraout_x12;
  int *extraout_x12_00;
  int *extraout_x12_01;
  longlong extraout_x12_02;
  ulonglong extraout_x13;
  longlong extraout_x13_00;
  longlong extraout_x13_01;
  longlong lVar17;
  uint uVar18;
  ulonglong uVar19;
  int iVar20;
  ulonglong uVar21;
  uint local_90;
  uint local_88;
  uint uVar9;
  
  piVar1 = param_2 + 0x2e;
  piVar2 = param_2 + 0x3c;
  local_88 = (uint)*(byte *)(param_2 + 0x4a);
  iVar20 = 4;
  local_90 = (uint)*(byte *)((longlong)param_2 + 0x129);
  uVar19 = 3;
  do {
    uVar18 = (uint)uVar19;
    uVar11 = 1 << (ulonglong)(uVar18 & 0x1f);
    uVar9 = uVar11 & 0xff;
    uVar10 = uVar9 & local_90;
    uVar9 = uVar9 & local_88;
    uVar11 = uVar11 & 0xff;
    if ((local_88 == uVar11) || (bVar4 = false, (char)param_2[0x4a] == '\0' && iVar20 == 1)) {
      bVar4 = true;
    }
    if ((local_90 == uVar11) ||
       (bVar5 = false, *(char *)((longlong)param_2 + 0x129) == '\0' && iVar20 == 1)) {
      bVar5 = true;
    }
    local_88 = local_88 & (uVar11 ^ 0xffffffff);
    local_90 = local_90 & (uVar11 ^ 0xffffffff);
    if (((bVar4) && ((char)param_2[0x6f] == '\0')) && (*(char *)((longlong)param_2 + 0x1bf) == '\0')
       ) {
      bVar6 = true;
    }
    else {
      bVar6 = false;
    }
    if (uVar9 != 0) {
      bVar6 = true;
    }
    if ((bVar5) && (*(char *)((longlong)param_2 + 0x1be) == '\0')) {
      bVar7 = true;
    }
    else {
      bVar7 = false;
    }
    if (uVar10 != 0) {
      bVar7 = true;
    }
    if (bVar6 || iVar20 == 1) {
      FUN_1800343e8(param_1,param_2,param_3,uVar19,'\0');
    }
    if ((bVar7 || iVar20 == 1) &&
       (FUN_1800343e8(param_1,param_2,param_3,uVar19,'\x01'), iVar20 == 1)) {
      iVar3 = *(int *)(param_1 + 0x634);
      if ((*(int *)(param_1 + 0x4c) != 0) || (iVar3 != 0)) {
        uVar10 = 0x650;
        if (iVar3 == 0) {
          uVar10 = 0;
        }
        uVar9 = 0x640;
        if (iVar3 == 0) {
          uVar9 = 0;
        }
        uVar11 = 0x40;
        if (*(int *)(param_1 + 0x4c) == 0) {
          uVar11 = 0;
        }
        FUN_180032a78((ushort *)((longlong)piVar1 + uVar19 * 0xe),
                      (uint)*(ushort *)((longlong)param_2 + uVar19 * 0xe + 0xc4),0,uVar11,uVar9,
                      uVar10,param_2,param_3);
      }
    }
    if ((bVar5) && (*(char *)((longlong)param_2 + 0x1be) == '\0')) {
      uVar8 = 0x70;
    }
    else {
      uVar8 = 0xf0;
    }
    if (((bVar4) && ((char)param_2[0x6f] == '\0')) && (*(char *)((longlong)param_2 + 0x1bf) == '\0')
       ) {
      uVar13 = 0x70;
    }
    else {
      uVar13 = 0xf0;
    }
    if ((((*(ushort *)((longlong)param_2 + uVar19 * 0xe + 0xc2) & 0xefff) ==
          (*(ushort *)((longlong)param_2 + uVar19 * 0xe + 0xfa) & 0xefff)) &&
        ((*(ushort *)((longlong)param_2 + uVar19 * 0xe + 0xb8) & 0xefff) ==
         (*(ushort *)((longlong)param_2 + uVar19 * 0xe + 0xf0) & 0xefff))) &&
       (((*(ushort *)((longlong)param_2 + uVar19 * 0xe + 0xba) & 0xefff) ==
         (*(ushort *)((longlong)param_2 + uVar19 * 0xe + 0xf2) & 0xefff) &&
        (((*(ushort *)((longlong)param_2 + uVar19 * 0xe + 0xbc) & 0xefff) ==
          (*(ushort *)((longlong)param_2 + uVar19 * 0xe + 0xf4) & 0xefff) &&
         ((*(ushort *)((longlong)param_2 + uVar19 * 0xe + 0xbe) & 0xefff) ==
          (*(ushort *)((longlong)param_2 + uVar19 * 0xe + 0xf6) & 0xefff))))))) {
      if (!bVar6) goto LAB_180034838;
      if (!bVar7 || uVar8 != uVar13) goto LAB_18003481c;
      uVar15 = 1;
      bVar14 = 1;
      piVar16 = piVar1;
      uVar8 = uVar13;
LAB_18003484c:
      FUN_180032660((ushort *)((longlong)piVar16 + uVar19 * 0xe),param_2,param_3,uVar8,bVar14,uVar15
                   );
    }
    else {
      if (bVar6) {
LAB_18003481c:
        FUN_180032660((ushort *)((longlong)piVar1 + uVar19 * 0xe),param_2,param_3,uVar13,1,0);
      }
LAB_180034838:
      if (bVar7) {
        uVar15 = 0;
        bVar14 = 0;
        piVar16 = piVar2;
        goto LAB_18003484c;
      }
    }
    if (bVar5) {
      if (*(char *)((longlong)param_2 + 0x1be) != '\0') {
        FUN_180030e48(param_2,*(ushort *)((longlong)param_2 + uVar19 * 0xe + 0xfa),0x70,0,8,param_3,
                      1);
      }
      FUN_180033180(param_1,param_2,param_3,
                    (uint)*(ushort *)((longlong)param_2 + uVar19 * 0xe + 0xfa));
    }
    if (bVar4) {
      uVar9 = FUN_1800333f8(param_1,param_2,param_3,
                            *(ushort *)((longlong)param_2 + uVar19 * 0xe + 0xc2),
                            *(byte *)((longlong)param_2 + 0x1bf));
      uVar8 = (ushort)uVar9;
      uVar10 = uVar9 & 0xf0;
      if (uVar10 != 0x80 && uVar10 != 0xf0) {
        uVar8 = *(ushort *)((longlong)param_2 + uVar19 * 0xe + 0xc2);
      }
      FUN_180034110(param_1,param_2,param_3,uVar8);
      if (uVar10 == 0x80) {
        FUN_1800591b8((longlong)param_2,param_2[(ulonglong)(uVar9 & 0xf) + 0x26]);
        *(undefined4 *)(extraout_x12 + (extraout_x13 & 0xffffffff) * 4) = 0;
      }
    }
    lVar12 = 0;
    do {
      lVar17 = (longlong)param_2 + lVar12;
      piVar16 = param_2 + lVar12;
      if (*(byte *)(lVar17 + 0xb0) == uVar18) {
        param_2 = (int *)FUN_1800591b8((longlong)param_2,piVar16[0x20]);
        extraout_x12_00[0x20] = 0;
        piVar16 = extraout_x12_00;
        lVar17 = extraout_x13_00;
      }
      if (*(byte *)(lVar17 + 0xb3) == uVar18) {
        param_2 = (int *)FUN_1800591b8((longlong)param_2,piVar16[0x1d]);
        extraout_x12_01[0x1d] = 0;
        piVar16 = extraout_x12_01;
        lVar17 = extraout_x13_01;
      }
      if (*(byte *)(lVar17 + 0xad) == uVar18) {
        param_2 = (int *)FUN_1800591b8((longlong)param_2,piVar16[0x23]);
        *(undefined4 *)(extraout_x12_02 + 0x8c) = 0;
      }
      lVar12 = lVar12 + 1;
    } while (lVar12 != 3);
    iVar20 = iVar20 + -1;
    uVar19 = (ulonglong)(uVar18 - 1);
  } while (iVar20 != 0);
  if (*(char *)((longlong)param_2 + 0x1c1) == '\0') {
    FUN_1800591b8((longlong)param_2,param_2[0x2a]);
    uVar10 = 0;
  }
  else {
    FUN_1800591b8((longlong)param_2,param_2[0x2a] & 0xffU | 0x310000);
    uVar10 = param_2[0x2a] & 0xffU | 0x1d0000;
  }
  param_2[0x2a] = uVar10;
  bVar4 = false;
  if (*(char *)((longlong)param_2 + 0x1c1) == '\0') {
    uVar10 = *(uint *)(param_1 + 0x28) & *(uint *)(param_1 + 0x24);
    if ((uVar10 - 1 & 0xfffffffd) == 0) {
      uVar10 = FUN_180059118((longlong)param_2,1,1);
      uVar19 = (ulonglong)uVar10;
      FUN_18005a030(param_2,param_3,0x2036,uVar19,1,0x190100,0,0);
      FUN_18005a030(param_2,param_3,0x38,uVar19,1,uVar19,0,(ulonglong)(uint)param_2[0x16]);
      FUN_18005a030(param_2,param_3,0x1c,0x110201,1,uVar19,0,0);
    }
    else {
      if ((uVar10 - 2 & 0xfffffffd) != 0) goto LAB_180034d9c;
      uVar10 = FUN_180059118((longlong)param_2,1,1);
      uVar19 = (ulonglong)uVar10;
      uVar9 = FUN_180059118((longlong)param_2,extraout_w1,1);
      uVar21 = (ulonglong)uVar9;
      uVar11 = FUN_180059118((longlong)param_2,extraout_w1_00,1);
      uVar15 = (ulonglong)uVar11;
      if (*param_2 == 0x51) {
        FUN_18005a030(param_2,param_3,0x81,uVar19,1,0x110101,0x100,0);
      }
      else {
        FUN_18005a030(param_2,param_3,0xe,uVar19,1,(ulonglong)(uint)param_2[0x16],0,0x3f800000);
      }
      FUN_18005a030(param_2,param_3,0x34,uVar19,1,uVar19,0,(ulonglong)(uint)param_2[0x16]);
      FUN_18005a030(param_2,param_3,0x33,uVar19,1,uVar19,0,(ulonglong)(uint)param_2[0x16]);
      FUN_18005a030(param_2,param_3,0x2f,uVar21,1,uVar19,0,0);
      FUN_18005a030(param_2,param_3,0x43,uVar21,1,uVar21,0,0);
      FUN_18005a030(param_2,param_3,0x1c,uVar15,1,uVar21,0,0);
      FUN_18005a030(param_2,param_3,0x19,uVar21,1,uVar21,0,0);
      FUN_18005a030(param_2,param_3,0xe,uVar19,1,uVar19,0,uVar21);
      FUN_18005a030(param_2,param_3,0x32,uVar19,1,uVar19,0,(ulonglong)(uint)param_2[0x16]);
      FUN_18005a030(param_2,param_3,0x29,uVar15,1,uVar15,0,(ulonglong)(uint)param_2[0x16]);
      FUN_18005a030(param_2,param_3,0x1c,uVar19,1,uVar19,0,0);
      FUN_18005a030(param_2,param_3,0x3c,uVar19,1,uVar15,0,uVar19);
      FUN_18005a030(param_2,param_3,0x1e,uVar19,1,uVar19,0,(ulonglong)(uint)param_2[0x12]);
      FUN_18005a030(param_2,param_3,0x24,uVar19,1,uVar19,0,(ulonglong)(uint)param_2[0x16]);
      FUN_18005a030(param_2,param_3,0x25,0x110201,1,uVar19,0,(ulonglong)(uint)param_2[0x16]);
      lVar12 = FUN_1800591b8((longlong)param_2,uVar11);
      lVar12 = FUN_1800591b8(lVar12,uVar9);
      FUN_1800591b8(lVar12,uVar10);
    }
    bVar4 = true;
  }
LAB_180034d9c:
  if ((*(int *)(param_1 + 0x1c) - 0x400U & 0xfffffffb) == 0) {
    uVar8 = *(ushort *)((longlong)param_2 + 0xfa);
    if ((uVar8 & 0xf0) == 0) {
      uVar10 = 0xff;
      if ((uVar8 & 0xff0) != 0x100) {
        uVar10 = 0;
      }
      FUN_18005a030(param_2,param_3,0x36,0x110201,1,(ulonglong)(uint)param_2[0x16],0xe4,
                    (ulonglong)uVar10);
    }
    else {
      FUN_1800323a8(param_2,param_3,(uint)uVar8,0xff,(uint)uVar8,0x71,1,1);
    }
  }
  else if (!bVar4) {
    FUN_18005a030(param_2,param_3,0x36,0x110201,1,(ulonglong)(uint)param_2[0x16],0xe4,0);
  }
  FUN_1800591b8((longlong)param_2,param_2[0x2a]);
  param_2[0x2a] = 0;
  return;
}

