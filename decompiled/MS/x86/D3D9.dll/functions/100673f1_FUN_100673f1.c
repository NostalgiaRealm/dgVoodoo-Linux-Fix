/*
 * FUN_100673f1 at 100673f1
 * undefined __stdcall FUN_100673f1(int param_1)
 * Address ranges: 100673f1-100676e9
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100673f1(int param_1)

{
  uint *puVar1;
  uint uVar2;
  undefined4 extraout_ECX;
  uint uVar3;
  uint extraout_ECX_00;
  uint extraout_ECX_01;
  uint extraout_ECX_02;
  uint extraout_ECX_03;
  uint extraout_ECX_04;
  uint extraout_ECX_05;
  int iVar4;
  uint extraout_ECX_06;
  int iVar5;
  uint extraout_ECX_07;
  uint extraout_ECX_08;
  uint extraout_ECX_09;
  uint extraout_ECX_10;
  uint extraout_ECX_11;
  uint extraout_ECX_12;
  uint extraout_ECX_13;
  uint extraout_ECX_14;
  undefined4 extraout_EDX;
  uint uVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined8 uVar9;
  ulonglong uVar10;
  byte bVar11;
  
  FUN_10070253(param_1);
  uVar8 = *(uint *)(*(int *)(param_1 + 0x1a0) + 0x44);
  uVar9 = FUN_1006c436(extraout_ECX,extraout_EDX,param_1,0,7);
  uVar2 = (uint)((ulonglong)uVar9 >> 0x20);
  uVar3 = *(uint *)(param_1 + 0x510) & 0x200;
  if ((((*(char *)(param_1 + 0x1aa) != '\0') || (*(char *)(param_1 + 0x1ac) != '\0')) ||
      (uVar3 != 0)) && ((*(byte *)(param_1 + 0x19c) & 4) != 0)) {
    uVar9 = FUN_1006c436(uVar3,uVar2,param_1,3,7);
    uVar2 = (uint)((ulonglong)uVar9 >> 0x20);
    uVar3 = extraout_ECX_00;
  }
  if ((uVar8 >> 0x15 & 1) != 0) {
    uVar8 = *(uint *)(param_1 + 0x19c);
    if ((uVar8 & 0x10000) != 0) {
      uVar9 = FUN_1006c436(uVar3,uVar2,param_1,0xf,7);
      uVar2 = (uint)((ulonglong)uVar9 >> 0x20);
      uVar8 = *(uint *)(param_1 + 0x19c);
      uVar3 = extraout_ECX_01;
    }
    if (((*(char *)(param_1 + 0x1aa) != '\0') || (*(char *)(param_1 + 0x1ac) != '\0')) &&
       ((uVar8 & 0x20000) != 0)) {
      uVar9 = FUN_1006c436(uVar3,uVar2,param_1,0x10,7);
      uVar2 = (uint)((ulonglong)uVar9 >> 0x20);
      uVar3 = extraout_ECX_02;
    }
  }
  if ((*(uint *)(param_1 + 0x19c) & 0x800) != 0) {
    uVar9 = FUN_1006c436(uVar3,uVar2,param_1,1,1);
    uVar2 = (uint)((ulonglong)uVar9 >> 0x20);
    uVar3 = extraout_ECX_03;
  }
  if ((*(uint *)(param_1 + 0x19c) & 0x1000) != 0) {
    uVar9 = FUN_1006c436(uVar3,uVar2,param_1,1,2);
    uVar2 = (uint)((ulonglong)uVar9 >> 0x20);
    uVar3 = extraout_ECX_04;
  }
  if ((*(uint *)(param_1 + 0x19c) & 0x2000) != 0) {
    uVar9 = FUN_1006c436(uVar3,uVar2,param_1,1,4);
    uVar2 = (uint)((ulonglong)uVar9 >> 0x20);
    uVar3 = extraout_ECX_05;
  }
  if ((*(byte *)(param_1 + 0x19c) & 2) != 0) {
    uVar9 = FUN_1006c436(uVar3,uVar2,param_1,6,8);
    uVar2 = (uint)((ulonglong)uVar9 >> 0x20);
  }
  uVar8 = 0;
  do {
    puVar1 = *(uint **)(param_1 + 0x1a0);
    uVar10 = (ulonglong)uVar2 << 0x20;
    uVar3 = uVar8;
    if (((puVar1[8] & puVar1[3]) >> ((byte)uVar8 & 0x1f) & 7) == 0) {
      uVar6 = (puVar1[5] & puVar1[4] & *puVar1) >> ((byte)uVar8 & 0x1f);
      uVar3 = uVar6 & 7;
      uVar2 = 8 << (sbyte)uVar3;
      uVar10 = CONCAT44(uVar6,uVar2) & 0x7ffffffff;
      if ((*(uint *)(param_1 + 0x19c) & uVar2) != 0) {
        iVar4 = 4 - ((puVar1[6] & puVar1[1]) >> (sbyte)uVar3 * '\x03' & 7);
        uVar10 = FUN_1006c436(iVar4,uVar3,param_1,uVar3 + 7,(byte)(0xf >> ((byte)iVar4 & 0x1f)));
        uVar3 = extraout_ECX_06;
      }
    }
    uVar2 = (uint)(uVar10 >> 0x20);
    uVar8 = uVar8 + 3;
  } while (uVar8 != 0x18);
  if (*(char *)(param_1 + 0x1b1) == '\0') {
    if ((*(byte *)(param_1 + 0x19c) & 1) != 0) {
      uVar10 = FUN_1006c436(uVar3,uVar2,param_1,5,0xf);
      uVar3 = extraout_ECX_14;
    }
    uVar7 = (undefined4)(uVar10 >> 0x20);
    if ((*(byte *)(param_1 + 0x19c) & 0x80) == 0) goto LAB_100676a3;
LAB_10067699:
    bVar11 = 7;
  }
  else {
    iVar4 = *(int *)(param_1 + 0x1a0);
    iVar5 = 0;
    do {
      uVar8 = *(uint *)(iVar4 + 0x28) >> ((byte)iVar5 & 0x1f);
      uVar10 = CONCAT44(iVar4,uVar8);
      if ((uVar8 & 7) != 0) {
        *(undefined1 *)(param_1 + 0x1b2) = 1;
      }
      iVar5 = iVar5 + 3;
    } while (iVar5 != 0x18);
    uVar3 = 0x18;
    if ((*(byte *)(param_1 + 0x19c) & 1) != 0) {
      if (((byte)*(undefined4 *)(iVar4 + 0x2c) & 3) == 1) {
        uVar9 = FUN_1006c436(0x18,iVar4,param_1,5,7);
        iVar4 = (int)((ulonglong)uVar9 >> 0x20);
        uVar3 = extraout_ECX_07;
      }
      if (((byte)*(undefined4 *)(*(int *)(param_1 + 0x1a0) + 0x2c) & 0xc) == 4) {
        uVar9 = FUN_1006c436(uVar3,iVar4,param_1,5,7);
        iVar4 = (int)((ulonglong)uVar9 >> 0x20);
        uVar3 = extraout_ECX_08;
      }
      uVar8 = *(uint *)(*(int *)(param_1 + 0x1a0) + 0x2c);
      uVar2 = uVar8 & 0x30;
      uVar10 = CONCAT44(iVar4,uVar8) & 0xffffffff00000030;
      if (*(char *)(param_1 + 0x1b2) == '\0') {
        if (uVar2 == 0x10) {
          bVar11 = 8;
          goto LAB_100675f9;
        }
      }
      else {
        if (uVar2 == 0x10) {
          uVar9 = FUN_1006c436(uVar3,iVar4,param_1,5,0xf);
          iVar4 = (int)((ulonglong)uVar9 >> 0x20);
          uVar3 = extraout_ECX_09;
        }
        uVar7 = *(undefined4 *)(*(int *)(param_1 + 0x1a0) + 0x2c);
        uVar10 = CONCAT44(iVar4,uVar7) & 0xffffffffffffffc0;
        if (((byte)uVar7 & 0xc0) == 0x40) {
          bVar11 = 7;
LAB_100675f9:
          uVar10 = FUN_1006c436(uVar3,iVar4,param_1,5,bVar11);
          uVar3 = extraout_ECX_10;
        }
      }
    }
    uVar7 = (undefined4)(uVar10 >> 0x20);
    if ((*(byte *)(param_1 + 0x19c) & 2) == 0) goto LAB_100676a3;
    if (((byte)*(undefined4 *)(*(int *)(param_1 + 0x1a0) + 0x2c) & 3) == 2) {
      uVar9 = FUN_1006c436(uVar3,uVar7,param_1,6,7);
      uVar7 = (undefined4)((ulonglong)uVar9 >> 0x20);
      uVar3 = extraout_ECX_11;
    }
    if (((byte)*(undefined4 *)(*(int *)(param_1 + 0x1a0) + 0x2c) & 0xc) == 8) {
      uVar9 = FUN_1006c436(uVar3,uVar7,param_1,6,7);
      uVar7 = (undefined4)((ulonglong)uVar9 >> 0x20);
      uVar3 = extraout_ECX_12;
    }
    uVar8 = *(uint *)(*(int *)(param_1 + 0x1a0) + 0x2c) & 0x30;
    if (*(char *)(param_1 + 0x1b2) != '\0') {
      if (uVar8 == 0x20) {
        uVar9 = FUN_1006c436(uVar3,uVar7,param_1,6,0xf);
        uVar7 = (undefined4)((ulonglong)uVar9 >> 0x20);
        uVar3 = extraout_ECX_13;
      }
      if (((byte)*(undefined4 *)(*(int *)(param_1 + 0x1a0) + 0x2c) & 0xc0) != 0x80)
      goto LAB_100676a3;
      goto LAB_10067699;
    }
    if (uVar8 != 0x20) goto LAB_100676a3;
    bVar11 = 8;
  }
  FUN_1006c436(uVar3,uVar7,param_1,6,bVar11);
LAB_100676a3:
  uVar8 = 0;
  if ((*(uint *)(param_1 + 0x510) & 0x200) != 0) {
    for (; uVar8 < *(uint *)(param_1 + 0x148); uVar8 = uVar8 + 1) {
      if (*(char *)(uVar8 + 0x136 + param_1) == '\x03') {
        *(undefined1 *)(param_1 + 0x136 + *(uint *)(param_1 + 0x148)) = 0x11;
        *(int *)(param_1 + 0x148) = *(int *)(param_1 + 0x148) + 1;
        *(undefined1 *)(param_1 + 0x135) = 7;
        return;
      }
    }
  }
  return;
}

