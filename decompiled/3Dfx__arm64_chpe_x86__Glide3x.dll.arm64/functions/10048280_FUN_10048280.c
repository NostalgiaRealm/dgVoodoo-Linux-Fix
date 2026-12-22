/*
 * FUN_10048280 at 10048280
 * undefined FUN_10048280(void)
 * Address ranges: 10048280-10048a23
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10048280(undefined2 *param_1,ushort param_2,ushort param_3,int param_4,int param_5,
                 undefined4 param_6,int param_7,undefined4 param_8)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  undefined1 uVar4;
  ushort uVar5;
  ushort uVar6;
  undefined2 uVar7;
  int iVar8;
  int iVar9;
  undefined8 extraout_x1;
  ulonglong uVar10;
  int *piVar11;
  int *piVar12;
  ulonglong uVar13;
  int *piVar14;
  ulonglong uVar15;
  undefined4 *local_64;
  
  uVar5 = FUN_10045b00(param_7,*param_1,param_1[1],param_1[2],param_1[3],7,1);
  FUN_100453f0(param_7,uVar5,7);
  if ((param_2 & 0xf0) == 0) {
    param_2 = param_2 | 0x2000;
  }
  else {
    FUN_100479d8(0x3c23d70a,param_7,param_8,param_2,0xa4,uVar5,uVar5,7,1);
    param_2 = uVar5;
  }
  uVar1 = 0;
  if (param_5 == 0) {
LAB_10048618:
    uVar13 = (ulonglong)(param_7 + 0x154);
    uVar15 = (ulonglong)(param_7 + 0x134);
    if (param_4 == 0) goto LAB_10048814;
  }
  else {
    uVar6 = uVar5;
    if (param_2 == uVar5) {
      uVar6 = FUN_10045b00(param_7,0,0,0,0,7,0);
    }
    uVar7 = FUN_10045b00(param_7,0,0,0,0,7,0);
    uVar1 = uVar6;
    if (param_4 == 0) {
      uVar1 = uVar5;
    }
    FUN_100453f0(param_7,uVar7,7);
    uVar4 = FUN_10045c40(param_7,uVar7,0xa4);
    FUN_10045570(param_7,0,param_2,uVar4,0,1);
    uVar4 = FUN_10045c40(param_7,uVar7,0xa4);
    iVar8 = FUN_1007a0f0(param_7,param_7 + 0x178,*(undefined4 *)(param_7 + 0x48),param_6,uVar4,0,0);
    piVar11 = (int *)(param_7 + 0x154);
    piVar12 = (int *)(param_7 + 0x134);
    piVar14 = (int *)(param_7 + 0x174);
    *piVar14 = iVar8;
    FUN_1007b4b0(param_8,(*piVar11 + *piVar12 + iVar8) * 0x1000000 + 0x1000000U & 0x7f000000 | 0x50,
                 piVar12,piVar14,piVar11,0);
    FUN_100453f0(param_7,uVar6,7);
    uVar4 = FUN_10045c40(param_7,uVar6,0xa4);
    FUN_10045570(param_7,0,param_2,uVar4,0,1);
    uVar4 = FUN_10045c40(param_7,uVar6,0xa4);
    iVar8 = FUN_1007a0f0(param_7,param_7 + 0x178,*(undefined4 *)(param_7 + 0x48),param_5,uVar4,0,0);
    *piVar14 = iVar8;
    FUN_1007b4b0(param_8,(*piVar11 + *piVar12 + iVar8) * 0x1000000 + 0x1000000U & 0x7f000000 | 0x50,
                 piVar12,piVar11,piVar14,0);
    FUN_100453f0(param_7,uVar1,7);
    uVar4 = FUN_10045c40(param_7,uVar1,0xa4);
    FUN_10045570(param_7,0,uVar6,uVar4,0,0);
    uVar4 = FUN_10045c40(param_7,uVar1,0xa4);
    FUN_10045570(param_7,1,uVar7,uVar4,0,0);
    FUN_1007b4b0(param_8,(*piVar14 + *piVar11 + *piVar12) * 0x1000000 + 0x1000000U & 0x7f000000 | 1,
                 piVar12,piVar11,piVar14,0);
    FUN_10045c00(param_7,uVar7);
    if (param_4 == 0) {
      if (uVar6 == uVar5) {
        uVar13 = ZEXT48(piVar11);
        uVar15 = ZEXT48(piVar12);
        goto LAB_10048814;
      }
      FUN_10045c00(param_7,uVar6);
      goto LAB_10048618;
    }
    uVar13 = ZEXT48(piVar11);
    uVar15 = ZEXT48(piVar12);
  }
  local_64 = (undefined4 *)(param_7 + 0x48);
  piVar11 = (int *)(param_7 + 0x174);
  uVar6 = uVar5;
  if (uVar1 == uVar5) {
    uVar6 = FUN_10045b00(param_7,0,0,0,0,7,0);
  }
  FUN_100453f0(param_7,uVar6,7);
  uVar4 = FUN_10045c40(param_7,uVar6,0xa4);
  FUN_10045570(param_7,0,param_2,uVar4,0,1);
  uVar4 = FUN_10045c40(param_7,uVar6,0xe4);
  iVar9 = FUN_1007a0f0(param_7,param_7 + 0x178,*local_64,param_4,uVar4,0,0);
  iVar8 = *(int *)uVar13;
  iVar2 = *(int *)uVar15;
  *piVar11 = iVar9;
  FUN_1007b4b0(param_8,(iVar8 + iVar2 + iVar9) * 0x1000000 + 0x1000000U & 0x7f000000 | 0x20,uVar15,
               uVar13,piVar11,0);
  if (uVar1 != 0) {
    FUN_100453f0(param_7,uVar5,7);
    uVar4 = FUN_10045c40(param_7,uVar5,0xa4);
    FUN_10045570(param_7,0,uVar1,uVar4,0,0);
    uVar4 = FUN_10045c40(param_7,uVar5,0xa4);
    FUN_10045570(param_7,1,uVar6,uVar4,0,0);
    FUN_1007b4b0(param_8,(*piVar11 + *(int *)uVar13 + *(int *)uVar15) * 0x1000000 + 0x1000000U &
                         0x7f000000 | 0x3c,uVar15,uVar13,piVar11,0);
  }
  if (uVar1 == uVar5) {
    FUN_10045c00(param_7,uVar6);
  }
LAB_10048814:
  piVar11 = (int *)(param_7 + 0x174);
  FUN_100453f0(param_7,uVar5,1);
  FUN_10045570(param_7,0,uVar5,0,0,0);
  FUN_10045570(param_7,1,uVar5,0x55,0,0);
  piVar12 = (int *)uVar13;
  piVar14 = (int *)uVar15;
  uVar3 = (*piVar11 + *piVar12 + *piVar14) * 0x1000000 + 0x1000000U & 0x7f000000 | 1;
  FUN_1007b4b0(param_8,uVar3,uVar15,uVar13,piVar11,0);
  FUN_10045570(param_7,1,uVar5,0xaa,0,0);
  FUN_1007b4b0(param_8,uVar3,uVar15,uVar13,piVar11,0);
  if ((param_3 & 0xf0) == 0x10) {
    FUN_1007b4b0(param_8,(*piVar12 + *piVar14) * 0x1000000 + 0x1000000U & 0x7f000000 | 0x3b,uVar15,
                 uVar13,0,0);
    FUN_100453f0(param_7,param_3,0xf);
    FUN_10045570(param_7,0,param_3,0xe4,0,0);
    FUN_10045570(param_7,1,uVar5,0,0,0);
    uVar3 = (*piVar11 + *piVar12 + *piVar14) * 0x1000000 + 0x1000000U & 0x7f000000 | 1;
    uVar10 = uVar13;
  }
  else {
    uVar10 = 0;
    FUN_10045a70(param_7,extraout_x1,uVar5,0);
    piVar11 = (int *)0x0;
    uVar10 = uVar10 & 0xffffffff;
    uVar3 = *piVar12 * 0x1000000 + 0x1000000U & 0x7f000000 | 0x4000d;
    uVar15 = uVar13;
  }
  FUN_1007b4b0(param_8,uVar3,uVar15,uVar10,piVar11,0);
  FUN_10045c00(param_7,uVar1);
  FUN_10045c00(param_7,uVar5);
  *(undefined1 *)(param_7 + 0xa4) = 0;
  return;
}

