/*
 * FUN_1801090d0 at 1801090d0
 * undefined FUN_1801090d0(void)
 * Address ranges: 1801090d0-18010940b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1801090d0(longlong param_1,ulonglong param_2,longlong param_3,longlong param_4)

{
  bool bVar1;
  bool bVar2;
  uint uVar3;
  uint uVar4;
  ulonglong uVar5;
  undefined *puVar6;
  undefined8 uVar7;
  longlong lVar8;
  int iVar9;
  ulonglong uVar10;
  int iVar11;
  code *extraout_x11;
  code *extraout_x11_00;
  code *extraout_x11_01;
  code *extraout_x11_02;
  code *extraout_x11_03;
  code *extraout_x11_04;
  uint uVar12;
  byte bVar13;
  longlong lVar14;
  undefined8 uVar15;
  uint uVar16;
  
  puVar6 = __hybrid_os_arm64x_dispatch_icall;
  uVar5 = param_2 & 0xffffffff;
  if (param_3 == 0) {
    bVar13 = 0;
    if (param_4 == 0) {
      param_4 = 0;
      uVar15 = 0;
      iVar11 = 0;
      goto LAB_18010918c;
    }
    uVar15 = *(undefined8 *)(param_4 + 0xe0);
    iVar11 = *(int *)(param_4 + 0xf8);
    iVar9 = *(int *)(param_4 + 0x100);
    lVar8 = 0;
    bVar13 = 0;
    if (*(longlong *)(param_4 + 0x18) != 0) {
      lVar8 = *(longlong *)(param_4 + 0x18) + -0x6838;
    }
  }
  else {
    uVar15 = *(undefined8 *)(param_3 + 0x58);
    iVar9 = *(int *)(param_3 + 0x7c);
    lVar8 = 0;
    if (*(longlong *)(param_3 + 0x18) != 0) {
      lVar8 = *(longlong *)(param_3 + 0x18) + -0x6838;
    }
    iVar11 = *(int *)(param_3 + 0x74);
    param_4 = param_3;
    bVar13 = (byte)*(undefined4 *)(param_3 + 0x70) & 1;
  }
  if (((iVar9 == 3) || (((iVar9 == 2 && (*(int *)(param_1 + 0xe68) != 3)) || (lVar8 != 0)))) &&
     (lVar8 != param_1)) {
    return;
  }
LAB_18010918c:
  if (*(char *)(param_1 + 0x40c) == '\0') {
    lVar8 = param_1 + uVar5 * 8;
    if (param_4 != *(longlong *)(lVar8 + 0x1338)) {
      bVar2 = param_4 == 0;
      uVar16 = (uint)param_2;
      if (bVar2) {
        uVar15 = (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
        (*extraout_x11_03)(uVar15,uVar5,0,0,0,0,0,0);
        uVar12 = 1 << (ulonglong)(uVar16 & 0x1f);
      }
      else {
        (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
        (*extraout_x11_01)(param_4);
        uVar12 = 1 << (ulonglong)(uVar16 & 0x1f);
        *(uint *)(param_4 + 0x38) = *(uint *)(param_4 + 0x38) | uVar12;
        uVar7 = (*(code *)puVar6)(0x18021e000);
        (*extraout_x11_02)(uVar7,param_2 & 0xffffffff,0,uVar15,0,0,0,0);
      }
      bVar1 = iVar11 - 0x28U < 2;
      lVar8 = *(longlong *)(lVar8 + 0x1338);
      if (lVar8 != 0) {
        *(uint *)(lVar8 + 0x38) = *(uint *)(lVar8 + 0x38) & (uVar12 ^ 0xffffffff);
        (*(code *)puVar6)(0x18021e000);
        (*extraout_x11_04)();
      }
      *(longlong *)(param_1 + uVar5 * 8 + 0x1338) = param_4;
      *(uint *)(param_1 + 0xd14) =
           (uint)((param_4 != 0) != (bool)*(char *)(param_1 + uVar5 + 0xcc0)) <<
           (ulonglong)(uVar16 & 0x1f) | *(uint *)(param_1 + 0xd14);
      *(bool *)(param_1 + uVar5 + 0xcc0) = param_4 != 0;
      uVar3 = *(uint *)(param_1 + 0x67f4) & (uVar12 ^ 0xffffffff);
      if (!bVar2 && bVar1) {
        uVar3 = *(uint *)(param_1 + 0x67f4) | uVar12;
      }
      uVar4 = *(uint *)(param_1 + 0x67f8) & (uVar12 ^ 0xffffffff);
      if (!bVar2 && bVar1) {
        uVar4 = *(uint *)(param_1 + 0x67f8) | uVar12;
      }
      *(uint *)(param_1 + 0x67f4) = uVar3;
      *(uint *)(param_1 + 0x67f8) = uVar4;
      *(byte *)(param_1 + 0xd10) = *(byte *)(param_1 + 0xd10) | bVar13;
      *(undefined1 *)(param_1 + uVar5 + 0xcd0) = 0;
      lVar8 = *(longlong *)(param_1 + uVar5 * 8 + 0x1338);
      if ((lVar8 == 0) || (*(char *)(lVar8 + 0x3e) == '\0')) {
        iVar11 = 0;
      }
      else {
        iVar11 = 1;
      }
      *(uint *)(param_1 + 0xd18) =
           iVar11 << (ulonglong)(uVar16 & 0x1f) | *(uint *)(param_1 + 0xd18) & (uVar12 ^ 0xffffffff)
      ;
    }
  }
  else {
    if (param_4 != 0) {
      (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
      (*extraout_x11)(param_4);
    }
    lVar14 = *(longlong *)
              (*(longlong *)(param_1 + 0x3f8) + (ulonglong)*(uint *)(param_1 + 0x408) * 8);
    lVar8 = lVar14 + uVar5 * 8;
    if (*(longlong *)(lVar8 + 0x5310) != 0) {
      (*(code *)puVar6)(0x18021e000);
      (*extraout_x11_00)();
    }
    *(longlong *)(lVar8 + 0x5310) = param_4;
    uVar10 = uVar5 >> 3 & 7;
    lVar14 = lVar14 + ((uVar5 >> 6) + 0x159b) * 8;
    *(byte *)(lVar14 + uVar10) = *(byte *)(lVar14 + uVar10) | (byte)(1 << (param_2 & 7));
  }
  return;
}

