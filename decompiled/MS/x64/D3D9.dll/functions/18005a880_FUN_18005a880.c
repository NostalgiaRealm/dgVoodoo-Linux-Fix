/*
 * FUN_18005a880 at 18005a880
 * undefined __fastcall FUN_18005a880(longlong param_1, longlong param_2, longlong param_3, undefined4 param_4, float param_5)
 * Address ranges: 18005a880-18005c36b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18005a880(longlong param_1,longlong param_2,longlong param_3,undefined4 param_4,
                  float param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  byte bVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  ulonglong uVar11;
  uint uVar12;
  uint uVar13;
  float fVar14;
  int iVar15;
  uint uVar16;
  bool bVar17;
  undefined4 uVar18;
  
  switch(param_4) {
  case 7:
    uVar10 = (uint)(param_5 != 0.0);
    *(uint *)(param_2 + 0x734) = uVar10;
    *(uint *)(param_2 + 0x700) = uVar10;
    *(uint *)(param_2 + 0xad0) = uVar10;
    *(undefined1 *)(param_3 + 0xb) = 1;
    uVar10 = 2;
    if (param_5 != 0.0) {
      uVar10 = 0;
    }
    uVar10 = (*(uint *)(param_1 + 0x7654) >> 1 & 1) == 0 | uVar10;
    uVar8 = *(uint *)(param_1 + 0x6e9c);
    *(uint *)(param_1 + 0x6e9c) = uVar10;
    *(byte *)(param_1 + 0xf691) = *(byte *)(param_1 + 0xf691) | uVar8 != uVar10;
    uVar10 = *(uint *)(param_1 + 0xe20);
    uVar8 = (uint)((*(uint *)(param_1 + 0x7654) >> 1 & 1) != 0);
    *(uint *)(param_1 + 0xe20) = uVar8;
    *(byte *)(param_1 + 0xf68d) = *(byte *)(param_1 + 0xf68d) | uVar10 != uVar8;
    break;
  case 8:
    *(uint *)(param_2 + 0xd58) = (param_5 != 2.8026e-45) + 2;
    *(bool *)(param_2 + 0x75b1) = param_5 == 1.4013e-45;
    *(undefined1 *)(param_3 + 0xd) = 1;
    break;
  case 9:
    *(bool *)(param_2 + 0x75b0) = param_5 == 1.4013e-45;
    *(ulonglong *)(param_2 + 0xf30) = *(ulonglong *)(param_2 + 0xf30) & 0xff7fffffffffffff;
    *(ulonglong *)(param_2 + 0xf30) =
         *(ulonglong *)(param_2 + 0xf30) | (ulonglong)(param_5 == 1.4013e-45) << 0x37;
    *(undefined1 *)(param_3 + 8) = 1;
    break;
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0x10:
  case 0x11:
  case 0x12:
  case 0x15:
  case 0x1e:
  case 0x1f:
  case 0x20:
  case 0x21:
  case 0x27:
  case 0x28:
  case 0x29:
  case 0x2a:
  case 0x2b:
  case 0x2c:
  case 0x2d:
  case 0x2e:
  case 0x2f:
  case 0x31:
  case 0x32:
  case 0x33:
  case 0x3d:
  case 0x3e:
  case 0x3f:
  case 0x40:
  case 0x41:
  case 0x42:
  case 0x43:
  case 0x44:
  case 0x45:
  case 0x46:
  case 0x47:
  case 0x48:
  case 0x49:
  case 0x4a:
  case 0x4b:
  case 0x4c:
  case 0x4d:
  case 0x4e:
  case 0x4f:
  case 0x50:
  case 0x51:
  case 0x52:
  case 0x53:
  case 0x54:
  case 0x55:
  case 0x56:
  case 0x57:
  case 0x58:
  case 0x59:
  case 0x5a:
  case 0x5b:
  case 0x5c:
  case 0x5d:
  case 0x5e:
  case 0x5f:
  case 0x60:
  case 0x61:
  case 0x62:
  case 99:
  case 100:
  case 0x65:
  case 0x66:
  case 0x67:
  case 0x68:
  case 0x69:
  case 0x6a:
  case 0x6b:
  case 0x6c:
  case 0x6d:
  case 0x6e:
  case 0x6f:
  case 0x70:
  case 0x71:
  case 0x72:
  case 0x73:
  case 0x74:
  case 0x75:
  case 0x76:
  case 0x77:
  case 0x78:
  case 0x79:
  case 0x7a:
  case 0x7b:
  case 0x7c:
  case 0x7d:
  case 0x7e:
  case 0x7f:
  case 0x88:
  case 0x8a:
  case 0x90:
  case 0x95:
  case 0x96:
  case 0x99:
  case 0xa1:
  case 0xa3:
  case 0xa4:
  case 0xa5:
  case 0xa9:
  case 0xb0:
  case 0xb1:
  case 0xc4:
  case 0xc5:
  case 0xc6:
  case 199:
  case 200:
  case 0xc9:
  case 0xca:
  case 0xcb:
  case 0xcc:
  case 0xcd:
    break;
  case 0xe:
    uVar10 = (uint)(param_5 != 0.0);
    *(uint *)(param_2 + 0x738) = uVar10;
    *(uint *)(param_2 + 0x704) = uVar10;
    *(uint *)(param_2 + 0xad4) = uVar10;
    *(undefined1 *)(param_3 + 0xb) = 1;
    break;
  case 0xf:
    *(bool *)(param_2 + 0x75ae) = param_5 != 0.0;
    if (param_5 == 0.0) {
      *(undefined4 *)(param_2 + 0x68d4) = 0;
      *(undefined1 *)(param_3 + 8) = 1;
    }
    else {
      *(undefined4 *)(param_2 + 0x68d4) = *(undefined4 *)(param_2 + 0x7574);
      *(undefined1 *)(param_3 + 8) = 1;
    }
    goto LAB_18005c34c;
  case 0x13:
    uVar11 = (ulonglong)(uint)param_5;
    if ((uint)param_5 < 0x10) {
      uVar18 = *(undefined4 *)(&DAT_1800fc3e0 + uVar11 * 4);
      uVar5 = *(undefined4 *)(&DAT_1800fc3a0 + uVar11 * 4);
      *(undefined4 *)(param_2 + 0xb3c) = uVar18;
      uVar1 = *(undefined4 *)(&DAT_1800fc360 + uVar11 * 4);
      uVar2 = *(undefined4 *)(&DAT_1800fc320 + uVar11 * 4);
      *(undefined4 *)(param_2 + 0xbc8) = uVar2;
      *(undefined4 *)(param_2 + 0xbbc) = uVar1;
      *(undefined4 *)(param_2 + 0xb48) = uVar5;
      *(undefined4 *)(param_2 + 0xc3c) = uVar18;
      *(undefined4 *)(param_2 + 0xcbc) = uVar1;
      if (param_5 == 1.54143e-44) {
        *(undefined4 *)(param_2 + 0xbc0) = 6;
        *(undefined4 *)(param_2 + 0xb40) = 6;
        *(undefined4 *)(param_2 + 0xbcc) = 6;
        *(undefined4 *)(param_2 + 0xb4c) = 6;
        *(undefined4 *)(param_2 + 0xcc0) = 6;
        *(undefined4 *)(param_2 + 0xc40) = 6;
      }
      else if (param_5 == 1.82169e-44) {
        *(undefined4 *)(param_2 + 0xbc0) = 5;
        *(undefined4 *)(param_2 + 0xb40) = 5;
        *(undefined4 *)(param_2 + 0xbcc) = 5;
        *(undefined4 *)(param_2 + 0xb4c) = 5;
        *(undefined4 *)(param_2 + 0xcc0) = 5;
        *(undefined4 *)(param_2 + 0xc40) = 5;
      }
      *(undefined4 *)(param_2 + 0xb5c) = uVar18;
      *(undefined4 *)(param_2 + 0xb68) = uVar5;
      *(undefined4 *)(param_2 + 0xbdc) = uVar1;
      *(undefined4 *)(param_2 + 0xbe8) = uVar2;
      *(undefined4 *)(param_2 + 0xc5c) = uVar18;
      *(undefined4 *)(param_2 + 0xcdc) = uVar1;
      if (param_5 == 1.82169e-44) {
        *(undefined4 *)(param_2 + 0xb60) = *(undefined4 *)(param_2 + 0xb40);
        *(undefined4 *)(param_2 + 0xb6c) = *(undefined4 *)(param_2 + 0xb4c);
        *(undefined4 *)(param_2 + 0xc60) = *(undefined4 *)(param_2 + 0xc40);
        *(undefined4 *)(param_2 + 0xb7c) = uVar18;
        *(undefined4 *)(param_2 + 0xb88) = uVar5;
        *(undefined4 *)(param_2 + 0xbfc) = uVar1;
        *(undefined4 *)(param_2 + 0xc08) = uVar2;
        *(undefined4 *)(param_2 + 0xc7c) = uVar18;
        *(undefined4 *)(param_2 + 0xcfc) = uVar1;
        *(undefined4 *)(param_2 + 0xb80) = *(undefined4 *)(param_2 + 0xb40);
        *(undefined4 *)(param_2 + 0xb8c) = *(undefined4 *)(param_2 + 0xb4c);
        *(undefined4 *)(param_2 + 0xc80) = *(undefined4 *)(param_2 + 0xc40);
        bVar17 = true;
      }
      else {
        bVar17 = param_5 == 1.54143e-44;
        if (bVar17) {
          *(undefined4 *)(param_2 + 0xb60) = *(undefined4 *)(param_2 + 0xb40);
          *(undefined4 *)(param_2 + 0xb6c) = *(undefined4 *)(param_2 + 0xb4c);
          *(undefined4 *)(param_2 + 0xc60) = *(undefined4 *)(param_2 + 0xc40);
        }
        *(undefined4 *)(param_2 + 0xb7c) = uVar18;
        *(undefined4 *)(param_2 + 0xb88) = uVar5;
        *(undefined4 *)(param_2 + 0xbfc) = uVar1;
        *(undefined4 *)(param_2 + 0xc08) = uVar2;
        *(undefined4 *)(param_2 + 0xc7c) = uVar18;
        *(undefined4 *)(param_2 + 0xcfc) = uVar1;
        if (bVar17) {
          *(undefined4 *)(param_2 + 0xb80) = *(undefined4 *)(param_2 + 0xb40);
          *(undefined4 *)(param_2 + 0xb8c) = *(undefined4 *)(param_2 + 0xb4c);
          *(undefined4 *)(param_2 + 0xc80) = *(undefined4 *)(param_2 + 0xc40);
        }
      }
      *(undefined4 *)(param_2 + 0xb9c) = uVar18;
      *(undefined4 *)(param_2 + 0xba8) = uVar5;
      *(undefined4 *)(param_2 + 0xc1c) = uVar1;
      *(undefined4 *)(param_2 + 0xc28) = uVar2;
      *(undefined4 *)(param_2 + 0xc9c) = uVar18;
      *(undefined4 *)(param_2 + 0xd1c) = uVar1;
      if (bVar17) {
        *(undefined4 *)(param_2 + 0xba0) = *(undefined4 *)(param_2 + 0xb40);
        *(undefined4 *)(param_2 + 0xbac) = *(undefined4 *)(param_2 + 0xb4c);
        *(undefined4 *)(param_2 + 0xca0) = *(undefined4 *)(param_2 + 0xc40);
      }
      *(undefined1 *)(param_3 + 0xc) = 1;
    }
    break;
  case 0x14:
    uVar11 = (ulonglong)(uint)param_5;
    if ((uint)param_5 < 0x10) {
      uVar18 = *(undefined4 *)(&DAT_1800fc3e0 + uVar11 * 4);
      uVar5 = *(undefined4 *)(&DAT_1800fc360 + uVar11 * 4);
      uVar1 = *(undefined4 *)(&DAT_1800fc320 + uVar11 * 4);
      *(undefined4 *)(param_2 + 0xb40) = uVar18;
      *(undefined4 *)(param_2 + 0xbc0) = uVar5;
      uVar2 = *(undefined4 *)(&DAT_1800fc3a0 + uVar11 * 4);
      *(undefined4 *)(param_2 + 0xb4c) = uVar2;
      *(undefined4 *)(param_2 + 0xbcc) = uVar1;
      *(undefined4 *)(param_2 + 0xc40) = uVar18;
      *(undefined4 *)(param_2 + 0xcc0) = uVar5;
      *(undefined4 *)(param_2 + 0xb60) = uVar18;
      *(undefined4 *)(param_2 + 0xbe0) = uVar5;
      *(undefined4 *)(param_2 + 0xb6c) = uVar2;
      *(undefined4 *)(param_2 + 0xbec) = uVar1;
      *(undefined4 *)(param_2 + 0xc60) = uVar18;
      *(undefined4 *)(param_2 + 0xce0) = uVar5;
      *(undefined4 *)(param_2 + 0xb80) = uVar18;
      *(undefined4 *)(param_2 + 0xc00) = uVar5;
      *(undefined4 *)(param_2 + 0xb8c) = uVar2;
      *(undefined4 *)(param_2 + 0xc0c) = uVar1;
      *(undefined4 *)(param_2 + 0xc80) = uVar18;
      *(undefined4 *)(param_2 + 0xd00) = uVar5;
      *(undefined4 *)(param_2 + 0xba0) = uVar18;
      *(undefined4 *)(param_2 + 0xc20) = uVar5;
      *(undefined4 *)(param_2 + 0xbac) = uVar2;
      *(undefined4 *)(param_2 + 0xc2c) = uVar1;
      *(undefined4 *)(param_2 + 0xca0) = uVar18;
      *(undefined4 *)(param_2 + 0xd20) = uVar5;
      *(undefined1 *)(param_3 + 0xc) = 1;
    }
    break;
  case 0x16:
    if ((uint)param_5 < 4) {
      *(undefined4 *)(param_2 + 0xd5c) =
           *(undefined4 *)(&DAT_1800fc308 + (ulonglong)(uint)param_5 * 4);
      *(undefined1 *)(param_3 + 0xd) = 1;
    }
    break;
  case 0x17:
    if ((uint)param_5 < 9) {
      uVar18 = *(undefined4 *)(&DAT_1800fc2e0 + (ulonglong)(uint)param_5 * 4);
      *(undefined4 *)(param_2 + 0x73c) = uVar18;
      *(undefined4 *)(param_2 + 0x708) = uVar18;
      *(undefined4 *)(param_2 + 0xad8) = uVar18;
      *(undefined1 *)(param_3 + 0xb) = 1;
    }
    break;
  case 0x18:
    *(uint *)(param_2 + 0x68d0) = (uint)param_5 & 0xff;
    *(undefined1 *)(param_3 + 0x11) = 1;
    *(undefined4 *)(param_2 + 0x6438) = *(undefined4 *)(param_2 + 0x68d0);
    *(undefined1 *)(param_3 + 0x43) = 1;
    break;
  case 0x19:
    *(float *)(param_2 + 0x7574) = param_5;
    uVar11 = (ulonglong)((int)param_5 - 1) << 0x34;
    *(ulonglong *)(param_2 + 0xf30) =
         (uVar11 ^ *(ulonglong *)(param_2 + 0xf30)) & 0xff8fffffffffffff ^ uVar11;
    fVar14 = 0.0;
    if (*(char *)(param_2 + 0x75ae) != '\0') {
      fVar14 = param_5;
    }
    *(float *)(param_2 + 0x68d4) = fVar14;
    *(undefined1 *)(param_3 + 0x11) = 1;
    *(undefined1 *)(param_3 + 8) = 1;
    break;
  case 0x1a:
    iVar15 = 0;
    *(bool *)(param_2 + 0x75be) = param_5 != 0.0;
    *(ulonglong *)(param_2 + 0xf30) = *(ulonglong *)(param_2 + 0xf30) & 0xefffffffffffffff;
    *(ulonglong *)(param_2 + 0xf30) =
         *(ulonglong *)(param_2 + 0xf30) | (ulonglong)(param_5 == 0.0) << 0x3c;
    if ((param_5 == 0.0) && (*(char *)(param_2 + 0x75bf) != '\0')) {
      iVar15 = 1;
    }
    *(byte *)(param_3 + 0x11) = *(byte *)(param_3 + 0x11) | *(int *)(param_2 + 0x68ec) != iVar15;
    *(int *)(param_2 + 0x68ec) = iVar15;
    *(undefined1 *)(param_3 + 8) = 1;
    break;
  case 0x1b:
    uVar10 = (uint)(param_5 != 0.0);
    *(uint *)(param_2 + 3000) = uVar10;
    *(uint *)(param_2 + 0xb38) = uVar10;
    *(uint *)(param_2 + 0xcb8) = uVar10;
    *(uint *)(param_2 + 0xc38) = uVar10;
    *(uint *)(param_2 + 0xcd8) = uVar10;
    *(uint *)(param_2 + 0xc58) = uVar10;
    *(uint *)(param_2 + 0xbd8) = uVar10;
    *(uint *)(param_2 + 0xb58) = uVar10;
    *(uint *)(param_2 + 0xcf8) = uVar10;
    *(uint *)(param_2 + 0xc78) = uVar10;
    *(uint *)(param_2 + 0xbf8) = uVar10;
    *(uint *)(param_2 + 0xb78) = uVar10;
    *(uint *)(param_2 + 0xd18) = uVar10;
    *(uint *)(param_2 + 0xc98) = uVar10;
    *(uint *)(param_2 + 0xc18) = uVar10;
    *(uint *)(param_2 + 0xb98) = uVar10;
    *(undefined1 *)(param_3 + 0xc) = 1;
    break;
  case 0x1c:
    if (param_5 == 0.0) {
      uVar18 = 0;
    }
    else {
      uVar18 = 0x3f800000;
    }
    *(undefined4 *)(param_2 + 0x68d8) = uVar18;
    *(undefined1 *)(param_3 + 0x11) = 1;
    *(bool *)(param_2 + 0x75bd) = param_5 != 0.0;
    *(ulonglong *)(param_2 + 0xf30) = *(ulonglong *)(param_2 + 0xf30) & 0xfdffffffffffffff;
    *(ulonglong *)(param_2 + 0xf30) =
         *(ulonglong *)(param_2 + 0xf30) | -(ulonglong)(param_5 != 0.0) & 0x200000000000000;
    *(undefined1 *)(param_3 + 8) = 1;
    uVar10 = *(uint *)(param_2 + 0xf0c) | 0x4000000;
    if (param_5 == 0.0) {
      uVar10 = *(uint *)(param_2 + 0xf0c) & 0xfbffffff;
    }
    *(uint *)(param_2 + 0xf0c) = uVar10;
    break;
  case 0x1d:
    *(uint *)(param_2 + 0x68c8) = (uint)(param_5 != 0.0);
    *(undefined1 *)(param_3 + 0x11) = 1;
    *(float *)(param_2 + 0x644c) = param_5;
    *(undefined1 *)(param_3 + 0x43) = 1;
    uVar10 = *(uint *)(param_2 + 0xf0c) | 0x100000;
    if (param_5 == 0.0) {
      uVar10 = *(uint *)(param_2 + 0xf0c) & 0xffefffff;
    }
    *(uint *)(param_2 + 0xf0c) = uVar10;
    break;
  case 0x22:
    *(float *)(param_2 + 0x6930) = (float)((uint)param_5 >> 0x10 & 0xff) / 255.0;
    *(float *)(param_2 + 0x6934) = (float)((uint)param_5 >> 8 & 0xff) / 255.0;
    *(float *)(param_2 + 0x6938) = (float)((uint)param_5 & 0xff) / 255.0;
    *(float *)(param_2 + 0x693c) = (float)((uint)param_5 >> 0x18) / 255.0;
    *(undefined1 *)(param_3 + 0x11) = 1;
    *(undefined4 *)(param_2 + 0x63b0) = *(undefined4 *)(param_2 + 0x6930);
    *(undefined4 *)(param_2 + 0x63b4) = *(undefined4 *)(param_2 + 0x6934);
    *(undefined4 *)(param_2 + 0x63b8) = *(undefined4 *)(param_2 + 0x6938);
    *(undefined1 *)(param_3 + 0x43) = 1;
    break;
  case 0x23:
    *(float *)(param_2 + 0x68f8) = param_5;
    *(undefined1 *)(param_3 + 0x11) = 1;
    *(float *)(param_2 + 0x7588) = param_5;
    *(ulonglong *)(param_2 + 0xf30) =
         ((ulonglong)(uint)param_5 << 0x3a ^ *(ulonglong *)(param_2 + 0xf30)) & 0xf3ffffffffffffff ^
         (ulonglong)(uint)param_5 << 0x3a;
    *(undefined1 *)(param_3 + 8) = 1;
    break;
  case 0x24:
    if (1e+37 <= ABS(param_5)) {
      param_5 = (float)((uint)param_5 & 0xfcf0bdc2 | 0x7cf0bdc2);
    }
    *(float *)(param_2 + 0x68e0) = param_5;
    *(float *)(param_2 + 0x68dc) = *(float *)(param_2 + 0x68e4) - param_5;
    *(undefined1 *)(param_3 + 0x11) = 1;
    *(undefined4 *)(param_2 + 0x6448) = *(undefined4 *)(param_2 + 0x68dc);
    *(undefined1 *)(param_3 + 0x43) = 1;
    goto LAB_18005b1e4;
  case 0x25:
    if (1e+37 <= ABS(param_5)) {
      param_5 = (float)((uint)param_5 & 0xfcf0bdc2 | 0x7cf0bdc2);
    }
    *(float *)(param_2 + 0x68e4) = param_5;
    *(float *)(param_2 + 0x68dc) = param_5 - *(float *)(param_2 + 0x68e0);
    *(undefined1 *)(param_3 + 0x11) = 1;
    *(undefined4 *)(param_2 + 0x6444) = *(undefined4 *)(param_2 + 0x68e4);
    *(undefined4 *)(param_2 + 0x6448) = *(undefined4 *)(param_2 + 0x68dc);
    *(undefined1 *)(param_3 + 0x43) = 1;
    *(undefined4 *)(param_2 + 0x5114) = *(undefined4 *)(param_2 + 0x68e4);
LAB_18005b1e4:
    *(undefined4 *)(param_2 + 0x5118) = *(undefined4 *)(param_2 + 0x68dc);
    *(undefined1 *)(param_3 + 0x34) = 1;
    break;
  case 0x26:
    *(byte *)(param_2 + 0x68e8) = param_5._0_1_;
    *(undefined2 *)(param_2 + 0x68e9) = param_5._1_2_;
    *(undefined1 *)(param_2 + 0x68eb) = param_5._3_1_;
    *(undefined1 *)(param_3 + 0x11) = 1;
    *(undefined4 *)(param_2 + 0x6440) = *(undefined4 *)(param_2 + 0x68e8);
    *(undefined1 *)(param_3 + 0x43) = 1;
    *(undefined4 *)(param_2 + 0x5110) = *(undefined4 *)(param_2 + 0x68e8);
    *(undefined1 *)(param_3 + 0x34) = 1;
    break;
  case 0x30:
    *(uint *)(param_2 + 0x68f0) = (uint)(param_5 != 0.0);
    *(undefined1 *)(param_3 + 0x11) = 1;
    uVar10 = *(uint *)(param_2 + 0xf0c) | 0x10000000;
    if (param_5 == 0.0) {
      uVar10 = *(uint *)(param_2 + 0xf0c) & 0xefffffff;
    }
    *(uint *)(param_2 + 0xf0c) = uVar10;
    break;
  case 0x34:
    *(uint *)(param_2 + 0x70c) = (uint)(param_5 != 0.0);
    *(uint *)(param_2 + 0xadc) = (uint)(param_5 != 0.0);
    *(undefined1 *)(param_3 + 0xb) = 1;
    break;
  case 0x35:
    if ((uint)param_5 < 9) {
      uVar18 = *(undefined4 *)(&DAT_1800fc2b8 + (ulonglong)(uint)param_5 * 4);
      *(undefined4 *)(param_2 + 0x724) = uVar18;
      *(undefined4 *)(param_2 + 0x714) = uVar18;
      *(undefined4 *)(param_2 + 0xae4) = uVar18;
      *(undefined1 *)(param_3 + 0xb) = 1;
    }
    break;
  case 0x36:
    if ((uint)param_5 < 9) {
      uVar18 = *(undefined4 *)(&DAT_1800fc2b8 + (ulonglong)(uint)param_5 * 4);
      *(undefined4 *)(param_2 + 0x728) = uVar18;
      *(undefined4 *)(param_2 + 0x718) = uVar18;
      *(undefined4 *)(param_2 + 0xae8) = uVar18;
      *(undefined1 *)(param_3 + 0xb) = 1;
    }
    break;
  case 0x37:
    if ((uint)param_5 < 9) {
      uVar18 = *(undefined4 *)(&DAT_1800fc2b8 + (ulonglong)(uint)param_5 * 4);
      *(undefined4 *)(param_2 + 0x72c) = uVar18;
      *(undefined4 *)(param_2 + 0x71c) = uVar18;
      *(undefined4 *)(param_2 + 0xaec) = uVar18;
      *(undefined1 *)(param_3 + 0xb) = 1;
    }
    break;
  case 0x38:
    if ((uint)param_5 < 9) {
      uVar18 = *(undefined4 *)(&DAT_1800fc2e0 + (ulonglong)(uint)param_5 * 4);
      *(undefined4 *)(param_2 + 0x730) = uVar18;
      *(undefined4 *)(param_2 + 0x720) = uVar18;
      *(undefined4 *)(param_2 + 0xaf0) = uVar18;
      *(undefined1 *)(param_3 + 0xb) = 1;
    }
    break;
  case 0x39:
    *(byte *)(param_2 + 0x74f0) = param_5._0_1_;
    *(undefined1 *)(param_3 + 0xb) = 1;
    break;
  case 0x3a:
    *(byte *)(param_2 + 0x710) = param_5._0_1_;
    *(byte *)(param_2 + 0xae0) = param_5._0_1_;
    *(undefined1 *)(param_3 + 0xb) = 1;
    break;
  case 0x3b:
    *(byte *)(param_2 + 0x711) = param_5._0_1_;
    *(byte *)(param_2 + 0xae1) = param_5._0_1_;
    *(undefined1 *)(param_3 + 0xb) = 1;
    break;
  case 0x3c:
    *(float *)(param_2 + 0x6940) = (float)((uint)param_5 >> 0x10 & 0xff) / 255.0;
    *(float *)(param_2 + 0x6944) = (float)((uint)param_5 >> 8 & 0xff) / 255.0;
    *(float *)(param_2 + 0x6948) = (float)((uint)param_5 & 0xff) / 255.0;
    *(float *)(param_2 + 0x694c) = (float)((uint)param_5 >> 0x18) / 255.0;
    *(undefined1 *)(param_3 + 0x11) = 1;
    *(undefined4 *)(param_2 + 0x6450) = *(undefined4 *)(param_2 + 0x6940);
    *(undefined4 *)(param_2 + 0x6454) = *(undefined4 *)(param_2 + 0x6944);
    *(undefined4 *)(param_2 + 0x6458) = *(undefined4 *)(param_2 + 0x6948);
    *(undefined4 *)(param_2 + 0x645c) = *(undefined4 *)(param_2 + 0x694c);
    *(undefined1 *)(param_3 + 0x43) = 1;
    break;
  case 0x80:
    *(uint *)(param_2 + 0x75a8) = *(uint *)(param_2 + 0x75a8) & 0xfffffff0;
    *(uint *)(param_2 + 0x75a8) = *(uint *)(param_2 + 0x75a8) | (uint)param_5 & 0xf;
    break;
  case 0x81:
    *(uint *)(param_2 + 0x75a8) = *(uint *)(param_2 + 0x75a8) & 0xffffff0f;
    *(uint *)(param_2 + 0x75a8) = *(uint *)(param_2 + 0x75a8) | ((uint)param_5 & 0xf) << 4;
    break;
  case 0x82:
    *(uint *)(param_2 + 0x75a8) = *(uint *)(param_2 + 0x75a8) & 0xfffff0ff;
    *(uint *)(param_2 + 0x75a8) = *(uint *)(param_2 + 0x75a8) | ((uint)param_5 & 0xf) << 8;
    break;
  case 0x83:
    *(uint *)(param_2 + 0x75a8) = *(uint *)(param_2 + 0x75a8) & 0xffff0fff;
    *(uint *)(param_2 + 0x75a8) = *(uint *)(param_2 + 0x75a8) | ((uint)param_5 & 0xf) << 0xc;
    break;
  case 0x84:
    *(uint *)(param_2 + 0x75a8) = *(uint *)(param_2 + 0x75a8) & 0xfff0ffff;
    *(uint *)(param_2 + 0x75a8) = *(uint *)(param_2 + 0x75a8) | ((uint)param_5 & 0xf) << 0x10;
    break;
  case 0x85:
    *(uint *)(param_2 + 0x75a8) = *(uint *)(param_2 + 0x75a8) & 0xff0fffff;
    *(uint *)(param_2 + 0x75a8) = *(uint *)(param_2 + 0x75a8) | ((uint)param_5 & 0xf) << 0x14;
    break;
  case 0x86:
    *(uint *)(param_2 + 0x75a8) = *(uint *)(param_2 + 0x75a8) & 0xf0ffffff;
    *(uint *)(param_2 + 0x75a8) = *(uint *)(param_2 + 0x75a8) | ((uint)param_5 & 0xf) << 0x18;
    break;
  case 0x87:
    *(uint *)(param_2 + 0x75a8) = *(uint *)(param_2 + 0x75a8) & 0xfffffff;
    *(uint *)(param_2 + 0x75a8) = *(uint *)(param_2 + 0x75a8) | (int)param_5 << 0x1c;
    break;
  case 0x89:
    *(uint *)(param_2 + 0x68cc) = (uint)(param_5 != 0.0);
    goto LAB_18005c34c;
  case 0x8b:
    *(float *)(param_2 + 0x6920) = (float)((uint)param_5 >> 0x10 & 0xff) / 255.0;
    *(float *)(param_2 + 0x6924) = (float)((uint)param_5 >> 8 & 0xff) / 255.0;
    *(float *)(param_2 + 0x6928) = (float)((uint)param_5 & 0xff) / 255.0;
    *(float *)(param_2 + 0x692c) = (float)((uint)param_5 >> 0x18) / 255.0;
    goto LAB_18005c34c;
  case 0x8c:
    *(float *)(param_2 + 0x68fc) = param_5;
    *(undefined1 *)(param_3 + 0x11) = 1;
    *(undefined4 *)(param_2 + 0x511c) = *(undefined4 *)(param_2 + 0x68fc);
    *(undefined1 *)(param_3 + 0x34) = 1;
    uVar10 = *(uint *)(param_2 + 0xf0c) & 0xfcffffff;
    *(uint *)(param_2 + 0xf0c) = uVar10;
    if ((uint)param_5 < 4) {
      *(uint *)(param_2 + 0xf0c) = (int)param_5 << 0x18 | uVar10;
    }
    break;
  case 0x8d:
    *(bool *)(param_2 + 0x75af) = param_5 != 0.0;
    if (param_5 == 0.0) {
      *(undefined8 *)(param_2 + 28000) = 0;
      *(undefined8 *)(param_2 + 0x6d68) = 0;
      *(uint *)(param_2 + 0xef4) = *(uint *)(param_2 + 0xef4) & 0xffffff00;
      *(uint *)(param_2 + 0xf04) = *(uint *)(param_2 + 0xf04) | 0xff;
      *(uint *)(param_2 + 0xf08) = *(uint *)(param_2 + 0xf08) | 0xff;
      *(undefined1 *)(param_3 + 0x11) = 1;
    }
    else {
      iVar15 = *(int *)(param_2 + 0x7578);
      *(int *)(param_2 + 28000) = iVar15;
      iVar3 = *(int *)(param_2 + 0x757c);
      *(int *)(param_2 + 0x6d64) = iVar3;
      uVar10 = *(uint *)(param_2 + 0x7580);
      *(uint *)(param_2 + 0x6d68) = uVar10;
      iVar4 = *(int *)(param_2 + 0x7584);
      *(int *)(param_2 + 0x6d6c) = iVar4;
      *(uint *)(param_2 + 0xf04) = *(uint *)(param_2 + 0xf04) & 0xffffffcf;
      uVar8 = (iVar15 << 4 ^ *(uint *)(param_2 + 0xef4)) & 0x30 ^ *(uint *)(param_2 + 0xef4);
      uVar8 = (iVar3 << 6 ^ uVar8) & 0xc0 ^ uVar8;
      uVar8 = (uVar10 ^ uVar8) & 3 ^ uVar8;
      uVar16 = 0x30;
      *(uint *)(param_2 + 0xef4) = (iVar4 * 4 ^ uVar8) & 0xc ^ uVar8;
      uVar13 = 3;
      uVar8 = 3;
      uVar12 = 0xc;
      if (iVar4 == 1) {
        uVar12 = 0;
      }
      if (uVar10 == 1) {
        uVar8 = 0;
      }
      uVar6 = 0xc0;
      if (iVar3 == 1) {
        uVar6 = 0;
      }
      uVar9 = 0x30;
      if (iVar15 == 1) {
        uVar9 = 0;
      }
      *(uint *)(param_2 + 0xf08) = *(uint *)(param_2 + 0xf08) & 0xffffffcf;
      *(uint *)(param_2 + 0xf04) =
           uVar9 | *(uint *)(param_2 + 0xf04) & 0xffffff30 | uVar6 | uVar8 | uVar12;
      uVar8 = 0xc;
      if (iVar4 == 2) {
        uVar8 = 0;
      }
      if (uVar10 == 2) {
        uVar13 = 0;
      }
      uVar10 = 0xc0;
      if (iVar3 == 2) {
        uVar10 = 0;
      }
      if (iVar15 == 2) {
        uVar16 = 0;
      }
      *(uint *)(param_2 + 0xf08) =
           uVar16 | *(uint *)(param_2 + 0xf08) & 0xffffff30 | uVar10 | uVar13 | uVar8;
      *(undefined1 *)(param_3 + 0x11) = 1;
    }
    break;
  case 0x8e:
    *(uint *)(param_2 + 0x68c0) = (uint)(param_5 != 0.0);
    *(undefined1 *)(param_3 + 0x11) = 1;
    uVar10 = *(uint *)(param_2 + 0xf0c) | 0x20000000;
    if (param_5 == 0.0) {
      uVar10 = *(uint *)(param_2 + 0xf0c) & 0xdfffffff;
    }
    *(uint *)(param_2 + 0xf0c) = uVar10;
    break;
  case 0x8f:
    *(uint *)(param_2 + 0x68c4) = (uint)(param_5 != 0.0);
    *(undefined1 *)(param_3 + 0x11) = 1;
    uVar10 = *(uint *)(param_2 + 0xf0c) | 0x800000;
    if (param_5 == 0.0) {
      uVar10 = *(uint *)(param_2 + 0xf0c) & 0xff7fffff;
    }
    *(uint *)(param_2 + 0xf0c) = uVar10;
    break;
  case 0x91:
    *(float *)(param_2 + 0x7578) = param_5;
    if (*(char *)(param_2 + 0x75af) != '\0') {
      *(float *)(param_2 + 28000) = param_5;
      *(undefined1 *)(param_3 + 0x11) = 1;
      *(uint *)(param_2 + 0xef4) = *(uint *)(param_2 + 0xef4) & 0xffffffcf;
      *(uint *)(param_2 + 0xf04) = *(uint *)(param_2 + 0xf04) & 0xffffffcf;
      *(uint *)(param_2 + 0xef4) = *(uint *)(param_2 + 0xef4) | ((uint)param_5 & 3) << 4;
      uVar8 = 0x30;
      uVar10 = 0x30;
      if (param_5 == 1.4013e-45) {
        uVar10 = 0;
      }
      *(uint *)(param_2 + 0xf08) = *(uint *)(param_2 + 0xf08) & 0xffffffcf;
      *(uint *)(param_2 + 0xf04) = *(uint *)(param_2 + 0xf04) | uVar10;
      if (param_5 == 2.8026e-45) {
        uVar8 = 0;
      }
      *(uint *)(param_2 + 0xf08) = *(uint *)(param_2 + 0xf08) | uVar8;
    }
    break;
  case 0x92:
    *(float *)(param_2 + 0x757c) = param_5;
    if (*(char *)(param_2 + 0x75af) != '\0') {
      *(float *)(param_2 + 0x6d64) = param_5;
      *(undefined1 *)(param_3 + 0x11) = 1;
      *(uint *)(param_2 + 0xef4) = *(uint *)(param_2 + 0xef4) & 0xffffff3f;
      *(uint *)(param_2 + 0xf04) = *(uint *)(param_2 + 0xf04) & 0xffffff3f;
      *(uint *)(param_2 + 0xef4) = *(uint *)(param_2 + 0xef4) | ((uint)param_5 & 3) << 6;
      uVar8 = 0xc0;
      uVar10 = 0xc0;
      if (param_5 == 1.4013e-45) {
        uVar10 = 0;
      }
      *(uint *)(param_2 + 0xf08) = *(uint *)(param_2 + 0xf08) & 0xffffff3f;
      *(uint *)(param_2 + 0xf04) = *(uint *)(param_2 + 0xf04) | uVar10;
      if (param_5 == 2.8026e-45) {
        uVar8 = 0;
      }
      *(uint *)(param_2 + 0xf08) = *(uint *)(param_2 + 0xf08) | uVar8;
    }
    break;
  case 0x93:
    *(float *)(param_2 + 0x7580) = param_5;
    if (*(char *)(param_2 + 0x75af) != '\0') {
      *(float *)(param_2 + 0x6d68) = param_5;
      *(undefined1 *)(param_3 + 0x11) = 1;
      *(uint *)(param_2 + 0xef4) = *(uint *)(param_2 + 0xef4) & 0xfffffffc;
      *(uint *)(param_2 + 0xf04) = *(uint *)(param_2 + 0xf04) & 0xfffffffc;
      *(uint *)(param_2 + 0xef4) = *(uint *)(param_2 + 0xef4) | (uint)param_5 & 3;
      uVar8 = 3;
      uVar10 = 3;
      if (param_5 == 1.4013e-45) {
        uVar10 = 0;
      }
      *(uint *)(param_2 + 0xf08) = *(uint *)(param_2 + 0xf08) & 0xfffffffc;
      *(uint *)(param_2 + 0xf04) = *(uint *)(param_2 + 0xf04) | uVar10;
      if (param_5 == 2.8026e-45) {
        uVar8 = 0;
      }
      *(uint *)(param_2 + 0xf08) = *(uint *)(param_2 + 0xf08) | uVar8;
    }
    break;
  case 0x94:
    *(float *)(param_2 + 0x7584) = param_5;
    if (*(char *)(param_2 + 0x75af) != '\0') {
      *(float *)(param_2 + 0x6d6c) = param_5;
      *(undefined1 *)(param_3 + 0x11) = 1;
      *(uint *)(param_2 + 0xef4) = *(uint *)(param_2 + 0xef4) & 0xfffffff3;
      *(uint *)(param_2 + 0xf04) = *(uint *)(param_2 + 0xf04) & 0xfffffff3;
      *(uint *)(param_2 + 0xef4) = *(uint *)(param_2 + 0xef4) | ((uint)param_5 & 3) << 2;
      uVar8 = 0xc;
      uVar10 = 0xc;
      if (param_5 == 1.4013e-45) {
        uVar10 = 0;
      }
      *(uint *)(param_2 + 0xf08) = *(uint *)(param_2 + 0xf08) & 0xfffffff3;
      *(uint *)(param_2 + 0xf04) = *(uint *)(param_2 + 0xf04) | uVar10;
      if (param_5 == 2.8026e-45) {
        uVar8 = 0;
      }
      *(uint *)(param_2 + 0xf08) = *(uint *)(param_2 + 0xf08) | uVar8;
    }
    break;
  case 0x97:
    *(uint *)(param_2 + 0x6e74) = (uint)(param_5 == 3.57331e-43);
    if (param_5 == 3.58732e-43) {
      param_5 = 7.00649e-45;
    }
    else if (3 < (uint)param_5) {
      param_5 = 0.0;
    }
    *(float *)(param_2 + 0x759c) = param_5;
    uVar10 = *(uint *)(param_2 + 0xf0c) | 0x200000;
    if (param_5 != 3.57331e-43) {
      uVar10 = *(uint *)(param_2 + 0xf0c) & 0xffdfffff;
    }
    *(uint *)(param_2 + 0xf0c) = uVar10;
    break;
  case 0x98:
    *(uint *)(param_2 + 0x6dd0) = -(uint)(((uint)param_5 & 1) != 0);
    *(uint *)(param_2 + 0x6dd4) = -(uint)(((uint)param_5 & 2) != 0);
    *(uint *)(param_2 + 0x6dd8) = -(uint)(((uint)param_5 & 4) != 0);
    *(uint *)(param_2 + 0x6ddc) = -(uint)(((uint)param_5 & 8) != 0);
    *(uint *)(param_2 + 0x6de0) = -(uint)(((uint)param_5 & 0x10) != 0);
    *(uint *)(param_2 + 0x6de4) = -(uint)(((uint)param_5 & 0x20) != 0);
    *(uint *)(param_2 + 0x75a0) = (uint)param_5 & 0x3f;
    *(undefined1 *)(param_3 + 0x11) = 1;
    *(undefined4 *)(param_2 + 0x6420) = *(undefined4 *)(param_2 + 0x6dd0);
    *(undefined4 *)(param_2 + 0x6424) = *(undefined4 *)(param_2 + 0x6dd4);
    *(undefined4 *)(param_2 + 0x6428) = *(undefined4 *)(param_2 + 0x6dd8);
    *(undefined4 *)(param_2 + 0x642c) = *(undefined4 *)(param_2 + 0x6ddc);
    *(undefined4 *)(param_2 + 0x6430) = *(undefined4 *)(param_2 + 0x6de0);
    *(undefined4 *)(param_2 + 0x6434) = *(undefined4 *)(param_2 + 0x6de4);
    *(undefined1 *)(param_3 + 0x43) = 1;
    *(undefined1 *)(param_3 + 8) = 1;
    break;
  case 0x9a:
    *(byte *)(param_2 + 0x6e80) = param_5._0_1_;
    *(undefined2 *)(param_2 + 0x6e81) = param_5._1_2_;
    *(undefined1 *)(param_2 + 0x6e83) = param_5._3_1_;
    goto LAB_18005bc14;
  case 0x9b:
    *(byte *)(param_2 + 0x6e88) = param_5._0_1_;
    *(undefined2 *)(param_2 + 0x6e89) = param_5._1_2_;
    *(undefined1 *)(param_2 + 0x6e8b) = param_5._3_1_;
    goto LAB_18005bc14;
  case 0x9c:
    *(char *)(param_2 + 0x75b9) = -(param_5 != 0.0);
    break;
  case 0x9d:
    *(uint *)(param_2 + 0x6e90) = (uint)(param_5 != 0.0);
    *(undefined1 *)(param_3 + 0x11) = 1;
    *(bool *)(param_2 + 0x75b6) = param_5 != 0.0;
    break;
  case 0x9e:
    *(byte *)(param_2 + 0x6e94) = param_5._0_1_;
    *(undefined2 *)(param_2 + 0x6e95) = param_5._1_2_;
    *(undefined1 *)(param_2 + 0x6e97) = param_5._3_1_;
    goto LAB_18005c34c;
  case 0x9f:
    *(byte *)(param_2 + 0x6e98) = param_5._0_1_;
    *(undefined2 *)(param_2 + 0x6e99) = param_5._1_2_;
    *(undefined1 *)(param_2 + 0x6e9b) = param_5._3_1_;
    goto LAB_18005c34c;
  case 0xa0:
    *(byte *)(param_2 + 0x6e9c) = param_5._0_1_;
    *(undefined2 *)(param_2 + 0x6e9d) = param_5._1_2_;
    *(undefined1 *)(param_2 + 0x6e9f) = param_5._3_1_;
    goto LAB_18005c34c;
  case 0xa2:
    *(float *)(param_1 + 0xe58) = param_5;
    *(undefined1 *)(param_1 + 0xf68c) = 1;
    break;
  case 0xa6:
    *(byte *)(param_2 + 0x6e84) = param_5._0_1_;
    *(undefined2 *)(param_2 + 0x6e85) = param_5._1_2_;
    *(undefined1 *)(param_2 + 0x6e87) = param_5._3_1_;
LAB_18005bc14:
    *(undefined1 *)(param_3 + 0x11) = 1;
    if ((*(float *)(param_2 + 0x6e80) == 1.0) ||
       ((*(float *)(param_2 + 0x6e88) == 1.0 && (*(float *)(param_2 + 0x6e84) == 1.0)))) {
      *(undefined1 *)(param_2 + 0x75b7) = 0;
    }
    else {
      *(undefined1 *)(param_2 + 0x75b7) = 1;
    }
    break;
  case 0xa7:
    *(uint *)(param_2 + 0x6e70) = (uint)(param_5 != 0.0);
    goto LAB_18005c34c;
  case 0xa8:
    bVar7 = param_5._0_1_ & 0xf;
    *(byte *)(param_2 + 0xbd4) = bVar7;
    *(byte *)(param_2 + 0xb54) = bVar7;
    *(byte *)(param_2 + 0xcd4) = bVar7;
    *(byte *)(param_2 + 0xc54) = bVar7;
    *(undefined1 *)(param_3 + 0xc) = 1;
    break;
  case 0xaa:
    *(byte *)(param_2 + 0x6e78) = param_5._0_1_;
    *(undefined2 *)(param_2 + 0x6e79) = param_5._1_2_;
    *(undefined1 *)(param_2 + 0x6e7b) = param_5._3_1_;
    goto LAB_18005c34c;
  case 0xab:
    if (5 < (uint)param_5) {
      param_5 = 1.4013e-45;
    }
    uVar18 = (&DAT_1800fc420)[(int)param_5 - 1];
    *(undefined4 *)(param_2 + 0xcc4) = uVar18;
    *(undefined4 *)(param_2 + 0xc44) = uVar18;
    *(undefined4 *)(param_2 + 0xbd0) = uVar18;
    *(undefined4 *)(param_2 + 0xb50) = uVar18;
    *(undefined4 *)(param_2 + 0xbc4) = uVar18;
    *(undefined4 *)(param_2 + 0xb44) = uVar18;
    *(undefined4 *)(param_2 + 0xce4) = uVar18;
    *(undefined4 *)(param_2 + 0xc64) = uVar18;
    *(undefined4 *)(param_2 + 0xbf0) = uVar18;
    *(undefined4 *)(param_2 + 0xb70) = uVar18;
    *(undefined4 *)(param_2 + 0xbe4) = uVar18;
    *(undefined4 *)(param_2 + 0xb64) = uVar18;
    *(undefined4 *)(param_2 + 0xd04) = uVar18;
    *(undefined4 *)(param_2 + 0xc84) = uVar18;
    *(undefined4 *)(param_2 + 0xc10) = uVar18;
    *(undefined4 *)(param_2 + 0xb90) = uVar18;
    *(undefined4 *)(param_2 + 0xc04) = uVar18;
    *(undefined4 *)(param_2 + 0xb84) = uVar18;
    *(undefined4 *)(param_2 + 0xd24) = uVar18;
    *(undefined4 *)(param_2 + 0xca4) = uVar18;
    *(undefined4 *)(param_2 + 0xc30) = uVar18;
    *(undefined4 *)(param_2 + 0xbb0) = uVar18;
    *(undefined4 *)(param_2 + 0xc24) = uVar18;
    *(undefined4 *)(param_2 + 0xba4) = uVar18;
    *(undefined1 *)(param_3 + 0xc) = 1;
    break;
  case 0xac:
    uVar8 = *(uint *)(param_2 + 0x68bc) & 0xfffffffd;
    uVar10 = *(uint *)(param_2 + 0x68bc) | 2;
    bVar17 = param_5 == 4.2039e-45;
    goto LAB_18005c343;
  case 0xad:
    uVar8 = *(uint *)(param_2 + 0x68bc) & 0xfffffffb;
    uVar10 = *(uint *)(param_2 + 0x68bc) | 4;
    bVar17 = param_5 == 2.8026e-45;
LAB_18005c343:
    if (!bVar17) {
      uVar10 = uVar8;
    }
LAB_18005c346:
    *(uint *)(param_2 + 0x68bc) = uVar10;
LAB_18005c34c:
    *(undefined1 *)(param_3 + 0x11) = 1;
    break;
  case 0xae:
    *(uint *)(param_2 + 0xd9c) = (uint)(param_5 != 0.0);
    *(uint *)(param_2 + 0xd74) = (uint)(param_5 != 0.0);
    *(undefined1 *)(param_3 + 0xd) = 1;
    break;
  case 0xaf:
    *(byte *)(param_2 + 0xd6c) = param_5._0_1_;
    *(undefined2 *)(param_2 + 0xd6d) = param_5._1_2_;
    *(undefined1 *)(param_2 + 0xd6f) = param_5._3_1_;
    *(undefined1 *)(param_3 + 0xd) = 1;
    break;
  case 0xb2:
    *(float *)(param_2 + 0x6eb0) = param_5;
    if (1.0 <= param_5) {
      if (8.0 < param_5) {
        *(undefined4 *)(param_2 + 0x6eb0) = 0x41000000;
      }
    }
    else {
      *(undefined4 *)(param_2 + 0x6eb0) = 0x3f800000;
    }
    *(undefined1 *)(param_3 + 0x11) = 1;
    *(undefined4 *)(param_2 + 0x5190) = *(undefined4 *)(param_2 + 0x6eb0);
    *(undefined1 *)(param_3 + 0x34) = 1;
    break;
  case 0xb3:
    *(float *)(param_2 + 0x6eb4) = param_5;
    if (1.0 <= param_5) {
      if (8.0 < param_5) {
        *(undefined4 *)(param_2 + 0x6eb4) = 0x41000000;
      }
    }
    else {
      *(undefined4 *)(param_2 + 0x6eb4) = 0x3f800000;
    }
    *(undefined1 *)(param_3 + 0x11) = 1;
    *(undefined4 *)(param_2 + 0x5194) = *(undefined4 *)(param_2 + 0x6eb4);
    *(undefined1 *)(param_3 + 0x34) = 1;
    break;
  case 0xb4:
    *(byte *)(param_2 + 0x6ea0) = param_5._0_1_;
    *(undefined2 *)(param_2 + 0x6ea1) = param_5._1_2_;
    *(undefined1 *)(param_2 + 0x6ea3) = param_5._3_1_;
    *(undefined1 *)(param_3 + 0x11) = 1;
    *(undefined4 *)(param_2 + 0x5180) = *(undefined4 *)(param_2 + 0x6ea0);
    *(undefined1 *)(param_3 + 0x34) = 1;
    break;
  case 0xb5:
    *(byte *)(param_2 + 0x6ea4) = param_5._0_1_;
    *(undefined2 *)(param_2 + 0x6ea5) = param_5._1_2_;
    *(undefined1 *)(param_2 + 0x6ea7) = param_5._3_1_;
    *(undefined1 *)(param_3 + 0x11) = 1;
    *(undefined4 *)(param_2 + 0x5184) = *(undefined4 *)(param_2 + 0x6ea4);
    *(undefined1 *)(param_3 + 0x34) = 1;
    break;
  case 0xb6:
    *(byte *)(param_2 + 0x6ea8) = param_5._0_1_;
    *(undefined2 *)(param_2 + 0x6ea9) = param_5._1_2_;
    *(undefined1 *)(param_2 + 0x6eab) = param_5._3_1_;
    *(undefined1 *)(param_3 + 0x11) = 1;
    *(undefined4 *)(param_2 + 0x5188) = *(undefined4 *)(param_2 + 0x6ea8);
    *(undefined1 *)(param_3 + 0x34) = 1;
    break;
  case 0xb7:
    *(byte *)(param_2 + 0x6eac) = param_5._0_1_;
    *(undefined2 *)(param_2 + 0x6ead) = param_5._1_2_;
    *(undefined1 *)(param_2 + 0x6eaf) = param_5._3_1_;
    *(undefined1 *)(param_3 + 0x11) = 1;
    *(undefined4 *)(param_2 + 0x518c) = *(undefined4 *)(param_2 + 0x6eac);
    *(undefined1 *)(param_3 + 0x34) = 1;
    break;
  case 0xb8:
    uVar10 = *(uint *)(param_2 + 0x68bc) | 1;
    if (param_5 == 0.0) {
      uVar10 = *(uint *)(param_2 + 0x68bc) & 0xfffffffe;
    }
    goto LAB_18005c346;
  case 0xb9:
    *(bool *)(param_2 + 0x75bb) = param_5 != 0.0;
    *(undefined1 *)(param_3 + 0xb) = 1;
    break;
  case 0xba:
    *(undefined4 *)(param_2 + 0xaf4) =
         *(undefined4 *)(&DAT_1800fc2b8 + (ulonglong)(uint)param_5 * 4);
    *(undefined1 *)(param_3 + 0xb) = 1;
    break;
  case 0xbb:
    *(undefined4 *)(param_2 + 0xaf8) =
         *(undefined4 *)(&DAT_1800fc2b8 + (ulonglong)(uint)param_5 * 4);
    *(undefined1 *)(param_3 + 0xb) = 1;
    break;
  case 0xbc:
    *(undefined4 *)(param_2 + 0xafc) =
         *(undefined4 *)(&DAT_1800fc2b8 + (ulonglong)(uint)param_5 * 4);
    *(undefined1 *)(param_3 + 0xb) = 1;
    break;
  case 0xbd:
    *(undefined4 *)(param_2 + 0xb00) =
         *(undefined4 *)(&DAT_1800fc2e0 + (ulonglong)(uint)param_5 * 4);
    *(undefined1 *)(param_3 + 0xb) = 1;
    break;
  case 0xbe:
    bVar7 = param_5._0_1_ & 0xf;
    *(byte *)(param_2 + 0xcf4) = bVar7;
    *(byte *)(param_2 + 0xc74) = bVar7;
    *(byte *)(param_2 + 0xbf4) = bVar7;
    *(byte *)(param_2 + 0xb74) = bVar7;
    *(undefined1 *)(param_3 + 0xc) = 1;
    break;
  case 0xbf:
    bVar7 = param_5._0_1_ & 0xf;
    *(byte *)(param_2 + 0xd14) = bVar7;
    *(byte *)(param_2 + 0xc94) = bVar7;
    *(byte *)(param_2 + 0xc14) = bVar7;
    *(byte *)(param_2 + 0xb94) = bVar7;
    *(undefined1 *)(param_3 + 0xc) = 1;
    break;
  case 0xc0:
    bVar7 = param_5._0_1_ & 0xf;
    *(byte *)(param_2 + 0xd34) = bVar7;
    *(byte *)(param_2 + 0xcb4) = bVar7;
    *(byte *)(param_2 + 0xc34) = bVar7;
    *(byte *)(param_2 + 0xbb4) = bVar7;
    *(undefined1 *)(param_3 + 0xc) = 1;
    break;
  case 0xc1:
    *(float *)(param_2 + 0xdd0) = (float)((uint)param_5 >> 0x10 & 0xff) / 255.0;
    *(float *)(param_2 + 0xdd4) = (float)((uint)param_5 >> 8 & 0xff) / 255.0;
    *(float *)(param_2 + 0xdd8) = (float)((uint)param_5 & 0xff) / 255.0;
    *(float *)(param_2 + 0xddc) = (float)((uint)param_5 >> 0x18) / 255.0;
    *(undefined1 *)(param_3 + 0xc) = 1;
    break;
  case 0xc2:
    *(bool *)(param_2 + 0x75ad) = param_5 != 0.0;
    *(undefined1 *)(param_3 + 10) = 1;
    break;
  case 0xc3:
    *(byte *)(param_2 + 0xde0) = param_5._0_1_;
    *(undefined2 *)(param_2 + 0xde1) = param_5._1_2_;
    *(undefined1 *)(param_2 + 0xde3) = param_5._3_1_;
    *(undefined1 *)(param_3 + 0xd) = 1;
    break;
  case 0xce:
    *(bool *)(param_2 + 0x75ba) = param_5 != 0.0;
    *(undefined1 *)(param_3 + 0xc) = 1;
    break;
  case 0xcf:
    if ((uint)param_5 < 0x10) {
      uVar18 = *(undefined4 *)(&DAT_1800fc3a0 + (ulonglong)(uint)param_5 * 4);
      uVar5 = *(undefined4 *)(&DAT_1800fc320 + (ulonglong)(uint)param_5 * 4);
      *(undefined4 *)(param_2 + 0xc48) = uVar18;
      *(undefined4 *)(param_2 + 0xcc8) = uVar5;
      if (param_5 == 1.54143e-44) {
        *(undefined4 *)(param_2 + 0xccc) = 6;
        *(undefined4 *)(param_2 + 0xc4c) = 6;
      }
      else if (param_5 == 1.82169e-44) {
        *(undefined4 *)(param_2 + 0xccc) = 5;
        *(undefined4 *)(param_2 + 0xc4c) = 5;
      }
      *(undefined4 *)(param_2 + 0xc68) = uVar18;
      *(undefined4 *)(param_2 + 0xce8) = uVar5;
      if (param_5 == 1.82169e-44) {
        *(undefined4 *)(param_2 + 0xc6c) = *(undefined4 *)(param_2 + 0xc4c);
        *(undefined4 *)(param_2 + 0xc88) = uVar18;
        *(undefined4 *)(param_2 + 0xd08) = uVar5;
        *(undefined4 *)(param_2 + 0xc8c) = *(undefined4 *)(param_2 + 0xc4c);
        bVar17 = true;
      }
      else {
        bVar17 = param_5 == 1.54143e-44;
        if (bVar17) {
          *(undefined4 *)(param_2 + 0xc6c) = *(undefined4 *)(param_2 + 0xc4c);
        }
        *(undefined4 *)(param_2 + 0xc88) = uVar18;
        *(undefined4 *)(param_2 + 0xd08) = uVar5;
        if (bVar17) {
          *(undefined4 *)(param_2 + 0xc8c) = *(undefined4 *)(param_2 + 0xc4c);
        }
      }
      *(undefined4 *)(param_2 + 0xca8) = uVar18;
      *(undefined4 *)(param_2 + 0xd28) = uVar5;
      if (bVar17) {
        *(undefined4 *)(param_2 + 0xcac) = *(undefined4 *)(param_2 + 0xc4c);
      }
      *(undefined1 *)(param_3 + 0xc) = 1;
    }
    break;
  case 0xd0:
    if ((uint)param_5 < 0x10) {
      uVar18 = *(undefined4 *)(&DAT_1800fc3a0 + (ulonglong)(uint)param_5 * 4);
      uVar5 = *(undefined4 *)(&DAT_1800fc320 + (ulonglong)(uint)param_5 * 4);
      *(undefined4 *)(param_2 + 0xc4c) = uVar18;
      *(undefined4 *)(param_2 + 0xccc) = uVar5;
      *(undefined4 *)(param_2 + 0xc6c) = uVar18;
      *(undefined4 *)(param_2 + 0xcec) = uVar5;
      *(undefined4 *)(param_2 + 0xc8c) = uVar18;
      *(undefined4 *)(param_2 + 0xd0c) = uVar5;
      *(undefined4 *)(param_2 + 0xcac) = uVar18;
      *(undefined4 *)(param_2 + 0xd2c) = uVar5;
      *(undefined1 *)(param_3 + 0xc) = 1;
    }
    break;
  case 0xd1:
    if (5 < (uint)param_5) {
      param_5 = 1.4013e-45;
    }
    uVar18 = (&DAT_1800fc420)[(int)param_5 - 1];
    *(undefined4 *)(param_2 + 0xcd0) = uVar18;
    *(undefined4 *)(param_2 + 0xc50) = uVar18;
    *(undefined4 *)(param_2 + 0xc70) = uVar18;
    *(undefined4 *)(param_2 + 0xcf0) = uVar18;
    *(undefined4 *)(param_2 + 0xc90) = uVar18;
    *(undefined4 *)(param_2 + 0xd10) = uVar18;
    *(undefined4 *)(param_2 + 0xcb0) = uVar18;
    *(undefined4 *)(param_2 + 0xd30) = uVar18;
    *(undefined1 *)(param_3 + 0xc) = 1;
    break;
  default:
    goto switchD_18005a8d6_default;
  }
switchD_18005a8d6_default:
  return;
}

