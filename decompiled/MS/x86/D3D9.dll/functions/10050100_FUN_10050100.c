/*
 * FUN_10050100 at 10050100
 * undefined __thiscall FUN_10050100(void * this, int param_1, int param_2, undefined4 param_3, float param_4)
 * Address ranges: 10050100-10051f0b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10050100(void *this,int param_1,int param_2,undefined4 param_3,float param_4)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 uVar3;
  byte bVar4;
  undefined4 uVar5;
  float fVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  bool bVar17;
  undefined4 uVar18;
  
  switch(param_3) {
  case 7:
    uVar15 = (uint)(param_4 != 0.0);
    *(uint *)(param_1 + 0x734) = uVar15;
    *(uint *)(param_1 + 0x700) = uVar15;
    *(uint *)(param_1 + 0xad0) = uVar15;
    *(undefined1 *)(param_2 + 0xb) = 1;
    uVar13 = *(uint *)((int)this + 0x7634) >> 1;
    uVar15 = 2;
    if (param_4 != 0.0) {
      uVar15 = 0;
    }
    uVar15 = ~uVar13 & 1 | uVar15;
    uVar2 = *(uint *)((int)this + 0x6e7c);
    *(uint *)((int)this + 0x6e7c) = uVar15;
    *(byte *)((int)this + 0xf671) = *(byte *)((int)this + 0xf671) | uVar2 != uVar15;
    uVar13 = ~uVar13 & 1 ^ 1;
    uVar15 = *(uint *)((int)this + 0xe00);
    *(uint *)((int)this + 0xe00) = uVar13;
    *(byte *)((int)this + 0xf66d) = *(byte *)((int)this + 0xf66d) | uVar15 != uVar13;
    return;
  case 8:
    *(uint *)(param_1 + 0xd58) = (param_4 != 2.8026e-45) + 2;
    *(bool *)(param_1 + 0x75b1) = param_4 == 1.4013e-45;
    *(undefined1 *)(param_2 + 0xd) = 1;
    return;
  case 9:
    *(bool *)(param_1 + 0x75b0) = param_4 == 1.4013e-45;
    *(undefined4 *)(param_1 + 0xf30) = *(undefined4 *)(param_1 + 0xf30);
    *(uint *)(param_1 + 0xf34) =
         (uint)(param_4 == 1.4013e-45) << 0x17 | *(uint *)(param_1 + 0xf34) & 0xff7fffff;
    *(undefined1 *)(param_2 + 8) = 1;
    return;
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
    uVar15 = (uint)(param_4 != 0.0);
    *(uint *)(param_1 + 0x738) = uVar15;
    *(uint *)(param_1 + 0x704) = uVar15;
    *(uint *)(param_1 + 0xad4) = uVar15;
    *(undefined1 *)(param_2 + 0xb) = 1;
    return;
  case 0xf:
    *(bool *)(param_1 + 0x75ae) = param_4 != 0.0;
    if (param_4 == 0.0) {
      *(undefined4 *)(param_1 + 0x68d4) = 0;
      *(undefined1 *)(param_2 + 8) = 1;
      *(undefined1 *)(param_2 + 0x11) = 1;
      return;
    }
    *(undefined4 *)(param_1 + 0x68d4) = *(undefined4 *)(param_1 + 0x7574);
    *(undefined1 *)(param_2 + 8) = 1;
    *(undefined1 *)(param_2 + 0x11) = 1;
    return;
  case 0x13:
    if ((uint)param_4 < 0x10) {
      uVar18 = *(undefined4 *)(&DAT_100d3040 + (int)param_4 * 4);
      uVar3 = *(undefined4 *)(&DAT_100d2fc0 + (int)param_4 * 4);
      *(undefined4 *)(param_1 + 0xb48) = *(undefined4 *)(&DAT_100d3000 + (int)param_4 * 4);
      uVar5 = *(undefined4 *)(&DAT_100d2f80 + (int)param_4 * 4);
      *(undefined4 *)(param_1 + 0xb3c) = uVar18;
      *(undefined4 *)(param_1 + 0xbbc) = uVar3;
      *(undefined4 *)(param_1 + 0xbc8) = uVar5;
      *(undefined4 *)(param_1 + 0xc3c) = uVar18;
      *(undefined4 *)(param_1 + 0xcbc) = uVar3;
      if (param_4 == 1.54143e-44) {
        *(undefined4 *)(param_1 + 0xbc0) = 6;
        *(undefined4 *)(param_1 + 0xb40) = 6;
        *(undefined4 *)(param_1 + 0xbcc) = 6;
        *(undefined4 *)(param_1 + 0xb4c) = 6;
        *(undefined4 *)(param_1 + 0xcc0) = 6;
        *(undefined4 *)(param_1 + 0xc40) = 6;
      }
      else if (param_4 == 1.82169e-44) {
        *(undefined4 *)(param_1 + 0xbc0) = 5;
        *(undefined4 *)(param_1 + 0xb40) = 5;
        *(undefined4 *)(param_1 + 0xbcc) = 5;
        *(undefined4 *)(param_1 + 0xb4c) = 5;
        *(undefined4 *)(param_1 + 0xcc0) = 5;
        *(undefined4 *)(param_1 + 0xc40) = 5;
      }
      *(undefined4 *)(param_1 + 0xb68) = *(undefined4 *)(&DAT_100d3000 + (int)param_4 * 4);
      *(undefined4 *)(param_1 + 0xbe8) = *(undefined4 *)(&DAT_100d2f80 + (int)param_4 * 4);
      *(undefined4 *)(param_1 + 0xb5c) = uVar18;
      *(undefined4 *)(param_1 + 0xbdc) = uVar3;
      *(undefined4 *)(param_1 + 0xc5c) = uVar18;
      *(undefined4 *)(param_1 + 0xcdc) = uVar3;
      if (param_4 == 1.82169e-44) {
        *(undefined4 *)(param_1 + 0xb60) = *(undefined4 *)(param_1 + 0xb40);
        *(undefined4 *)(param_1 + 0xb6c) = *(undefined4 *)(param_1 + 0xb4c);
        *(undefined4 *)(param_1 + 0xc60) = *(undefined4 *)(param_1 + 0xc40);
        *(undefined4 *)(param_1 + 0xc08) = 6;
        *(undefined4 *)(param_1 + 0xb7c) = uVar18;
        *(undefined4 *)(param_1 + 0xb88) = 6;
        *(undefined4 *)(param_1 + 0xbfc) = uVar3;
        *(undefined4 *)(param_1 + 0xc7c) = uVar18;
        *(undefined4 *)(param_1 + 0xcfc) = uVar3;
        *(undefined4 *)(param_1 + 0xb80) = *(undefined4 *)(param_1 + 0xb40);
        *(undefined4 *)(param_1 + 0xb8c) = *(undefined4 *)(param_1 + 0xb4c);
        *(undefined4 *)(param_1 + 0xc80) = *(undefined4 *)(param_1 + 0xc40);
        *(undefined4 *)(param_1 + 0xba8) = 6;
        *(undefined4 *)(param_1 + 0xb9c) = uVar18;
        *(undefined4 *)(param_1 + 0xc1c) = uVar3;
        *(undefined4 *)(param_1 + 0xc28) = 6;
        *(undefined4 *)(param_1 + 0xc9c) = uVar18;
        *(undefined4 *)(param_1 + 0xd1c) = uVar3;
        *(undefined4 *)(param_1 + 0xba0) = *(undefined4 *)(param_1 + 0xb40);
        *(undefined4 *)(param_1 + 0xbac) = *(undefined4 *)(param_1 + 0xb4c);
        *(undefined4 *)(param_1 + 0xca0) = *(undefined4 *)(param_1 + 0xc40);
      }
      else {
        uVar5 = *(undefined4 *)(&DAT_100d3000 + (int)param_4 * 4);
        if (param_4 == 1.54143e-44) {
          *(undefined4 *)(param_1 + 0xb60) = *(undefined4 *)(param_1 + 0xb40);
          *(undefined4 *)(param_1 + 0xb6c) = *(undefined4 *)(param_1 + 0xb4c);
          *(undefined4 *)(param_1 + 0xc60) = *(undefined4 *)(param_1 + 0xc40);
          uVar5 = 2;
        }
        *(undefined4 *)(param_1 + 0xc08) = *(undefined4 *)(&DAT_100d2f80 + (int)param_4 * 4);
        *(undefined4 *)(param_1 + 0xb7c) = uVar18;
        *(undefined4 *)(param_1 + 0xb88) = uVar5;
        *(undefined4 *)(param_1 + 0xbfc) = uVar3;
        *(undefined4 *)(param_1 + 0xc7c) = uVar18;
        *(undefined4 *)(param_1 + 0xcfc) = uVar3;
        if (param_4 == 1.54143e-44) {
          *(undefined4 *)(param_1 + 0xb80) = *(undefined4 *)(param_1 + 0xb40);
          *(undefined4 *)(param_1 + 0xb8c) = *(undefined4 *)(param_1 + 0xb4c);
          *(undefined4 *)(param_1 + 0xc80) = *(undefined4 *)(param_1 + 0xc40);
          uVar5 = 2;
        }
        *(undefined4 *)(param_1 + 0xba8) = uVar5;
        uVar5 = *(undefined4 *)(&DAT_100d2f80 + (int)param_4 * 4);
        *(undefined4 *)(param_1 + 0xb9c) = uVar18;
        *(undefined4 *)(param_1 + 0xc1c) = uVar3;
        *(undefined4 *)(param_1 + 0xc28) = uVar5;
        *(undefined4 *)(param_1 + 0xc9c) = uVar18;
        *(undefined4 *)(param_1 + 0xd1c) = uVar3;
        if (param_4 == 1.54143e-44) {
          *(undefined4 *)(param_1 + 0xba0) = *(undefined4 *)(param_1 + 0xb40);
          *(undefined4 *)(param_1 + 0xbac) = *(undefined4 *)(param_1 + 0xb4c);
          *(undefined4 *)(param_1 + 0xca0) = *(undefined4 *)(param_1 + 0xc40);
          *(undefined1 *)(param_2 + 0xc) = 1;
          return;
        }
      }
      *(undefined1 *)(param_2 + 0xc) = 1;
      return;
    }
    break;
  case 0x14:
    if ((uint)param_4 < 0x10) {
      uVar18 = *(undefined4 *)(&DAT_100d3040 + (int)param_4 * 4);
      uVar3 = *(undefined4 *)(&DAT_100d2fc0 + (int)param_4 * 4);
      uVar5 = *(undefined4 *)(&DAT_100d3000 + (int)param_4 * 4);
      uVar1 = *(undefined4 *)(&DAT_100d2f80 + (int)param_4 * 4);
      *(undefined4 *)(param_1 + 0xb40) = uVar18;
      *(undefined4 *)(param_1 + 0xbcc) = uVar1;
      *(undefined4 *)(param_1 + 0xc40) = uVar18;
      *(undefined4 *)(param_1 + 0xbc0) = uVar3;
      *(undefined4 *)(param_1 + 0xb4c) = uVar5;
      *(undefined4 *)(param_1 + 0xcc0) = uVar3;
      *(undefined4 *)(param_1 + 0xbec) = uVar1;
      *(undefined4 *)(param_1 + 0xc0c) = uVar1;
      *(undefined4 *)(param_1 + 0xc2c) = uVar1;
      *(undefined4 *)(param_1 + 0xb60) = uVar18;
      *(undefined4 *)(param_1 + 0xc60) = uVar18;
      *(undefined4 *)(param_1 + 0xb80) = uVar18;
      *(undefined4 *)(param_1 + 0xc80) = uVar18;
      *(undefined4 *)(param_1 + 0xba0) = uVar18;
      *(undefined4 *)(param_1 + 0xca0) = uVar18;
      *(undefined4 *)(param_1 + 0xbe0) = uVar3;
      *(undefined4 *)(param_1 + 0xb6c) = uVar5;
      *(undefined4 *)(param_1 + 0xce0) = uVar3;
      *(undefined4 *)(param_1 + 0xc00) = uVar3;
      *(undefined4 *)(param_1 + 0xb8c) = uVar5;
      *(undefined4 *)(param_1 + 0xd00) = uVar3;
      *(undefined4 *)(param_1 + 0xc20) = uVar3;
      *(undefined4 *)(param_1 + 0xbac) = uVar5;
      *(undefined4 *)(param_1 + 0xd20) = uVar3;
      *(undefined1 *)(param_2 + 0xc) = 1;
      return;
    }
    break;
  case 0x16:
    if ((uint)param_4 < 4) {
      *(undefined4 *)(param_1 + 0xd5c) = *(undefined4 *)(&DAT_100d2f70 + (int)param_4 * 4);
      *(undefined1 *)(param_2 + 0xd) = 1;
      return;
    }
    break;
  case 0x17:
    if ((uint)param_4 < 9) {
      uVar18 = *(undefined4 *)(&DAT_100d2f4c + (int)param_4 * 4);
      *(undefined4 *)(param_1 + 0x73c) = uVar18;
      *(undefined4 *)(param_1 + 0x708) = uVar18;
      *(undefined4 *)(param_1 + 0xad8) = uVar18;
      *(undefined1 *)(param_2 + 0xb) = 1;
      return;
    }
    break;
  case 0x18:
    *(uint *)(param_1 + 0x68d0) = (uint)param_4 & 0xff;
    *(undefined1 *)(param_2 + 0x11) = 1;
    *(undefined4 *)(param_1 + 0x6438) = *(undefined4 *)(param_1 + 0x68d0);
    *(undefined1 *)(param_2 + 0x43) = 1;
    return;
  case 0x19:
    *(undefined4 *)(param_1 + 0xf30) = *(undefined4 *)(param_1 + 0xf30);
    *(float *)(param_1 + 0x7574) = param_4;
    *(uint *)(param_1 + 0xf34) =
         ((int)param_4 - 1U & 7) << 0x14 | *(uint *)(param_1 + 0xf34) & 0xff8fffff;
    fVar6 = 0.0;
    if (*(char *)(param_1 + 0x75ae) != '\0') {
      fVar6 = param_4;
    }
    *(float *)(param_1 + 0x68d4) = fVar6;
    *(undefined1 *)(param_2 + 8) = 1;
    *(undefined1 *)(param_2 + 0x11) = 1;
    return;
  case 0x1a:
    *(bool *)(param_1 + 0x75be) = param_4 != 0.0;
    *(undefined4 *)(param_1 + 0xf30) = *(undefined4 *)(param_1 + 0xf30);
    *(uint *)(param_1 + 0xf34) =
         (uint)(param_4 == 0.0) << 0x1c | *(uint *)(param_1 + 0xf34) & 0xefffffff;
    if ((param_4 == 0.0) && (*(char *)(param_1 + 0x75bf) != '\0')) {
      iVar16 = 1;
    }
    else {
      iVar16 = 0;
    }
    *(byte *)(param_2 + 0x11) = *(byte *)(param_2 + 0x11) | *(int *)(param_1 + 0x68ec) != iVar16;
    *(int *)(param_1 + 0x68ec) = iVar16;
    *(undefined1 *)(param_2 + 8) = 1;
    return;
  case 0x1b:
    uVar15 = (uint)(param_4 != 0.0);
    *(uint *)(param_1 + 3000) = uVar15;
    *(uint *)(param_1 + 0xb38) = uVar15;
    *(uint *)(param_1 + 0xcb8) = uVar15;
    *(uint *)(param_1 + 0xc38) = uVar15;
    *(uint *)(param_1 + 0xcd8) = uVar15;
    *(uint *)(param_1 + 0xc58) = uVar15;
    *(uint *)(param_1 + 0xbd8) = uVar15;
    *(uint *)(param_1 + 0xb58) = uVar15;
    *(uint *)(param_1 + 0xcf8) = uVar15;
    *(uint *)(param_1 + 0xc78) = uVar15;
    *(uint *)(param_1 + 0xbf8) = uVar15;
    *(uint *)(param_1 + 0xb78) = uVar15;
    *(uint *)(param_1 + 0xd18) = uVar15;
    *(uint *)(param_1 + 0xc98) = uVar15;
    *(uint *)(param_1 + 0xc18) = uVar15;
    *(uint *)(param_1 + 0xb98) = uVar15;
    *(undefined1 *)(param_2 + 0xc) = 1;
    return;
  case 0x1c:
    if (param_4 == 0.0) {
      uVar18 = 0;
    }
    else {
      uVar18 = 0x3f800000;
    }
    *(undefined4 *)(param_1 + 0x68d8) = uVar18;
    *(undefined1 *)(param_2 + 0x11) = 1;
    *(bool *)(param_1 + 0x75bd) = param_4 != 0.0;
    *(undefined4 *)(param_1 + 0xf30) = *(undefined4 *)(param_1 + 0xf30);
    *(uint *)(param_1 + 0xf34) =
         (uint)(param_4 != 0.0) << 0x19 | *(uint *)(param_1 + 0xf34) & 0xfdffffff;
    *(undefined1 *)(param_2 + 8) = 1;
    uVar15 = *(uint *)(param_1 + 0xf0c) | 0x4000000;
    if (param_4 == 0.0) {
      uVar15 = *(uint *)(param_1 + 0xf0c) & 0xfbffffff;
    }
    *(uint *)(param_1 + 0xf0c) = uVar15;
    return;
  case 0x1d:
    *(uint *)(param_1 + 0x68c8) = (uint)(param_4 != 0.0);
    *(undefined1 *)(param_2 + 0x11) = 1;
    *(float *)(param_1 + 0x644c) = param_4;
    *(undefined1 *)(param_2 + 0x43) = 1;
    uVar15 = *(uint *)(param_1 + 0xf0c) | 0x100000;
    if (param_4 == 0.0) {
      uVar15 = *(uint *)(param_1 + 0xf0c) & 0xffefffff;
    }
    *(uint *)(param_1 + 0xf0c) = uVar15;
    return;
  case 0x22:
    *(float *)(param_1 + 0x6930) = ((float)((uint)param_4 >> 0x10 & 0xff) + 0.0) / 255.0;
    *(float *)(param_1 + 0x6934) = ((float)((uint)param_4 >> 8 & 0xff) + 0.0) / 255.0;
    *(float *)(param_1 + 0x6938) = ((float)((uint)param_4 & 0xff) + 0.0) / 255.0;
    *(float *)(param_1 + 0x693c) = ((float)((uint)param_4 >> 0x18) + 0.0) / 255.0;
    *(undefined1 *)(param_2 + 0x11) = 1;
    *(undefined4 *)(param_1 + 0x63b0) = *(undefined4 *)(param_1 + 0x6930);
    *(undefined4 *)(param_1 + 0x63b4) = *(undefined4 *)(param_1 + 0x6934);
    *(undefined4 *)(param_1 + 0x63b8) = *(undefined4 *)(param_1 + 0x6938);
    *(undefined1 *)(param_2 + 0x43) = 1;
    return;
  case 0x23:
    *(float *)(param_1 + 0x68f8) = param_4;
    *(undefined1 *)(param_2 + 0x11) = 1;
    *(float *)(param_1 + 0x7588) = param_4;
    *(undefined4 *)(param_1 + 0xf30) = *(undefined4 *)(param_1 + 0xf30);
    *(uint *)(param_1 + 0xf34) =
         *(uint *)(param_1 + 0xf34) & 0xf3ffffff | ((uint)param_4 & 3) << 0x1a;
    *(undefined1 *)(param_2 + 8) = 1;
    return;
  case 0x24:
    if (1e+37 <= ABS(param_4)) {
      param_4 = (float)((uint)param_4 & 0x80000000 | 0x7cf0bdc2);
    }
    *(float *)(param_1 + 0x68e0) = param_4;
    *(float *)(param_1 + 0x68dc) = *(float *)(param_1 + 0x68e4) - param_4;
    *(undefined1 *)(param_2 + 0x11) = 1;
    *(undefined4 *)(param_1 + 0x6448) = *(undefined4 *)(param_1 + 0x68dc);
    *(undefined1 *)(param_2 + 0x43) = 1;
    goto LAB_10050b79;
  case 0x25:
    if (1e+37 <= ABS(param_4)) {
      param_4 = (float)((uint)param_4 & 0x80000000 | 0x7cf0bdc2);
    }
    *(float *)(param_1 + 0x68e4) = param_4;
    *(float *)(param_1 + 0x68dc) = param_4 - *(float *)(param_1 + 0x68e0);
    *(undefined1 *)(param_2 + 0x11) = 1;
    *(undefined4 *)(param_1 + 0x6444) = *(undefined4 *)(param_1 + 0x68e4);
    *(undefined4 *)(param_1 + 0x6448) = *(undefined4 *)(param_1 + 0x68dc);
    *(undefined1 *)(param_2 + 0x43) = 1;
    *(undefined4 *)(param_1 + 0x5114) = *(undefined4 *)(param_1 + 0x68e4);
LAB_10050b79:
    *(undefined4 *)(param_1 + 0x5118) = *(undefined4 *)(param_1 + 0x68dc);
    *(undefined1 *)(param_2 + 0x34) = 1;
    return;
  case 0x26:
    *(float *)(param_1 + 0x68e8) = param_4;
    *(undefined1 *)(param_2 + 0x11) = 1;
    *(undefined4 *)(param_1 + 0x6440) = *(undefined4 *)(param_1 + 0x68e8);
    *(undefined1 *)(param_2 + 0x43) = 1;
    *(undefined4 *)(param_1 + 0x5110) = *(undefined4 *)(param_1 + 0x68e8);
    *(undefined1 *)(param_2 + 0x34) = 1;
    return;
  case 0x30:
    *(uint *)(param_1 + 0x68f0) = (uint)(param_4 != 0.0);
    *(undefined1 *)(param_2 + 0x11) = 1;
    uVar15 = *(uint *)(param_1 + 0xf0c) | 0x10000000;
    if (param_4 == 0.0) {
      uVar15 = *(uint *)(param_1 + 0xf0c) & 0xefffffff;
    }
    *(uint *)(param_1 + 0xf0c) = uVar15;
    return;
  case 0x34:
    *(uint *)(param_1 + 0x70c) = (uint)(param_4 != 0.0);
    *(uint *)(param_1 + 0xadc) = (uint)(param_4 != 0.0);
    *(undefined1 *)(param_2 + 0xb) = 1;
    return;
  case 0x35:
    if ((uint)param_4 < 9) {
      uVar18 = *(undefined4 *)(&DAT_100d2f28 + (int)param_4 * 4);
      *(undefined4 *)(param_1 + 0x724) = uVar18;
      *(undefined4 *)(param_1 + 0x714) = uVar18;
      *(undefined4 *)(param_1 + 0xae4) = uVar18;
      *(undefined1 *)(param_2 + 0xb) = 1;
      return;
    }
    break;
  case 0x36:
    if ((uint)param_4 < 9) {
      uVar18 = *(undefined4 *)(&DAT_100d2f28 + (int)param_4 * 4);
      *(undefined4 *)(param_1 + 0x728) = uVar18;
      *(undefined4 *)(param_1 + 0x718) = uVar18;
      *(undefined4 *)(param_1 + 0xae8) = uVar18;
      *(undefined1 *)(param_2 + 0xb) = 1;
      return;
    }
    break;
  case 0x37:
    if ((uint)param_4 < 9) {
      uVar18 = *(undefined4 *)(&DAT_100d2f28 + (int)param_4 * 4);
      *(undefined4 *)(param_1 + 0x72c) = uVar18;
      *(undefined4 *)(param_1 + 0x71c) = uVar18;
      *(undefined4 *)(param_1 + 0xaec) = uVar18;
      *(undefined1 *)(param_2 + 0xb) = 1;
      return;
    }
    break;
  case 0x38:
    if ((uint)param_4 < 9) {
      uVar18 = *(undefined4 *)(&DAT_100d2f4c + (int)param_4 * 4);
      *(undefined4 *)(param_1 + 0x730) = uVar18;
      *(undefined4 *)(param_1 + 0x720) = uVar18;
      *(undefined4 *)(param_1 + 0xaf0) = uVar18;
      *(undefined1 *)(param_2 + 0xb) = 1;
      return;
    }
    break;
  case 0x39:
    *(byte *)(param_1 + 0x74f0) = param_4._0_1_;
    *(undefined1 *)(param_2 + 0xb) = 1;
    return;
  case 0x3a:
    *(byte *)(param_1 + 0x710) = param_4._0_1_;
    *(byte *)(param_1 + 0xae0) = param_4._0_1_;
    *(undefined1 *)(param_2 + 0xb) = 1;
    return;
  case 0x3b:
    *(byte *)(param_1 + 0x711) = param_4._0_1_;
    *(byte *)(param_1 + 0xae1) = param_4._0_1_;
    *(undefined1 *)(param_2 + 0xb) = 1;
    return;
  case 0x3c:
    *(float *)(param_1 + 0x6940) = ((float)((uint)param_4 >> 0x10 & 0xff) + 0.0) / 255.0;
    *(float *)(param_1 + 0x6944) = ((float)((uint)param_4 >> 8 & 0xff) + 0.0) / 255.0;
    *(float *)(param_1 + 0x6948) = ((float)((uint)param_4 & 0xff) + 0.0) / 255.0;
    *(float *)(param_1 + 0x694c) = ((float)((uint)param_4 >> 0x18) + 0.0) / 255.0;
    *(undefined1 *)(param_2 + 0x11) = 1;
    *(undefined4 *)(param_1 + 0x6450) = *(undefined4 *)(param_1 + 0x6940);
    *(undefined4 *)(param_1 + 0x6454) = *(undefined4 *)(param_1 + 0x6944);
    *(undefined4 *)(param_1 + 0x6458) = *(undefined4 *)(param_1 + 0x6948);
    *(undefined4 *)(param_1 + 0x645c) = *(undefined4 *)(param_1 + 0x694c);
    *(undefined1 *)(param_2 + 0x43) = 1;
    return;
  case 0x80:
    *(uint *)(param_1 + 0x75a8) = *(uint *)(param_1 + 0x75a8) & 0xfffffff0 | (uint)param_4 & 0xf;
    return;
  case 0x81:
    *(uint *)(param_1 + 0x75a8) =
         *(uint *)(param_1 + 0x75a8) & 0xffffff0f | ((uint)param_4 & 0xf) << 4;
    return;
  case 0x82:
    *(uint *)(param_1 + 0x75a8) =
         *(uint *)(param_1 + 0x75a8) & 0xfffff0ff | ((uint)param_4 & 0xf) << 8;
    return;
  case 0x83:
    *(uint *)(param_1 + 0x75a8) =
         *(uint *)(param_1 + 0x75a8) & 0xffff0fff | ((uint)param_4 & 0xf) << 0xc;
    return;
  case 0x84:
    *(uint *)(param_1 + 0x75a8) =
         *(uint *)(param_1 + 0x75a8) & 0xfff0ffff | ((uint)param_4 & 0xf) << 0x10;
    return;
  case 0x85:
    *(uint *)(param_1 + 0x75a8) =
         *(uint *)(param_1 + 0x75a8) & 0xff0fffff | ((uint)param_4 & 0xf) << 0x14;
    return;
  case 0x86:
    *(uint *)(param_1 + 0x75a8) =
         *(uint *)(param_1 + 0x75a8) & 0xf0ffffff | ((uint)param_4 & 0xf) << 0x18;
    return;
  case 0x87:
    *(uint *)(param_1 + 0x75a8) = *(uint *)(param_1 + 0x75a8) & 0xfffffff | (int)param_4 << 0x1c;
    return;
  case 0x89:
    *(uint *)(param_1 + 0x68cc) = (uint)(param_4 != 0.0);
    *(undefined1 *)(param_2 + 0x11) = 1;
    return;
  case 0x8b:
    *(float *)(param_1 + 0x6920) = ((float)((uint)param_4 >> 0x10 & 0xff) + 0.0) / 255.0;
    *(float *)(param_1 + 0x6924) = ((float)((uint)param_4 >> 8 & 0xff) + 0.0) / 255.0;
    *(float *)(param_1 + 0x6928) = ((float)((uint)param_4 & 0xff) + 0.0) / 255.0;
    *(float *)(param_1 + 0x692c) = ((float)((uint)param_4 >> 0x18) + 0.0) / 255.0;
    *(undefined1 *)(param_2 + 0x11) = 1;
    return;
  case 0x8c:
    *(float *)(param_1 + 0x68fc) = param_4;
    *(undefined1 *)(param_2 + 0x11) = 1;
    *(undefined4 *)(param_1 + 0x511c) = *(undefined4 *)(param_1 + 0x68fc);
    *(undefined1 *)(param_2 + 0x34) = 1;
    uVar15 = *(uint *)(param_1 + 0xf0c) & 0xfcffffff;
    *(uint *)(param_1 + 0xf0c) = uVar15;
    if ((uint)param_4 < 4) {
      *(uint *)(param_1 + 0xf0c) = (int)param_4 << 0x18 | uVar15;
      return;
    }
    break;
  case 0x8d:
    *(bool *)(param_1 + 0x75af) = param_4 != 0.0;
    if (param_4 == 0.0) {
      *(undefined4 *)(param_1 + 28000) = 0;
      *(undefined4 *)(param_1 + 0x6d64) = 0;
      *(undefined4 *)(param_1 + 0x6d68) = 0;
      *(undefined4 *)(param_1 + 0x6d6c) = 0;
      param_4 = (float)(*(uint *)(param_1 + 0xf08) | 0xff);
      uVar13 = *(uint *)(param_1 + 0xf04) | 0xff;
      uVar15 = *(uint *)(param_1 + 0xef4) & 0xffffff00;
    }
    else {
      iVar16 = *(int *)(param_1 + 0x7578);
      *(int *)(param_1 + 28000) = iVar16;
      *(undefined4 *)(param_1 + 0x6d64) = *(undefined4 *)(param_1 + 0x757c);
      *(undefined4 *)(param_1 + 0x6d68) = *(undefined4 *)(param_1 + 0x7580);
      *(undefined4 *)(param_1 + 0x6d6c) = *(undefined4 *)(param_1 + 0x7584);
      uVar13 = *(uint *)(param_1 + 0xf04);
      uVar15 = (iVar16 << 4 ^ *(uint *)(param_1 + 0xef4)) & 0x30 ^ *(uint *)(param_1 + 0xef4);
      *(uint *)(param_1 + 0xef4) = uVar15;
      uVar7 = -(uint)(iVar16 != 1) & 0x30;
      uVar8 = 0x30;
      *(uint *)(param_1 + 0xf04) = uVar13 & 0xffffffcf | uVar7;
      uVar2 = *(uint *)(param_1 + 0xf08);
      if (iVar16 == 2) {
        uVar8 = 0;
      }
      *(uint *)(param_1 + 0xf08) = uVar2 & 0xffffffcf | uVar8;
      iVar16 = *(int *)(param_1 + 0x757c);
      uVar15 = (iVar16 << 6 ^ uVar15) & 0xc0 ^ uVar15;
      *(uint *)(param_1 + 0xef4) = uVar15;
      uVar9 = -(uint)(iVar16 != 1) & 0xc0;
      *(uint *)(param_1 + 0xf04) = uVar13 & 0xffffff0f | uVar7 | uVar9;
      uVar10 = 0xc0;
      if (iVar16 == 2) {
        uVar10 = 0;
      }
      *(uint *)(param_1 + 0xf08) = uVar2 & 0xffffff0f | uVar8 | uVar10;
      uVar14 = *(uint *)(param_1 + 0x7580);
      uVar15 = (uVar15 ^ uVar14) & 3 ^ uVar15;
      *(uint *)(param_1 + 0xef4) = uVar15;
      uVar11 = -(uint)(uVar14 != 1) & 3;
      *(uint *)(param_1 + 0xf04) = uVar13 & 0xffffff0c | uVar7 | uVar9 | uVar11;
      uVar12 = 3;
      if (uVar14 == 2) {
        uVar12 = 0;
      }
      *(uint *)(param_1 + 0xf08) = uVar2 & 0xffffff0c | uVar8 | uVar10 | uVar12;
      iVar16 = *(int *)(param_1 + 0x7584);
      uVar14 = 0xc;
      if (iVar16 == 2) {
        uVar14 = 0;
      }
      param_4 = (float)(uVar14 | uVar2 & 0xffffff00 | uVar8 | uVar10 | uVar12);
      uVar13 = -(uint)(iVar16 != 1) & 0xc | uVar13 & 0xffffff00 | uVar7 | uVar9 | uVar11;
      uVar15 = (iVar16 << 2 ^ uVar15) & 0xc ^ uVar15;
    }
    *(uint *)(param_1 + 0xef4) = uVar15;
    *(float *)(param_1 + 0xf08) = param_4;
    *(uint *)(param_1 + 0xf04) = uVar13;
    *(undefined1 *)(param_2 + 0x11) = 1;
    return;
  case 0x8e:
    *(uint *)(param_1 + 0x68c0) = (uint)(param_4 != 0.0);
    *(undefined1 *)(param_2 + 0x11) = 1;
    uVar15 = *(uint *)(param_1 + 0xf0c) | 0x20000000;
    if (param_4 == 0.0) {
      uVar15 = *(uint *)(param_1 + 0xf0c) & 0xdfffffff;
    }
    *(uint *)(param_1 + 0xf0c) = uVar15;
    return;
  case 0x8f:
    *(uint *)(param_1 + 0x68c4) = (uint)(param_4 != 0.0);
    *(undefined1 *)(param_2 + 0x11) = 1;
    uVar15 = *(uint *)(param_1 + 0xf0c) | 0x800000;
    if (param_4 == 0.0) {
      uVar15 = *(uint *)(param_1 + 0xf0c) & 0xff7fffff;
    }
    *(uint *)(param_1 + 0xf0c) = uVar15;
    return;
  case 0x91:
    *(float *)(param_1 + 0x7578) = param_4;
    if (*(char *)(param_1 + 0x75af) != '\0') {
      *(float *)(param_1 + 28000) = param_4;
      *(undefined1 *)(param_2 + 0x11) = 1;
      *(uint *)(param_1 + 0xef4) =
           *(uint *)(param_1 + 0xef4) & 0xffffffcf | ((uint)param_4 & 3) << 4;
      uVar15 = 0x30;
      *(uint *)(param_1 + 0xf04) =
           *(uint *)(param_1 + 0xf04) & 0xffffffcf | -(uint)(param_4 != 1.4013e-45) & 0x30;
      uVar13 = *(uint *)(param_1 + 0xf08) & 0xffffffcf;
LAB_100514fd:
      if (param_4 == 2.8026e-45) {
        uVar15 = 0;
      }
      *(uint *)(param_1 + 0xf08) = uVar13 | uVar15;
      return;
    }
    break;
  case 0x92:
    *(float *)(param_1 + 0x757c) = param_4;
    if (*(char *)(param_1 + 0x75af) != '\0') {
      *(float *)(param_1 + 0x6d64) = param_4;
      *(undefined1 *)(param_2 + 0x11) = 1;
      *(uint *)(param_1 + 0xef4) =
           *(uint *)(param_1 + 0xef4) & 0xffffff3f | ((uint)param_4 & 3) << 6;
      uVar15 = 0xc0;
      *(uint *)(param_1 + 0xf04) =
           *(uint *)(param_1 + 0xf04) & 0xffffff3f | -(uint)(param_4 != 1.4013e-45) & 0xc0;
      uVar13 = *(uint *)(param_1 + 0xf08) & 0xffffff3f;
      goto LAB_100514fd;
    }
    break;
  case 0x93:
    *(float *)(param_1 + 0x7580) = param_4;
    if (*(char *)(param_1 + 0x75af) != '\0') {
      *(float *)(param_1 + 0x6d68) = param_4;
      *(undefined1 *)(param_2 + 0x11) = 1;
      *(uint *)(param_1 + 0xef4) = *(uint *)(param_1 + 0xef4) & 0xfffffffc | (uint)param_4 & 3;
      uVar15 = 3;
      *(uint *)(param_1 + 0xf04) =
           *(uint *)(param_1 + 0xf04) & 0xfffffffc | -(uint)(param_4 != 1.4013e-45) & 3;
      uVar13 = *(uint *)(param_1 + 0xf08) & 0xfffffffc;
      goto LAB_100514fd;
    }
    break;
  case 0x94:
    *(float *)(param_1 + 0x7584) = param_4;
    if (*(char *)(param_1 + 0x75af) != '\0') {
      *(float *)(param_1 + 0x6d6c) = param_4;
      *(undefined1 *)(param_2 + 0x11) = 1;
      *(uint *)(param_1 + 0xef4) =
           *(uint *)(param_1 + 0xef4) & 0xfffffff3 | ((uint)param_4 & 3) << 2;
      uVar15 = 0xc;
      *(uint *)(param_1 + 0xf04) =
           *(uint *)(param_1 + 0xf04) & 0xfffffff3 | -(uint)(param_4 != 1.4013e-45) & 0xc;
      uVar13 = *(uint *)(param_1 + 0xf08) & 0xfffffff3;
      goto LAB_100514fd;
    }
    break;
  case 0x97:
    *(uint *)(param_1 + 0x6e74) = (uint)(param_4 == 3.57331e-43);
    if (param_4 == 3.58732e-43) {
      param_4 = 7.00649e-45;
    }
    else if (3 < (uint)param_4) {
      param_4 = 0.0;
    }
    *(float *)(param_1 + 0x759c) = param_4;
    uVar15 = *(uint *)(param_1 + 0xf0c) | 0x200000;
    if (param_4 != 3.57331e-43) {
      uVar15 = *(uint *)(param_1 + 0xf0c) & 0xffdfffff;
    }
    *(uint *)(param_1 + 0xf0c) = uVar15;
    return;
  case 0x98:
    *(uint *)(param_1 + 0x6dd0) = -(uint)(((uint)param_4 & 1) != 0);
    *(uint *)(param_1 + 0x6dd4) = -(uint)(((uint)param_4 & 2) != 0);
    *(uint *)(param_1 + 0x6dd8) = -(uint)(((uint)param_4 & 4) != 0);
    *(uint *)(param_1 + 0x6ddc) = -(uint)(((uint)param_4 & 8) != 0);
    *(uint *)(param_1 + 0x6de0) = -(uint)(((uint)param_4 & 0x10) != 0);
    *(uint *)(param_1 + 0x6de4) = -(uint)(((uint)param_4 & 0x20) != 0);
    *(uint *)(param_1 + 0x75a0) = (uint)param_4 & 0x3f;
    *(undefined1 *)(param_2 + 0x11) = 1;
    *(undefined4 *)(param_1 + 0x6420) = *(undefined4 *)(param_1 + 0x6dd0);
    *(undefined4 *)(param_1 + 0x6424) = *(undefined4 *)(param_1 + 0x6dd4);
    *(undefined4 *)(param_1 + 0x6428) = *(undefined4 *)(param_1 + 0x6dd8);
    *(undefined4 *)(param_1 + 0x642c) = *(undefined4 *)(param_1 + 0x6ddc);
    *(undefined4 *)(param_1 + 0x6430) = *(undefined4 *)(param_1 + 0x6de0);
    *(undefined4 *)(param_1 + 0x6434) = *(undefined4 *)(param_1 + 0x6de4);
    *(undefined1 *)(param_2 + 0x43) = 1;
    *(undefined1 *)(param_2 + 8) = 1;
    return;
  case 0x9a:
    *(float *)(param_1 + 0x6e80) = param_4;
    goto LAB_10051723;
  case 0x9b:
    *(float *)(param_1 + 0x6e88) = param_4;
    goto LAB_10051723;
  case 0x9c:
    *(char *)(param_1 + 0x75b9) = -(param_4 != 0.0);
    return;
  case 0x9d:
    *(uint *)(param_1 + 0x6e90) = (uint)(param_4 != 0.0);
    *(undefined1 *)(param_2 + 0x11) = 1;
    *(bool *)(param_1 + 0x75b6) = param_4 != 0.0;
    return;
  case 0x9e:
    *(float *)(param_1 + 0x6e94) = param_4;
    *(undefined1 *)(param_2 + 0x11) = 1;
    return;
  case 0x9f:
    *(float *)(param_1 + 0x6e98) = param_4;
    *(undefined1 *)(param_2 + 0x11) = 1;
    return;
  case 0xa0:
    *(float *)(param_1 + 0x6e9c) = param_4;
    *(undefined1 *)(param_2 + 0x11) = 1;
    return;
  case 0xa2:
    *(float *)((int)this + 0xe38) = param_4;
    *(undefined1 *)((int)this + 0xf66c) = 1;
    return;
  case 0xa6:
    *(float *)(param_1 + 0x6e84) = param_4;
LAB_10051723:
    *(undefined1 *)(param_2 + 0x11) = 1;
    if ((*(float *)(param_1 + 0x6e80) != 1.0) &&
       ((*(float *)(param_1 + 0x6e88) != 1.0 || (*(float *)(param_1 + 0x6e84) != 1.0)))) {
      *(undefined1 *)(param_1 + 0x75b7) = 1;
      return;
    }
    *(undefined1 *)(param_1 + 0x75b7) = 0;
    return;
  case 0xa7:
    *(uint *)(param_1 + 0x6e70) = (uint)(param_4 != 0.0);
    *(undefined1 *)(param_2 + 0x11) = 1;
    return;
  case 0xa8:
    bVar4 = param_4._0_1_ & 0xf;
    *(byte *)(param_1 + 0xbd4) = bVar4;
    *(byte *)(param_1 + 0xb54) = bVar4;
    *(byte *)(param_1 + 0xcd4) = bVar4;
    *(byte *)(param_1 + 0xc54) = bVar4;
    *(undefined1 *)(param_2 + 0xc) = 1;
    return;
  case 0xaa:
    *(float *)(param_1 + 0x6e78) = param_4;
    *(undefined1 *)(param_2 + 0x11) = 1;
    return;
  case 0xab:
    if (5 < (uint)param_4) {
      param_4 = 1.4013e-45;
    }
    uVar18 = *(undefined4 *)(&DAT_100d307c + (int)param_4 * 4);
    *(undefined4 *)(param_1 + 0xcc4) = uVar18;
    *(undefined4 *)(param_1 + 0xc44) = uVar18;
    *(undefined4 *)(param_1 + 0xbd0) = uVar18;
    *(undefined4 *)(param_1 + 0xb50) = uVar18;
    *(undefined4 *)(param_1 + 0xbc4) = uVar18;
    *(undefined4 *)(param_1 + 0xb44) = uVar18;
    *(undefined4 *)(param_1 + 0xce4) = uVar18;
    *(undefined4 *)(param_1 + 0xc64) = uVar18;
    *(undefined4 *)(param_1 + 0xbf0) = uVar18;
    *(undefined4 *)(param_1 + 0xb70) = uVar18;
    *(undefined4 *)(param_1 + 0xbe4) = uVar18;
    *(undefined4 *)(param_1 + 0xb64) = uVar18;
    *(undefined4 *)(param_1 + 0xd04) = uVar18;
    *(undefined4 *)(param_1 + 0xc84) = uVar18;
    *(undefined4 *)(param_1 + 0xc10) = uVar18;
    *(undefined4 *)(param_1 + 0xb90) = uVar18;
    *(undefined4 *)(param_1 + 0xc04) = uVar18;
    *(undefined4 *)(param_1 + 0xb84) = uVar18;
    *(undefined4 *)(param_1 + 0xd24) = uVar18;
    *(undefined4 *)(param_1 + 0xca4) = uVar18;
    *(undefined4 *)(param_1 + 0xc30) = uVar18;
    *(undefined4 *)(param_1 + 0xbb0) = uVar18;
    *(undefined4 *)(param_1 + 0xc24) = uVar18;
    *(undefined4 *)(param_1 + 0xba4) = uVar18;
    *(undefined1 *)(param_2 + 0xc) = 1;
    return;
  case 0xac:
    uVar13 = *(uint *)(param_1 + 0x68bc) & 0xfffffffd;
    uVar15 = *(uint *)(param_1 + 0x68bc) | 2;
    bVar17 = param_4 == 4.2039e-45;
    goto LAB_10051ef4;
  case 0xad:
    uVar13 = *(uint *)(param_1 + 0x68bc) & 0xfffffffb;
    uVar15 = *(uint *)(param_1 + 0x68bc) | 4;
    bVar17 = param_4 == 2.8026e-45;
LAB_10051ef4:
    if (!bVar17) {
      uVar15 = uVar13;
    }
LAB_10051ef7:
    *(uint *)(param_1 + 0x68bc) = uVar15;
    *(undefined1 *)(param_2 + 0x11) = 1;
    break;
  case 0xae:
    *(uint *)(param_1 + 0xd9c) = (uint)(param_4 != 0.0);
    *(uint *)(param_1 + 0xd74) = (uint)(param_4 != 0.0);
    *(undefined1 *)(param_2 + 0xd) = 1;
    return;
  case 0xaf:
    *(float *)(param_1 + 0xd6c) = param_4;
    *(undefined1 *)(param_2 + 0xd) = 1;
    return;
  case 0xb2:
    *(float *)(param_1 + 0x6eb0) = param_4;
    if (1.0 <= param_4) {
      if (8.0 < param_4) {
        *(undefined4 *)(param_1 + 0x6eb0) = 0x41000000;
      }
    }
    else {
      *(undefined4 *)(param_1 + 0x6eb0) = 0x3f800000;
    }
    *(undefined1 *)(param_2 + 0x11) = 1;
    *(undefined4 *)(param_1 + 0x5190) = *(undefined4 *)(param_1 + 0x6eb0);
    *(undefined1 *)(param_2 + 0x34) = 1;
    return;
  case 0xb3:
    *(float *)(param_1 + 0x6eb4) = param_4;
    if (1.0 <= param_4) {
      if (8.0 < param_4) {
        *(undefined4 *)(param_1 + 0x6eb4) = 0x41000000;
      }
    }
    else {
      *(undefined4 *)(param_1 + 0x6eb4) = 0x3f800000;
    }
    *(undefined1 *)(param_2 + 0x11) = 1;
    *(undefined4 *)(param_1 + 0x5194) = *(undefined4 *)(param_1 + 0x6eb4);
    *(undefined1 *)(param_2 + 0x34) = 1;
    return;
  case 0xb4:
    *(float *)(param_1 + 0x6ea0) = param_4;
    *(undefined1 *)(param_2 + 0x11) = 1;
    *(undefined4 *)(param_1 + 0x5180) = *(undefined4 *)(param_1 + 0x6ea0);
    *(undefined1 *)(param_2 + 0x34) = 1;
    return;
  case 0xb5:
    *(float *)(param_1 + 0x6ea4) = param_4;
    *(undefined1 *)(param_2 + 0x11) = 1;
    *(undefined4 *)(param_1 + 0x5184) = *(undefined4 *)(param_1 + 0x6ea4);
    *(undefined1 *)(param_2 + 0x34) = 1;
    return;
  case 0xb6:
    *(float *)(param_1 + 0x6ea8) = param_4;
    *(undefined1 *)(param_2 + 0x11) = 1;
    *(undefined4 *)(param_1 + 0x5188) = *(undefined4 *)(param_1 + 0x6ea8);
    *(undefined1 *)(param_2 + 0x34) = 1;
    return;
  case 0xb7:
    *(float *)(param_1 + 0x6eac) = param_4;
    *(undefined1 *)(param_2 + 0x11) = 1;
    *(undefined4 *)(param_1 + 0x518c) = *(undefined4 *)(param_1 + 0x6eac);
    *(undefined1 *)(param_2 + 0x34) = 1;
    return;
  case 0xb8:
    uVar15 = *(uint *)(param_1 + 0x68bc) | 1;
    if (param_4 == 0.0) {
      uVar15 = *(uint *)(param_1 + 0x68bc) & 0xfffffffe;
    }
    goto LAB_10051ef7;
  case 0xb9:
    *(bool *)(param_1 + 0x75bb) = param_4 != 0.0;
    *(undefined1 *)(param_2 + 0xb) = 1;
    return;
  case 0xba:
    *(undefined4 *)(param_1 + 0xaf4) = *(undefined4 *)(&DAT_100d2f28 + (int)param_4 * 4);
    *(undefined1 *)(param_2 + 0xb) = 1;
    return;
  case 0xbb:
    *(undefined4 *)(param_1 + 0xaf8) = *(undefined4 *)(&DAT_100d2f28 + (int)param_4 * 4);
    *(undefined1 *)(param_2 + 0xb) = 1;
    return;
  case 0xbc:
    *(undefined4 *)(param_1 + 0xafc) = *(undefined4 *)(&DAT_100d2f28 + (int)param_4 * 4);
    *(undefined1 *)(param_2 + 0xb) = 1;
    return;
  case 0xbd:
    *(undefined4 *)(param_1 + 0xb00) = *(undefined4 *)(&DAT_100d2f4c + (int)param_4 * 4);
    *(undefined1 *)(param_2 + 0xb) = 1;
    return;
  case 0xbe:
    bVar4 = param_4._0_1_ & 0xf;
    *(byte *)(param_1 + 0xcf4) = bVar4;
    *(byte *)(param_1 + 0xc74) = bVar4;
    *(byte *)(param_1 + 0xbf4) = bVar4;
    *(byte *)(param_1 + 0xb74) = bVar4;
    *(undefined1 *)(param_2 + 0xc) = 1;
    return;
  case 0xbf:
    bVar4 = param_4._0_1_ & 0xf;
    *(byte *)(param_1 + 0xd14) = bVar4;
    *(byte *)(param_1 + 0xc94) = bVar4;
    *(byte *)(param_1 + 0xc14) = bVar4;
    *(byte *)(param_1 + 0xb94) = bVar4;
    *(undefined1 *)(param_2 + 0xc) = 1;
    return;
  case 0xc0:
    bVar4 = param_4._0_1_ & 0xf;
    *(byte *)(param_1 + 0xd34) = bVar4;
    *(byte *)(param_1 + 0xcb4) = bVar4;
    *(byte *)(param_1 + 0xc34) = bVar4;
    *(byte *)(param_1 + 0xbb4) = bVar4;
    *(undefined1 *)(param_2 + 0xc) = 1;
    return;
  case 0xc1:
    *(float *)(param_1 + 0xdd0) = ((float)((uint)param_4 >> 0x10 & 0xff) + 0.0) / 255.0;
    *(float *)(param_1 + 0xdd4) = ((float)((uint)param_4 >> 8 & 0xff) + 0.0) / 255.0;
    *(float *)(param_1 + 0xdd8) = ((float)((uint)param_4 & 0xff) + 0.0) / 255.0;
    *(float *)(param_1 + 0xddc) = ((float)((uint)param_4 >> 0x18) + 0.0) / 255.0;
    *(undefined1 *)(param_2 + 0xc) = 1;
    return;
  case 0xc2:
    *(bool *)(param_1 + 0x75ad) = param_4 != 0.0;
    *(undefined1 *)(param_2 + 10) = 1;
    return;
  case 0xc3:
    *(float *)(param_1 + 0xde0) = param_4;
    *(undefined1 *)(param_2 + 0xd) = 1;
    return;
  case 0xce:
    *(bool *)(param_1 + 0x75ba) = param_4 != 0.0;
    *(undefined1 *)(param_2 + 0xc) = 1;
    return;
  case 0xcf:
    if ((uint)param_4 < 0x10) {
      uVar18 = *(undefined4 *)(&DAT_100d3000 + (int)param_4 * 4);
      uVar3 = *(undefined4 *)(&DAT_100d2f80 + (int)param_4 * 4);
      *(undefined4 *)(param_1 + 0xc48) = uVar18;
      *(undefined4 *)(param_1 + 0xcc8) = uVar3;
      if (param_4 == 1.54143e-44) {
        *(undefined4 *)(param_1 + 0xccc) = 6;
        *(undefined4 *)(param_1 + 0xc4c) = 6;
      }
      else if (param_4 == 1.82169e-44) {
        *(undefined4 *)(param_1 + 0xccc) = 5;
        *(undefined4 *)(param_1 + 0xc4c) = 5;
      }
      *(undefined4 *)(param_1 + 0xc68) = uVar18;
      *(undefined4 *)(param_1 + 0xce8) = uVar3;
      if (param_4 == 1.82169e-44) {
        *(undefined4 *)(param_1 + 0xc6c) = *(undefined4 *)(param_1 + 0xc4c);
        *(undefined4 *)(param_1 + 0xc88) = uVar18;
        *(undefined4 *)(param_1 + 0xd08) = uVar3;
        *(undefined4 *)(param_1 + 0xc8c) = *(undefined4 *)(param_1 + 0xc4c);
        *(undefined4 *)(param_1 + 0xca8) = uVar18;
        *(undefined4 *)(param_1 + 0xd28) = uVar3;
        *(undefined4 *)(param_1 + 0xcac) = *(undefined4 *)(param_1 + 0xc4c);
      }
      else {
        bVar17 = param_4 == 1.54143e-44;
        if (bVar17) {
          *(undefined4 *)(param_1 + 0xc6c) = *(undefined4 *)(param_1 + 0xc4c);
        }
        *(undefined4 *)(param_1 + 0xc88) = uVar18;
        *(undefined4 *)(param_1 + 0xd08) = uVar3;
        if (bVar17) {
          *(undefined4 *)(param_1 + 0xc8c) = *(undefined4 *)(param_1 + 0xc4c);
        }
        *(undefined4 *)(param_1 + 0xca8) = uVar18;
        *(undefined4 *)(param_1 + 0xd28) = uVar3;
        if (bVar17) {
          *(undefined4 *)(param_1 + 0xcac) = *(undefined4 *)(param_1 + 0xc4c);
          *(undefined1 *)(param_2 + 0xc) = 1;
          return;
        }
      }
      *(undefined1 *)(param_2 + 0xc) = 1;
      return;
    }
    break;
  case 0xd0:
    if ((uint)param_4 < 0x10) {
      uVar18 = *(undefined4 *)(&DAT_100d3000 + (int)param_4 * 4);
      uVar3 = *(undefined4 *)(&DAT_100d2f80 + (int)param_4 * 4);
      *(undefined4 *)(param_1 + 0xc4c) = uVar18;
      *(undefined4 *)(param_1 + 0xccc) = uVar3;
      *(undefined4 *)(param_1 + 0xcec) = uVar3;
      *(undefined4 *)(param_1 + 0xd0c) = uVar3;
      *(undefined4 *)(param_1 + 0xd2c) = uVar3;
      *(undefined4 *)(param_1 + 0xc6c) = uVar18;
      *(undefined4 *)(param_1 + 0xc8c) = uVar18;
      *(undefined4 *)(param_1 + 0xcac) = uVar18;
      *(undefined1 *)(param_2 + 0xc) = 1;
      return;
    }
    break;
  case 0xd1:
    if (5 < (uint)param_4) {
      param_4 = 1.4013e-45;
    }
    uVar18 = *(undefined4 *)(&DAT_100d307c + (int)param_4 * 4);
    *(undefined4 *)(param_1 + 0xcd0) = uVar18;
    *(undefined4 *)(param_1 + 0xc50) = uVar18;
    *(undefined4 *)(param_1 + 0xc70) = uVar18;
    *(undefined4 *)(param_1 + 0xcf0) = uVar18;
    *(undefined4 *)(param_1 + 0xc90) = uVar18;
    *(undefined4 *)(param_1 + 0xd10) = uVar18;
    *(undefined4 *)(param_1 + 0xcb0) = uVar18;
    *(undefined4 *)(param_1 + 0xd30) = uVar18;
    *(undefined1 *)(param_2 + 0xc) = 1;
    return;
  default:
    goto switchD_10050122_default;
  }
switchD_10050122_default:
  return;
}

