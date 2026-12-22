/*
 * FUN_18003a8b0 at 18003a8b0
 * undefined __cdecl FUN_18003a8b0(longlong param_1, byte param_2)
 * Address ranges: 18003a8b0-18003aa37
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18003a8b0(longlong param_1,byte param_2)

{
  uint uVar1;
  ushort *puVar2;
  longlong lVar3;
  ushort uVar4;
  longlong lVar5;
  ulonglong uVar6;
  longlong lVar7;
  longlong lVar8;
  longlong lVar9;
  longlong extraout_x11;
  longlong extraout_x12;
  longlong extraout_x12_00;
  longlong extraout_x12_01;
  int iVar10;
  undefined8 uVar11;
  undefined8 extraout_x13;
  longlong lVar12;
  longlong extraout_x14;
  longlong extraout_x15;
  longlong extraout_x15_00;
  longlong lVar13;
  undefined1 auVar14 [16];
  undefined1 auVar15 [12];
  
  lVar9 = 0xf0;
  if (param_2 == 0) {
    lVar9 = 0xb8;
  }
  lVar9 = lVar9 + param_1;
  lVar8 = param_1 + (ulonglong)param_2;
  lVar12 = 0xfa;
  if (param_2 == 0) {
    lVar12 = 0xc2;
  }
  lVar5 = FUN_18003a7e8(param_1,0,(uint)*(ushort *)(lVar12 + param_1));
  uVar4 = *(ushort *)(extraout_x11 + lVar5);
  lVar12 = 0x129;
  uVar11 = 1;
  if ((uVar4 & 0xf0) == 0xf0) {
    lVar13 = 0x129;
    if ((uVar4 & 0x1000) == 0) {
      lVar13 = extraout_x15;
    }
    *(byte *)(lVar13 + lVar5) = (byte)(1 << (ulonglong)(uVar4 & 0xf)) | *(byte *)(lVar13 + lVar5);
  }
  uVar6 = 0;
  lVar13 = extraout_x15;
  do {
    auVar14._8_8_ = uVar6;
    auVar14._0_8_ = lVar5;
    auVar15 = auVar14._0_12_;
    iVar10 = (int)uVar11;
    if ((iVar10 << (ulonglong)((uint)uVar6 & 0x1f) & (uint)*(byte *)(lVar8 + 0x128)) != 0) {
      puVar2 = (ushort *)(lVar9 + uVar6 * 0xe);
      lVar7 = lVar9 + uVar6 * 0xe;
      uVar4 = *puVar2;
      if ((uVar4 & 0xf0) == 0xf0) {
        lVar3 = lVar12;
        if ((uVar4 & 0x1000) == 0) {
          lVar3 = lVar13;
        }
        *(byte *)(lVar5 + lVar3) =
             (byte)(iVar10 << (ulonglong)(uVar4 & 0xf)) | *(byte *)(lVar5 + lVar3);
      }
      uVar4 = puVar2[1];
      if ((uVar4 & 0xf0) == 0xf0) {
        lVar3 = lVar12;
        if ((uVar4 & 0x1000) == 0) {
          lVar3 = lVar13;
        }
        *(byte *)(lVar5 + lVar3) =
             (byte)(iVar10 << (ulonglong)(uVar4 & 0xf)) | *(byte *)(lVar5 + lVar3);
      }
      uVar4 = puVar2[2];
      if ((uVar4 & 0xf0) == 0xf0) {
        lVar3 = lVar12;
        if ((uVar4 & 0x1000) == 0) {
          lVar3 = lVar13;
        }
        *(byte *)(lVar5 + lVar3) =
             (byte)(iVar10 << (ulonglong)(uVar4 & 0xf)) | *(byte *)(lVar5 + lVar3);
      }
      uVar4 = puVar2[3];
      if ((uVar4 & 0xf0) == 0xf0) {
        if ((uVar4 & 0x1000) == 0) {
          lVar12 = lVar13;
        }
        *(byte *)(lVar5 + lVar12) =
             (byte)(iVar10 << (ulonglong)(uVar4 & 0xf)) | *(byte *)(lVar5 + lVar12);
      }
      auVar15 = FUN_18003a7e8(lVar5,(uint)uVar6,(uint)*puVar2);
      auVar15 = FUN_18003a7e8(auVar15._0_8_,auVar15._8_4_,(uint)*(ushort *)(extraout_x12 + 2));
      auVar15 = FUN_18003a7e8(auVar15._0_8_,auVar15._8_4_,(uint)*(ushort *)(extraout_x12_00 + 4));
      auVar15 = FUN_18003a7e8(auVar15._0_8_,auVar15._8_4_,(uint)*(ushort *)(extraout_x12_01 + 6));
      auVar14 = FUN_18003a7e8(auVar15._0_8_,auVar15._8_4_,(uint)*(ushort *)(lVar7 + 10));
      auVar15 = auVar14._0_12_;
      uVar11 = extraout_x13;
      lVar12 = extraout_x14;
      lVar13 = extraout_x15_00;
    }
    lVar5 = auVar15._0_8_;
    uVar1 = auVar15._8_4_ + 1;
    uVar6 = (ulonglong)uVar1;
  } while (uVar1 < 4);
  return;
}

