/*
 * FUN_100432c8 at 100432c8
 * undefined FUN_100432c8(void)
 * Address ranges: 100432c8-1004349f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100432c8(int param_1,byte param_2)

{
  ushort *puVar1;
  int iVar2;
  ushort uVar3;
  int iVar4;
  uint uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ushort *puVar8;
  ushort *puVar9;
  ushort *extraout_w11;
  undefined2 *extraout_w11_00;
  int extraout_w12;
  int iVar10;
  undefined8 uVar11;
  undefined8 extraout_x13;
  int iVar12;
  undefined8 uVar13;
  undefined8 extraout_x14;
  int iVar14;
  undefined8 extraout_x15;
  undefined8 extraout_x15_00;
  undefined8 uVar15;
  undefined1 auVar16 [16];
  
  iVar4 = 0xe8;
  if (param_2 == 0) {
    iVar4 = 0xb0;
  }
  uVar7 = (ulonglong)(param_1 + (uint)param_2 + 0x120);
  uVar6 = (ulonglong)(uint)(iVar4 + param_1);
  iVar4 = 0xf2;
  if (param_2 == 0) {
    iVar4 = 0xba;
  }
  iVar4 = FUN_10043210(param_1,0,*(undefined2 *)(iVar4 + param_1));
  uVar3 = *extraout_w11;
  uVar13 = 0x121;
  uVar11 = 1;
  if ((uVar3 & 0xf0) == 0xf0) {
    iVar10 = 0x121;
    if ((uVar3 & 0x1000) == 0) {
      iVar10 = (int)extraout_x15;
    }
    *(byte *)(iVar10 + iVar4) = (byte)(1 << (ulonglong)(uVar3 & 0xf)) | *(byte *)(iVar10 + iVar4);
  }
  uVar5 = 0;
  uVar15 = extraout_x15;
  do {
    iVar10 = (int)uVar11;
    if ((iVar10 << (ulonglong)(uVar5 & 0x1f) & (uint)*(byte *)uVar7) != 0) {
      puVar1 = (ushort *)((int)uVar6 + uVar5 * 0xe);
      uVar3 = *puVar1;
      iVar12 = (int)uVar13;
      iVar14 = (int)uVar15;
      if ((uVar3 & 0xf0) == 0xf0) {
        iVar2 = iVar12;
        if ((uVar3 & 0x1000) == 0) {
          iVar2 = iVar14;
        }
        *(byte *)(iVar4 + iVar2) =
             (byte)(iVar10 << (ulonglong)(uVar3 & 0xf)) | *(byte *)(iVar4 + iVar2);
      }
      puVar8 = puVar1 + 1;
      uVar3 = *puVar8;
      if ((uVar3 & 0xf0) == 0xf0) {
        iVar2 = iVar12;
        if ((uVar3 & 0x1000) == 0) {
          iVar2 = iVar14;
        }
        *(byte *)(iVar4 + iVar2) =
             (byte)(iVar10 << (ulonglong)(uVar3 & 0xf)) | *(byte *)(iVar4 + iVar2);
      }
      puVar9 = puVar1 + 2;
      uVar3 = *puVar9;
      if ((uVar3 & 0xf0) == 0xf0) {
        iVar2 = iVar12;
        if ((uVar3 & 0x1000) == 0) {
          iVar2 = iVar14;
        }
        *(byte *)(iVar4 + iVar2) =
             (byte)(iVar10 << (ulonglong)(uVar3 & 0xf)) | *(byte *)(iVar4 + iVar2);
      }
      uVar3 = puVar1[3];
      if ((uVar3 & 0xf0) == 0xf0) {
        if ((uVar3 & 0x1000) == 0) {
          iVar12 = iVar14;
        }
        *(byte *)(iVar4 + iVar12) =
             (byte)(iVar10 << (ulonglong)(uVar3 & 0xf)) | *(byte *)(iVar4 + iVar12);
      }
      auVar16 = FUN_10043210(iVar4,uVar5,*puVar1);
      auVar16 = FUN_10043210(auVar16._0_8_ & 0xffffffff,auVar16._8_8_ & 0xffffffff,*puVar8);
      auVar16 = FUN_10043210(auVar16._0_8_ & 0xffffffff,auVar16._8_8_ & 0xffffffff,*puVar9);
      auVar16 = FUN_10043210(auVar16._0_8_ & 0xffffffff,auVar16._8_8_ & 0xffffffff,*extraout_w11_00)
      ;
      iVar4 = FUN_10043210(auVar16._0_8_ & 0xffffffff,auVar16._8_8_ & 0xffffffff,
                           *(undefined2 *)(extraout_w12 + 10));
      uVar5 = 0;
      uVar11 = extraout_x13;
      uVar13 = extraout_x14;
      uVar15 = extraout_x15_00;
    }
    uVar5 = uVar5 + 1;
  } while (uVar5 < 4);
  return;
}

