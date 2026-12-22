/*
 * FUN_100681d0 at 100681d0
 * undefined FUN_100681d0(void)
 * Address ranges: 100681d0-100692bf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100681d0(int param_1,int param_2,int param_3,undefined4 param_4,ulonglong param_5)

{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  char cVar10;
  byte bVar11;
  bool bVar12;
  undefined1 uVar13;
  undefined4 uVar14;
  uint uVar15;
  float fVar16;
  uint uVar17;
  int iVar18;
  float fVar19;
  
  fVar19 = (float)param_5;
  bVar11 = (byte)param_5;
  switch(param_4) {
  case 7:
    *(uint *)(param_2 + 0x3b4) = (uint)(fVar19 != 0.0);
    *(uint *)(param_2 + 0x380) = (uint)(fVar19 != 0.0);
    *(undefined1 *)(param_3 + 0xb) = 1;
    uVar17 = *(uint *)(param_1 + 0x5948) & 2;
    uVar15 = (uint)(uVar17 == 0) | (uint)(fVar19 == 0.0) << 1;
    uVar9 = *(uint *)(param_1 + 0x520c);
    *(uint *)(param_1 + 0x520c) = uVar15;
    *(byte *)(param_1 + 0xd981) = uVar9 != uVar15 | *(byte *)(param_1 + 0xd981);
    uVar15 = *(uint *)(param_1 + 0x524);
    uVar17 = (uint)(uVar17 != 0);
    *(uint *)(param_1 + 0x524) = uVar17;
    *(byte *)(param_1 + 0xd97d) = uVar15 != uVar17 | *(byte *)(param_1 + 0xd97d);
    return;
  case 8:
    uVar14 = 2;
    if (fVar19 != 2.8026e-45) {
      uVar14 = 3;
    }
    *(undefined4 *)(param_2 + 0x47c) = uVar14;
    *(bool *)(param_2 + 0x58c4) = fVar19 == 1.4013e-45;
    *(undefined1 *)(param_3 + 0xd) = 1;
    return;
  case 9:
    *(bool *)(param_2 + 0x58c3) = fVar19 == 1.4013e-45;
    *(ulonglong *)(param_2 + 0x610) =
         *(ulonglong *)(param_2 + 0x610) & 0xffffffffbfffffff |
         (ulonglong)(fVar19 == 1.4013e-45) << 0x1e;
    *(undefined1 *)(param_3 + 8) = 1;
    return;
  case 0xe:
    *(uint *)(param_2 + 0x3b8) = (uint)(fVar19 != 0.0);
    *(uint *)(param_2 + 900) = (uint)(fVar19 != 0.0);
    *(undefined1 *)(param_3 + 0xb) = 1;
    return;
  case 0xf:
    *(bool *)(param_2 + 0x58c1) = fVar19 != 0.0;
    if (fVar19 == 0.0) {
      uVar14 = 0;
    }
    else {
      uVar14 = *(undefined4 *)(param_2 + 0x5884);
    }
    *(undefined4 *)(param_2 + 0x4c64) = uVar14;
    *(undefined1 *)(param_3 + 0x11) = 1;
    *(undefined1 *)(param_3 + 8) = 1;
    return;
  case 0x13:
    if (0xd < (uint)fVar19) {
      return;
    }
    *(undefined4 *)(param_2 + 0x420) = *(undefined4 *)(&DAT_1014b630 + (int)fVar19 * 4);
    *(undefined4 *)(param_2 + 0x440) = *(undefined4 *)(&DAT_1014b5b0 + (int)fVar19 * 4);
    *(undefined4 *)(param_2 + 0x42c) = *(undefined4 *)(&DAT_1014b5f0 + (int)fVar19 * 4);
    *(undefined4 *)(param_2 + 0x44c) = *(undefined4 *)(&DAT_1014b570 + (int)fVar19 * 4);
    if (fVar19 == 1.54143e-44) {
      uVar14 = 6;
    }
    else {
      if (fVar19 != 1.82169e-44) goto LAB_100683f0;
      uVar14 = 5;
    }
    *(undefined4 *)(param_2 + 0x444) = uVar14;
    *(undefined4 *)(param_2 + 0x424) = uVar14;
    *(undefined4 *)(param_2 + 0x450) = uVar14;
    *(undefined4 *)(param_2 + 0x430) = uVar14;
LAB_100683f0:
    *(undefined1 *)(param_3 + 0xc) = 1;
    return;
  case 0x14:
    if ((uint)fVar19 < 0xe) {
      *(undefined4 *)(param_2 + 0x424) = *(undefined4 *)(&DAT_1014b630 + (int)fVar19 * 4);
      *(undefined4 *)(param_2 + 0x444) = *(undefined4 *)(&DAT_1014b5b0 + (int)fVar19 * 4);
      *(undefined4 *)(param_2 + 0x430) = *(undefined4 *)(&DAT_1014b5f0 + (int)fVar19 * 4);
      *(undefined4 *)(param_2 + 0x450) = *(undefined4 *)(&DAT_1014b570 + (int)fVar19 * 4);
      *(undefined1 *)(param_3 + 0xc) = 1;
      return;
    }
    break;
  case 0x16:
    if ((uint)fVar19 < 4) {
      *(undefined4 *)(param_2 + 0x480) = *(undefined4 *)(&DAT_1014b558 + (int)fVar19 * 4);
      *(undefined1 *)(param_3 + 0xd) = 1;
      return;
    }
    break;
  case 0x17:
    if ((uint)fVar19 < 9) {
      uVar17 = *(uint *)(param_2 + 0x589c);
      iVar18 = *(int *)(&DAT_1014b530 + (int)fVar19 * 4);
      *(int *)(param_2 + 0x3bc) = iVar18;
      *(int *)(param_2 + 0x388) = iVar18;
      if (uVar17 != 0) {
        iVar18 = *(int *)(&DAT_1014b4e8 + iVar18 * 4);
        iVar7 = (uVar17 * 5 >> 1) * iVar18;
        *(int *)(param_2 + 0x488) = iVar7;
        *(float *)(param_2 + 0x490) = (float)iVar18 * (float)uVar17 * 0.5;
        *(int *)(param_2 + 0x4b0) = iVar7;
        *(undefined1 *)(param_3 + 0xd) = 1;
      }
      *(undefined1 *)(param_3 + 0xb) = 1;
      return;
    }
    break;
  case 0x18:
    *(uint *)(param_2 + 0x4c60) = (uint)fVar19 & 0xff;
    *(undefined1 *)(param_3 + 0x11) = 1;
    *(undefined4 *)(param_2 + 0x4858) = *(undefined4 *)(param_2 + 0x4c60);
    *(undefined1 *)(param_3 + 0x38) = 1;
    return;
  case 0x19:
    *(float *)(param_2 + 0x5884) = fVar19;
    *(ulonglong *)(param_2 + 0x610) =
         (*(ulonglong *)(param_2 + 0x610) ^ (ulonglong)((int)fVar19 - 1) << 0x1b) &
         0xffffffffc7ffffff ^ (ulonglong)((int)fVar19 - 1) << 0x1b;
    if (*(char *)(param_2 + 0x58c1) == '\0') {
      fVar19 = 0.0;
    }
    *(float *)(param_2 + 0x4c64) = fVar19;
    *(undefined1 *)(param_3 + 0x11) = 1;
    *(undefined1 *)(param_3 + 8) = 1;
    return;
  case 0x1a:
    *(bool *)(param_2 + 0x58d1) = fVar19 != 0.0;
    *(ulonglong *)(param_2 + 0x610) =
         *(ulonglong *)(param_2 + 0x610) & 0xfffffff7ffffffff | (ulonglong)(fVar19 == 0.0) << 0x23;
    if ((fVar19 == 0.0) && (*(char *)(param_2 + 0x58d2) != '\0')) {
      iVar18 = 1;
    }
    else {
      iVar18 = 0;
    }
    *(byte *)(param_3 + 0x11) = *(int *)(param_2 + 0x4c7c) != iVar18 | *(byte *)(param_3 + 0x11);
    *(int *)(param_2 + 0x4c7c) = iVar18;
    *(undefined1 *)(param_3 + 8) = 1;
    return;
  case 0x1b:
    *(uint *)(param_2 + 0x43c) = (uint)(fVar19 != 0.0);
    *(uint *)(param_2 + 0x41c) = (uint)(fVar19 != 0.0);
    *(undefined1 *)(param_3 + 0xc) = 1;
    return;
  case 0x1c:
    bVar12 = fVar19 == 0.0;
    uVar14 = 0x3f800000;
    if (bVar12) {
      uVar14 = 0;
    }
    *(undefined4 *)(param_2 + 0x4c68) = uVar14;
    *(undefined1 *)(param_3 + 0x11) = 1;
    *(bool *)(param_2 + 0x58d0) = !bVar12;
    *(ulonglong *)(param_2 + 0x610) =
         *(ulonglong *)(param_2 + 0x610) & 0xfffffffeffffffff | (ulonglong)!bVar12 << 0x20;
    *(undefined1 *)(param_3 + 8) = 1;
    uVar15 = *(uint *)(param_2 + 0x5f0);
    uVar17 = uVar15 & 0xfbffffff;
    if (!bVar12) {
      uVar17 = uVar15 | 0x4000000;
    }
    *(uint *)(param_2 + 0x5f0) = uVar17;
    return;
  case 0x1d:
    *(uint *)(param_2 + 0x4c58) = (uint)(fVar19 != 0.0);
    *(undefined1 *)(param_3 + 0x11) = 1;
    *(float *)(param_2 + 0x486c) = fVar19;
    *(undefined1 *)(param_3 + 0x38) = 1;
    uVar15 = *(uint *)(param_2 + 0x5f0);
    uVar17 = uVar15 & 0xffefffff;
    if (fVar19 != 0.0) {
      uVar17 = uVar15 | 0x100000;
    }
    *(uint *)(param_2 + 0x5f0) = uVar17;
    return;
  case 0x22:
    *(float *)(param_2 + 0x4cc0) = (float)((uint)fVar19 >> 0x10 & 0xff) / 255.0;
    *(float *)(param_2 + 0x4cc4) = (float)((uint)fVar19 >> 8 & 0xff) / 255.0;
    *(float *)(param_2 + 0x4cc8) = (float)((uint)fVar19 & 0xff) / 255.0;
    *(float *)(param_2 + 0x4ccc) = (float)((uint)fVar19 >> 0x18) / 255.0;
    *(undefined1 *)(param_3 + 0x11) = 1;
    *(undefined4 *)(param_2 + 0x47d0) = *(undefined4 *)(param_2 + 0x4cc0);
    *(undefined4 *)(param_2 + 0x47d4) = *(undefined4 *)(param_2 + 0x4cc4);
    *(undefined4 *)(param_2 + 0x47d8) = *(undefined4 *)(param_2 + 0x4cc8);
    *(undefined1 *)(param_3 + 0x38) = 1;
    return;
  case 0x23:
    *(float *)(param_2 + 0x4c88) = fVar19;
    *(undefined1 *)(param_3 + 0x11) = 1;
    *(float *)(&DAT_00005898 + param_2) = fVar19;
    *(ulonglong *)(param_2 + 0x610) =
         (*(ulonglong *)(param_2 + 0x610) ^ param_5 << 0x21) & 0xfffffff9ffffffff ^ param_5 << 0x21;
    *(undefined1 *)(param_3 + 8) = 1;
    return;
  case 0x24:
    if (1e+37 <= ABS(fVar19)) {
      fVar19 = (float)((uint)fVar19 & 0x80000000 | 0x7cf0bdc2);
    }
    *(float *)(param_2 + 0x4c6c) = *(float *)(param_2 + 0x4c74) - fVar19;
    *(float *)(param_2 + 0x4c70) = fVar19;
    *(undefined1 *)(param_3 + 0x11) = 1;
    *(undefined4 *)(param_2 + 0x4868) = *(undefined4 *)(param_2 + 0x4c6c);
    *(undefined1 *)(param_3 + 0x38) = 1;
    *(undefined4 *)(param_2 + 0x46b8) = *(undefined4 *)(param_2 + 0x4c6c);
    *(undefined1 *)(param_3 + 0x34) = 1;
    return;
  case 0x25:
    if (1e+37 <= ABS(fVar19)) {
      fVar19 = (float)((uint)fVar19 & 0x80000000 | 0x7cf0bdc2);
    }
    *(float *)(param_2 + 0x4c74) = fVar19;
    *(float *)(param_2 + 0x4c6c) = fVar19 - *(float *)(param_2 + 0x4c70);
    *(undefined1 *)(param_3 + 0x11) = 1;
    *(undefined4 *)(param_2 + 0x4864) = *(undefined4 *)(param_2 + 0x4c74);
    *(undefined4 *)(param_2 + 0x4868) = *(undefined4 *)(param_2 + 0x4c6c);
    *(undefined1 *)(param_3 + 0x38) = 1;
    *(undefined4 *)(param_2 + 0x46b4) = *(undefined4 *)(param_2 + 0x4c74);
    *(undefined4 *)(param_2 + 0x46b8) = *(undefined4 *)(param_2 + 0x4c6c);
    *(undefined1 *)(param_3 + 0x34) = 1;
    return;
  case 0x26:
    *(float *)(param_2 + 0x4c78) = fVar19;
    *(undefined1 *)(param_3 + 0x11) = 1;
    *(undefined4 *)(param_2 + 0x4860) = *(undefined4 *)(param_2 + 0x4c78);
    *(undefined1 *)(param_3 + 0x38) = 1;
    *(undefined4 *)(param_2 + 0x46b0) = *(undefined4 *)(param_2 + 0x4c78);
    *(undefined1 *)(param_3 + 0x34) = 1;
    return;
  case 0x2f:
    fVar16 = 2.24208e-44;
    if ((uint)fVar19 < 0x11) {
      fVar16 = fVar19;
    }
    *(float *)(param_2 + 0x589c) = fVar16;
    iVar18 = *(int *)(&DAT_1014b4e8 + *(int *)(param_2 + 0x388) * 4);
    iVar7 = ((uint)((int)fVar16 * 5) >> 1) * iVar18;
    *(int *)(param_2 + 0x488) = iVar7;
    *(float *)(param_2 + 0x490) = (float)iVar18 * (float)(uint)fVar16 * 0.5;
    *(int *)(param_2 + 0x4b0) = iVar7;
    *(undefined1 *)(param_3 + 0xd) = 1;
    return;
  case 0x30:
    *(uint *)(param_2 + 0x4c80) = (uint)(fVar19 != 0.0);
    *(undefined1 *)(param_3 + 0x11) = 1;
    uVar15 = *(uint *)(param_2 + 0x5f0);
    uVar17 = uVar15 & 0xefffffff;
    if (fVar19 != 0.0) {
      uVar17 = uVar15 | 0x10000000;
    }
    *(uint *)(param_2 + 0x5f0) = uVar17;
    return;
  case 0x34:
    *(uint *)(param_2 + 0x38c) = (uint)(fVar19 != 0.0);
    *(undefined1 *)(param_3 + 0xb) = 1;
    return;
  case 0x35:
    if ((uint)fVar19 < 9) {
      uVar14 = *(undefined4 *)(&DAT_1014b530 + (int)fVar19 * 4);
      *(undefined4 *)(param_2 + 0x3a4) = uVar14;
      *(undefined4 *)(param_2 + 0x394) = uVar14;
      *(undefined1 *)(param_3 + 0xb) = 1;
      return;
    }
    break;
  case 0x36:
    if ((uint)fVar19 < 9) {
      uVar14 = *(undefined4 *)(&DAT_1014b530 + (int)fVar19 * 4);
      *(undefined4 *)(param_2 + 0x3a8) = uVar14;
      *(undefined4 *)(param_2 + 0x398) = uVar14;
      *(undefined1 *)(param_3 + 0xb) = 1;
      return;
    }
    break;
  case 0x37:
    if ((uint)fVar19 < 9) {
      uVar14 = *(undefined4 *)(&DAT_1014b530 + (int)fVar19 * 4);
      *(undefined4 *)(param_2 + 0x3ac) = uVar14;
      *(undefined4 *)(param_2 + 0x39c) = uVar14;
      *(undefined1 *)(param_3 + 0xb) = 1;
      return;
    }
    break;
  case 0x38:
    if ((uint)fVar19 < 9) {
      uVar14 = *(undefined4 *)(&DAT_1014b530 + (int)fVar19 * 4);
      *(undefined4 *)(param_2 + 0x3b0) = uVar14;
      *(undefined4 *)(param_2 + 0x3a0) = uVar14;
      *(undefined1 *)(param_3 + 0xb) = 1;
      return;
    }
    break;
  case 0x39:
    *(byte *)(param_2 + 0x5800) = bVar11;
    *(undefined1 *)(param_3 + 0xb) = 1;
    return;
  case 0x3a:
    *(byte *)(param_2 + 0x390) = bVar11;
    *(undefined1 *)(param_3 + 0xb) = 1;
    return;
  case 0x3b:
    *(byte *)(param_2 + 0x391) = bVar11;
    *(undefined1 *)(param_3 + 0xb) = 1;
    return;
  case 0x3c:
    *(float *)(param_2 + 0x4cd0) = (float)((uint)fVar19 >> 0x10 & 0xff) / 255.0;
    *(float *)(param_2 + 0x4cd4) = (float)((uint)fVar19 >> 8 & 0xff) / 255.0;
    *(float *)(param_2 + 0x4cd8) = (float)((uint)fVar19 & 0xff) / 255.0;
    *(float *)(param_2 + 0x4cdc) = (float)((uint)fVar19 >> 0x18) / 255.0;
    *(undefined1 *)(param_3 + 0x11) = 1;
    *(undefined4 *)(param_2 + 0x4870) = *(undefined4 *)(param_2 + 0x4cd0);
    *(undefined4 *)(param_2 + 0x4874) = *(undefined4 *)(param_2 + 0x4cd4);
    *(undefined4 *)(param_2 + 0x4878) = *(undefined4 *)(param_2 + 0x4cd8);
    *(undefined4 *)(param_2 + 0x487c) = *(undefined4 *)(param_2 + 0x4cdc);
    *(undefined1 *)(param_3 + 0x38) = 1;
    return;
  case 0x80:
    *(uint *)(&DAT_000058bc + param_2) =
         *(uint *)(&DAT_000058bc + param_2) & 0xfffffff0 | (uint)fVar19 & 0xf;
    return;
  case 0x81:
    *(uint *)(&DAT_000058bc + param_2) =
         *(uint *)(&DAT_000058bc + param_2) & 0xffffff00 |
         *(uint *)(&DAT_000058bc + param_2) & 0xf | ((uint)fVar19 & 0xf) << 4;
    return;
  case 0x82:
    *(uint *)(&DAT_000058bc + param_2) =
         *(uint *)(&DAT_000058bc + param_2) & 0xfffff000 |
         *(uint *)(&DAT_000058bc + param_2) & 0xff | ((uint)fVar19 & 0xf) << 8;
    return;
  case 0x83:
    *(uint *)(&DAT_000058bc + param_2) =
         *(uint *)(&DAT_000058bc + param_2) & 0xffff0000 |
         *(uint *)(&DAT_000058bc + param_2) & 0xfff | ((uint)fVar19 & 0xf) << 0xc;
    return;
  case 0x84:
    *(uint *)(&DAT_000058bc + param_2) =
         *(uint *)(&DAT_000058bc + param_2) & 0xfff00000 |
         *(uint *)(&DAT_000058bc + param_2) & 0xffff | ((uint)fVar19 & 0xf) << 0x10;
    return;
  case 0x85:
    *(uint *)(&DAT_000058bc + param_2) =
         *(uint *)(&DAT_000058bc + param_2) & 0xff000000 |
         *(uint *)(&DAT_000058bc + param_2) & 0xfffff | ((uint)fVar19 & 0xf) << 0x14;
    return;
  case 0x86:
    *(uint *)(&DAT_000058bc + param_2) =
         *(uint *)(&DAT_000058bc + param_2) & 0xf0000000 |
         *(uint *)(&DAT_000058bc + param_2) & 0xffffff | ((uint)fVar19 & 0xf) << 0x18;
    return;
  case 0x87:
    *(uint *)(&DAT_000058bc + param_2) =
         *(uint *)(&DAT_000058bc + param_2) & 0xfffffff | (int)fVar19 << 0x1c;
    return;
  case 0x89:
    *(uint *)(param_2 + 0x4c5c) = (uint)(fVar19 != 0.0);
    *(undefined1 *)(param_3 + 0x11) = 1;
    return;
  case 0x8b:
    *(float *)(param_2 + 0x4cb0) = (float)((uint)fVar19 >> 0x10 & 0xff) / 255.0;
    *(float *)(param_2 + 0x4cb4) = (float)((uint)fVar19 >> 8 & 0xff) / 255.0;
    *(float *)(param_2 + 0x4cb8) = (float)((uint)fVar19 & 0xff) / 255.0;
    *(float *)(param_2 + 0x4cbc) = (float)((uint)fVar19 >> 0x18) / 255.0;
    *(undefined1 *)(param_3 + 0x11) = 1;
    return;
  case 0x8c:
    *(float *)(param_2 + 0x4c8c) = fVar19;
    *(undefined1 *)(param_3 + 0x11) = 1;
    *(undefined4 *)(param_2 + 0x46bc) = *(undefined4 *)(param_2 + 0x4c8c);
    *(undefined1 *)(param_3 + 0x34) = 1;
    puVar1 = (uint *)(param_2 + 0x5f0);
    uVar17 = *puVar1;
    *puVar1 = uVar17 & 0xfcffffff;
    if ((uint)fVar19 < 4) {
      *puVar1 = uVar17 & 0xfcffffff | (int)fVar19 << 0x18;
      return;
    }
    break;
  case 0x8d:
    *(bool *)(param_2 + 0x58c2) = fVar19 != 0.0;
    puVar1 = (uint *)(param_2 + 0x5d8);
    puVar2 = (uint *)(param_2 + 0x5e8);
    puVar3 = (uint *)(param_2 + 0x5ec);
    if (fVar19 == 0.0) {
      *(undefined8 *)(param_2 + 0x50f0) = 0;
      *(undefined8 *)(param_2 + 0x50f8) = 0;
      *puVar1 = *puVar1 & 0xffffff00;
      *puVar2 = *puVar2 | 0xff;
      *puVar3 = *puVar3 | 0xff;
      *(undefined1 *)(param_3 + 0x11) = 1;
      return;
    }
    iVar18 = *(int *)(param_2 + 0x5888);
    iVar7 = *(int *)(param_2 + 0x588c);
    uVar15 = *(uint *)(&DAT_00005890 + param_2);
    iVar8 = *(int *)(param_2 + 0x5894);
    *(int *)(param_2 + 0x50f0) = iVar18;
    *(int *)(param_2 + 0x50f4) = iVar7;
    *(uint *)(param_2 + 0x50f8) = uVar15;
    *(int *)(param_2 + 0x50fc) = iVar8;
    uVar17 = (*puVar1 ^ iVar18 << 4) & 0x30 ^ *puVar1;
    uVar17 = ((uVar17 ^ iVar7 << 6) & 0xc0 ^ uVar17) & 0xfffffffc | uVar15 & 3;
    *puVar1 = (uVar17 ^ iVar8 << 2) & 0xc ^ uVar17;
    uVar17 = 0;
    if (iVar18 != 1) {
      uVar17 = 0x30;
    }
    uVar9 = 0;
    if (iVar7 != 1) {
      uVar9 = 0xc0;
    }
    uVar4 = 0;
    if (uVar15 != 1) {
      uVar4 = 3;
    }
    uVar5 = 0;
    if (iVar8 != 1) {
      uVar5 = 0xc;
    }
    uVar6 = 0;
    if (iVar18 != 2) {
      uVar6 = 0x30;
    }
    *puVar2 = uVar5 | uVar4 | uVar9 | uVar17 | *puVar2 & 0xffffff00;
    uVar17 = 0;
    if (iVar7 != 2) {
      uVar17 = 0xc0;
    }
    uVar9 = 0;
    if (uVar15 != 2) {
      uVar9 = 3;
    }
    uVar15 = 0;
    if (iVar8 != 2) {
      uVar15 = 0xc;
    }
    *puVar3 = uVar15 | uVar9 | uVar17 | uVar6 | *puVar3 & 0xffffff00;
    *(undefined1 *)(param_3 + 0x11) = 1;
    return;
  case 0x8e:
    *(uint *)(param_2 + 0x4c50) = (uint)(fVar19 != 0.0);
    *(undefined1 *)(param_3 + 0x11) = 1;
    uVar15 = *(uint *)(param_2 + 0x5f0);
    uVar17 = uVar15 & 0xdfffffff;
    if (fVar19 != 0.0) {
      uVar17 = uVar15 | 0x20000000;
    }
    *(uint *)(param_2 + 0x5f0) = uVar17;
    return;
  case 0x8f:
    *(uint *)(param_2 + 0x4c54) = (uint)(fVar19 != 0.0);
    *(undefined1 *)(param_3 + 0x11) = 1;
    uVar15 = *(uint *)(param_2 + 0x5f0);
    uVar17 = uVar15 & 0xff7fffff;
    if (fVar19 != 0.0) {
      uVar17 = uVar15 | 0x800000;
    }
    *(uint *)(param_2 + 0x5f0) = uVar17;
    return;
  case 0x91:
    *(float *)(param_2 + 0x5888) = fVar19;
    if (*(char *)(param_2 + 0x58c2) != '\0') {
      *(float *)(param_2 + 0x50f0) = fVar19;
      *(undefined1 *)(param_3 + 0x11) = 1;
      uVar17 = *(uint *)(param_2 + 0x5d8);
      *(uint *)(param_2 + 0x5d8) = uVar17 & 0xffffffc0 | uVar17 & 0xf | ((uint)fVar19 & 3) << 4;
      uVar17 = 0;
      if (fVar19 != 1.4013e-45) {
        uVar17 = 0x30;
      }
      *(uint *)(param_2 + 0x5e8) = uVar17 | *(uint *)(param_2 + 0x5e8) & 0xffffffcf;
      uVar17 = 0;
      if (fVar19 != 2.8026e-45) {
        uVar17 = 0x30;
      }
      *(uint *)(param_2 + 0x5ec) = uVar17 | *(uint *)(param_2 + 0x5ec) & 0xffffffcf;
      return;
    }
    break;
  case 0x92:
    *(float *)(param_2 + 0x588c) = fVar19;
    if (*(char *)(param_2 + 0x58c2) != '\0') {
      *(float *)(param_2 + 0x50f4) = fVar19;
      *(undefined1 *)(param_3 + 0x11) = 1;
      uVar17 = *(uint *)(param_2 + 0x5d8);
      *(uint *)(param_2 + 0x5d8) = uVar17 & 0xffffff00 | uVar17 & 0x3f | ((uint)fVar19 & 3) << 6;
      uVar17 = 0;
      if (fVar19 != 1.4013e-45) {
        uVar17 = 0xc0;
      }
      *(uint *)(param_2 + 0x5e8) = uVar17 | *(uint *)(param_2 + 0x5e8) & 0xffffff3f;
      uVar17 = 0;
      if (fVar19 != 2.8026e-45) {
        uVar17 = 0xc0;
      }
      *(uint *)(param_2 + 0x5ec) = uVar17 | *(uint *)(param_2 + 0x5ec) & 0xffffff3f;
      return;
    }
    break;
  case 0x93:
    cVar10 = *(char *)(param_2 + 0x58c2);
    *(float *)(&DAT_00005890 + param_2) = fVar19;
    if (cVar10 != '\0') {
      *(float *)(param_2 + 0x50f8) = fVar19;
      *(undefined1 *)(param_3 + 0x11) = 1;
      *(uint *)(param_2 + 0x5d8) = *(uint *)(param_2 + 0x5d8) & 0xfffffffc | (uint)fVar19 & 3;
      uVar17 = 0;
      if (fVar19 != 1.4013e-45) {
        uVar17 = 3;
      }
      *(uint *)(param_2 + 0x5e8) = *(uint *)(param_2 + 0x5e8) & 0xfffffffc | uVar17;
      uVar17 = 0;
      if (fVar19 != 2.8026e-45) {
        uVar17 = 3;
      }
      *(uint *)(param_2 + 0x5ec) = *(uint *)(param_2 + 0x5ec) & 0xfffffffc | uVar17;
      return;
    }
    break;
  case 0x94:
    *(float *)(param_2 + 0x5894) = fVar19;
    if (*(char *)(param_2 + 0x58c2) != '\0') {
      *(float *)(param_2 + 0x50fc) = fVar19;
      *(undefined1 *)(param_3 + 0x11) = 1;
      uVar17 = *(uint *)(param_2 + 0x5d8);
      *(uint *)(param_2 + 0x5d8) = uVar17 & 0xfffffff0 | uVar17 & 3 | ((uint)fVar19 & 3) << 2;
      uVar17 = 0;
      if (fVar19 != 1.4013e-45) {
        uVar17 = 0xc;
      }
      *(uint *)(param_2 + 0x5e8) = uVar17 | *(uint *)(param_2 + 0x5e8) & 0xfffffff3;
      uVar17 = 0;
      if (fVar19 != 2.8026e-45) {
        uVar17 = 0xc;
      }
      *(uint *)(param_2 + 0x5ec) = uVar17 | *(uint *)(param_2 + 0x5ec) & 0xfffffff3;
      return;
    }
    break;
  case 0x97:
    *(uint *)(param_2 + 0x5204) = (uint)(fVar19 == 3.57331e-43);
    if (fVar19 == 3.58732e-43) {
      fVar16 = 7.00649e-45;
    }
    else {
      fVar16 = 0.0;
      if ((uint)fVar19 < 4) {
        fVar16 = fVar19;
      }
    }
    *(float *)(param_2 + 0x58b0) = fVar16;
    uVar15 = *(uint *)(param_2 + 0x5f0);
    uVar17 = uVar15 & 0xffdfffff;
    if (fVar16 == 3.57331e-43) {
      uVar17 = uVar15 | 0x200000;
    }
    *(uint *)(param_2 + 0x5f0) = uVar17;
    return;
  case 0x98:
    *(uint *)(param_2 + 0x5160) = -(uint)((param_5 & 1) != 0);
    *(uint *)(param_2 + 0x5164) = -(uint)((param_5 & 2) != 0);
    *(uint *)(param_2 + 0x5168) = -(uint)((param_5 & 4) != 0);
    *(uint *)(param_2 + 0x516c) = -(uint)((param_5 & 8) != 0);
    *(uint *)(param_2 + 0x5170) = -(uint)((param_5 & 0x10) != 0);
    *(uint *)(param_2 + 0x5174) = -(uint)((param_5 & 0x20) != 0);
    *(uint *)(param_2 + 0x58b4) = (uint)fVar19 & 0x3f;
    *(undefined1 *)(param_3 + 0x11) = 1;
    *(undefined4 *)(param_2 + 0x4840) = *(undefined4 *)(param_2 + 0x5160);
    *(undefined4 *)(param_2 + 0x4844) = *(undefined4 *)(param_2 + 0x5164);
    *(undefined4 *)(param_2 + 0x4848) = *(undefined4 *)(param_2 + 0x5168);
    *(undefined4 *)(param_2 + 0x484c) = *(undefined4 *)(param_2 + 0x516c);
    *(undefined4 *)(param_2 + 0x4850) = *(undefined4 *)(param_2 + 0x5170);
    *(undefined4 *)(param_2 + 0x4854) = *(undefined4 *)(param_2 + 0x5174);
    *(undefined1 *)(param_3 + 0x38) = 1;
    *(undefined1 *)(param_3 + 8) = 1;
    return;
  case 0x9a:
    *(float *)(param_2 + 0x5210) = fVar19;
    *(undefined1 *)(param_3 + 0x11) = 1;
    if ((*(float *)(param_2 + 0x5210) != 1.0) &&
       ((*(float *)(param_2 + 0x5218) != 1.0 || (*(float *)(param_2 + 0x5214) != 1.0)))) {
LAB_100690bc:
      *(undefined1 *)(param_2 + 0x58ca) = 1;
      return;
    }
    goto LAB_100690c8;
  case 0x9b:
    *(float *)(param_2 + 0x5218) = fVar19;
    *(undefined1 *)(param_3 + 0x11) = 1;
    if (*(float *)(param_2 + 0x5210) != 1.0) {
      if (*(float *)(param_2 + 0x5218) != 1.0) goto LAB_100690bc;
      if (*(float *)(param_2 + 0x5214) != 1.0) {
        *(undefined1 *)(param_2 + 0x58ca) = 1;
        return;
      }
    }
    goto LAB_100690c8;
  case 0x9c:
    uVar13 = 0xff;
    if (fVar19 == 0.0) {
      uVar13 = 0;
    }
    *(undefined1 *)(param_2 + 0x58cc) = uVar13;
    return;
  case 0x9d:
    *(uint *)(param_2 + 0x5220) = (uint)(fVar19 != 0.0);
    *(undefined1 *)(param_3 + 0x11) = 1;
    *(bool *)(param_2 + 0x58c9) = fVar19 != 0.0;
    return;
  case 0x9e:
    *(float *)(param_2 + 0x5224) = fVar19;
    *(undefined1 *)(param_3 + 0x11) = 1;
    return;
  case 0x9f:
    *(float *)(param_2 + 0x5228) = fVar19;
    *(undefined1 *)(param_3 + 0x11) = 1;
    return;
  case 0xa0:
    *(float *)(param_2 + 0x522c) = fVar19;
    *(undefined1 *)(param_3 + 0x11) = 1;
    return;
  case 0xa2:
    *(float *)(param_1 + 0x55c) = fVar19;
    *(undefined1 *)(param_1 + 0xd97c) = 1;
    return;
  case 0xa6:
    *(float *)(param_2 + 0x5214) = fVar19;
    *(undefined1 *)(param_3 + 0x11) = 1;
    if (*(float *)(param_2 + 0x5210) != 1.0) {
      if (*(float *)(param_2 + 0x5218) != 1.0) goto LAB_100690bc;
      if (*(float *)(param_2 + 0x5214) != 1.0) {
        *(undefined1 *)(param_2 + 0x58ca) = 1;
        return;
      }
    }
LAB_100690c8:
    *(undefined1 *)(param_2 + 0x58ca) = 0;
    return;
  case 0xa7:
    *(uint *)(param_2 + 0x5200) = (uint)(fVar19 != 0.0);
    *(undefined1 *)(param_3 + 0x11) = 1;
    return;
  case 0xa8:
    *(byte *)(param_2 + 0x458) = bVar11 & 0xf;
    *(byte *)(param_2 + 0x438) = bVar11 & 0xf;
    *(undefined1 *)(param_3 + 0xc) = 1;
    return;
  case 0xaa:
    *(float *)(param_2 + 21000) = fVar19;
    *(undefined1 *)(param_3 + 0x11) = 1;
    return;
  case 0xab:
    if (5 < (uint)fVar19) {
      fVar19 = 1.4013e-45;
    }
    uVar14 = *(undefined4 *)(&DAT_1014b66c + (int)fVar19 * 4);
    *(undefined4 *)(param_2 + 0x454) = uVar14;
    *(undefined4 *)(param_2 + 0x434) = uVar14;
    *(undefined4 *)(param_2 + 0x448) = uVar14;
    *(undefined4 *)(param_2 + 0x428) = uVar14;
    *(undefined1 *)(param_3 + 0xc) = 1;
    return;
  case 0xac:
    bVar12 = fVar19 == 4.2039e-45;
    uVar17 = *(uint *)(param_2 + 0x4c4c) & 0xfffffffd;
    uVar15 = *(uint *)(param_2 + 0x4c4c) | 2;
    goto LAB_100692a8;
  case 0xad:
    bVar12 = fVar19 == 2.8026e-45;
    uVar17 = *(uint *)(param_2 + 0x4c4c) & 0xfffffffb;
    uVar15 = *(uint *)(param_2 + 0x4c4c) | 4;
LAB_100692a8:
    if (bVar12) {
      uVar17 = uVar15;
    }
    *(uint *)(param_2 + 0x4c4c) = uVar17;
    *(undefined1 *)(param_3 + 0x11) = 1;
  }
  return;
}

