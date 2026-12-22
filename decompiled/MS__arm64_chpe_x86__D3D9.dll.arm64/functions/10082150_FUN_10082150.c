/*
 * FUN_10082150 at 10082150
 * undefined FUN_10082150(void)
 * Address ranges: 10082150-10082a67
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10082150(int param_1,int param_2,int param_3,uint param_4,undefined4 param_5,uint param_6)

{
  byte *pbVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int extraout_w1;
  int extraout_w1_00;
  int extraout_w11;
  
  switch(param_5) {
  case 1:
    if (param_4 < 4) {
      *(uint *)(param_2 + param_4 * 0x80 + 0x7290) = param_6;
      *(undefined1 *)(param_3 + 0x11) = 1;
    }
    puVar2 = (uint *)(param_2 + param_4 * 4 + 0xe68);
    *puVar2 = *puVar2 & 0xffffffe0 | param_6 & 0x1f;
    *(byte *)(param_2 + param_4 + 0xeb0) = *(byte *)(param_6 + 0x101871b8) | (param_6 == 0xd) << 7;
    if (param_6 != 1) {
      pbVar1 = (byte *)(((int)param_4 >> 3) + param_2 + 0xec0);
      *pbVar1 = *pbVar1 & ((byte)(1 << (ulonglong)(param_4 & 7)) ^ 0xff);
      *(undefined1 *)(param_3 + 8) = 1;
      return;
    }
    pbVar1 = (byte *)(((int)param_4 >> 3) + param_2 + 0xec0);
    *pbVar1 = *pbVar1 | (byte)(1 << (ulonglong)(param_4 & 7));
    *(undefined1 *)(param_3 + 8) = 1;
    return;
  case 2:
    if (param_4 < 4) {
      iVar3 = param_2 + param_4 * 0x80;
      *(uint *)(iVar3 + 0x7294) = param_6 & 0xf;
      *(uint *)(iVar3 + 0x72a0) = param_6 >> 4;
      *(undefined1 *)(param_3 + 0x11) = 1;
    }
    uVar5 = param_4 * 4;
    puVar2 = (uint *)(uVar5 + param_2 + 0xe68);
    uVar4 = *puVar2;
    *puVar2 = (uVar4 ^ param_6 << 10) & 0x1c00 ^ uVar4;
    *(uint *)(param_2 + 0xe8c) =
         *(uint *)(param_2 + 0xe8c) & (0xf << (ulonglong)(uVar5 & 0x1f) ^ 0xffffffffU) |
         (param_6 >> 4) << (ulonglong)(uVar5 & 0x1f);
    pbVar1 = (byte *)(param_2 + param_4 + 0xea0);
    *pbVar1 = *pbVar1 & 0xfe | (param_6 & 0xf) == 2;
    *(undefined1 *)(param_3 + 8) = 1;
    return;
  case 3:
    if (param_4 < 4) {
      iVar3 = param_2 + param_4 * 0x80;
      *(uint *)(iVar3 + 0x7298) = param_6 & 0xf;
      *(uint *)(iVar3 + 0x72a4) = param_6 >> 4;
      *(undefined1 *)(param_3 + 0x11) = 1;
    }
    uVar5 = param_4 * 4;
    puVar2 = (uint *)(uVar5 + param_2 + 0xe68);
    uVar4 = *puVar2;
    *puVar2 = (uVar4 ^ param_6 << 0xd) & 0xe000 ^ uVar4;
    *(uint *)(param_2 + 0xe90) =
         *(uint *)(param_2 + 0xe90) & (0xf << (ulonglong)(uVar5 & 0x1f) ^ 0xffffffffU) |
         (param_6 >> 4) << (ulonglong)(uVar5 & 0x1f);
    pbVar1 = (byte *)(param_2 + param_4 + 0xea0);
    *pbVar1 = *pbVar1 & 0xfd | ((param_6 & 0xf) == 2) << 1;
    *(undefined1 *)(param_3 + 8) = 1;
    return;
  case 4:
    if (param_4 < 4) {
      *(uint *)(param_2 + param_4 * 0x80 + 0x72a8) = param_6;
      *(undefined1 *)(param_3 + 0x11) = 1;
    }
    puVar2 = (uint *)(param_2 + param_4 * 4 + 0xe68);
    uVar4 = *puVar2;
    *puVar2 = (uVar4 ^ param_6 << 5) & 0x3e0 ^ uVar4;
    *(byte *)(param_2 + param_4 + 0xeb8) = *(byte *)(param_6 + 0x101871b8) | (param_6 == 0xd) << 7;
    *(undefined1 *)(param_3 + 8) = 1;
    return;
  case 5:
    if (param_4 < 4) {
      iVar3 = param_2 + param_4 * 0x80;
      *(uint *)(iVar3 + 0x72ac) = param_6 & 0xf;
      *(uint *)(iVar3 + 0x72b4) = param_6 >> 4;
      *(undefined1 *)(param_3 + 0x11) = 1;
    }
    uVar5 = param_4 * 4;
    puVar2 = (uint *)(uVar5 + param_2 + 0xe68);
    uVar4 = *puVar2;
    *puVar2 = (uVar4 ^ param_6 << 0x10) & 0x70000 ^ uVar4;
    *(uint *)(param_2 + 0xe98) =
         *(uint *)(param_2 + 0xe98) & (0xf << (ulonglong)(uVar5 & 0x1f) ^ 0xffffffffU) |
         (param_6 >> 4) << (ulonglong)(uVar5 & 0x1f);
    pbVar1 = (byte *)(param_2 + param_4 + 0xea8);
    *pbVar1 = *pbVar1 & 0xfe | (param_6 & 0xf) == 2;
    *(undefined1 *)(param_3 + 8) = 1;
    return;
  case 6:
    if (param_4 < 4) {
      iVar3 = param_2 + param_4 * 0x80;
      *(uint *)(iVar3 + 0x72b0) = param_6 & 0xf;
      *(uint *)(iVar3 + 0x72b8) = param_6 >> 4;
      *(undefined1 *)(param_3 + 0x11) = 1;
    }
    uVar5 = param_4 * 4;
    puVar2 = (uint *)(uVar5 + param_2 + 0xe68);
    uVar4 = *puVar2;
    *puVar2 = (uVar4 ^ param_6 << 0x13) & 0x380000 ^ uVar4;
    *(uint *)(param_2 + 0xe9c) =
         *(uint *)(param_2 + 0xe9c) & (0xf << (ulonglong)(uVar5 & 0x1f) ^ 0xffffffffU) |
         (param_6 >> 4) << (ulonglong)(uVar5 & 0x1f);
    pbVar1 = (byte *)(param_2 + param_4 + 0xea8);
    *pbVar1 = *pbVar1 & 0xfd | ((param_6 & 0xf) == 2) << 1;
    *(undefined1 *)(param_3 + 8) = 1;
    return;
  case 7:
    if (param_4 < 4) {
      *(uint *)(param_2 + param_4 * 0x80 + 0x72c0) = param_6;
      *(undefined1 *)(param_3 + 0x11) = 1;
    }
    *(uint *)(param_2 + param_4 * 0x40 + 0x6470) = param_6;
    *(undefined1 *)(param_3 + 0x43) = 1;
    return;
  case 8:
    if (param_4 < 4) {
      *(uint *)(param_2 + param_4 * 0x80 + 0x72c8) = param_6;
      *(undefined1 *)(param_3 + 0x11) = 1;
    }
    *(uint *)(param_2 + param_4 * 0x40 + 0x6478) = param_6;
    *(undefined1 *)(param_3 + 0x43) = 1;
    return;
  case 9:
    if (param_4 < 4) {
      *(uint *)(param_2 + param_4 * 0x80 + 0x72c4) = param_6;
      *(undefined1 *)(param_3 + 0x11) = 1;
    }
    *(uint *)(param_2 + param_4 * 0x40 + 0x6474) = param_6;
    *(undefined1 *)(param_3 + 0x43) = 1;
    return;
  case 10:
    if (param_4 < 4) {
      *(uint *)(param_2 + param_4 * 0x80 + 0x72cc) = param_6;
      *(undefined1 *)(param_3 + 0x11) = 1;
    }
    *(uint *)(param_2 + param_4 * 0x40 + 0x647c) = param_6;
    *(undefined1 *)(param_3 + 0x43) = 1;
    return;
  case 0xb:
    if ((param_6 & 0x70000) != 0) {
      param_6 = param_6 & 0x70000 | param_4;
    }
    *(uint *)(param_2 + (param_4 + 0x6df) * 0x10) = param_6;
    *(undefined1 *)(param_3 + 0x11) = 1;
    FUN_1007ff70(param_1);
    param_4 = param_4 * 3;
    uVar5 = 7 << (ulonglong)(param_4 & 0x1f);
    puVar2 = (uint *)(extraout_w1 + 0xed8);
    *(uint *)(extraout_w1 + 0xec8) =
         (param_6 & 7) << (ulonglong)(param_4 & 0x1f) |
         *(uint *)(extraout_w1 + 0xec8) & (uVar5 ^ 0xffffffff);
    uVar4 = *puVar2 & (uVar5 ^ 0xffffffff);
    *puVar2 = uVar4;
    *(uint *)(extraout_w1 + 0xed4) =
         *(uint *)(extraout_w1 + 0xed4) & (uVar5 ^ 0xffffffff) |
         (param_6 >> 0x10 & 7) << (ulonglong)(param_4 & 0x1f);
    if (param_6 >> 0x10 == 0) {
      *puVar2 = uVar5 | uVar4;
      return;
    }
    break;
  case 0x16:
    if (param_4 < 4) {
      *(uint *)(param_2 + param_4 * 0x80 + 0x72d0) = param_6;
      *(undefined1 *)(param_3 + 0x11) = 1;
    }
    *(uint *)(param_2 + (param_4 + 0x192) * 0x40) = param_6;
    *(undefined1 *)(param_3 + 0x43) = 1;
    return;
  case 0x17:
    if (param_4 < 4) {
      *(uint *)(param_2 + param_4 * 0x80 + 0x72d4) = param_6;
      *(undefined1 *)(param_3 + 0x11) = 1;
    }
    *(uint *)(param_2 + param_4 * 0x40 + 0x6484) = param_6;
    *(undefined1 *)(param_3 + 0x43) = 1;
    return;
  case 0x18:
    iVar3 = param_2 + param_4 * 0x40;
    *(uint *)(param_2 + param_4 * 0x10 + 0x6df8) = param_6;
    *(undefined1 *)(param_3 + 0x11) = 1;
    *(ushort *)(iVar3 + 0x6488) = (ushort)param_6;
    *(ushort *)(iVar3 + 0x64ac) = (ushort)param_6 & 0x100;
    uVar5 = 1 << (ulonglong)(param_4 & 0x1f);
    uVar4 = *(uint *)(param_2 + 0x74e4) & (uVar5 ^ 0xffffffff);
    if (*(int *)(iVar3 + 0x64ac) != 0) {
      uVar4 = uVar5 | *(uint *)(param_2 + 0x74e4);
    }
    *(uint *)(param_2 + 0x74e4) = uVar4;
    *(ulonglong *)(param_1 + 0xfc0) =
         *(ulonglong *)(param_1 + 0xfc0) & 0xbfffffffffffffff |
         (ulonglong)(*(int *)(param_1 + 0x7574) != 0) << 0x3e;
    *(undefined1 *)(param_3 + 0x43) = 1;
    FUN_1007ff70(param_1);
    *(uint *)(extraout_w1_00 + 0xed0) =
         (*(uint *)(extraout_w1_00 + 0xed0) & (7 << (ulonglong)(param_4 * 3 & 0x1f) ^ 0xffffffffU) |
         (param_6 & 7) << (ulonglong)(param_4 * 3 & 0x1f)) &
         (extraout_w11 << (ulonglong)(param_4 + 0x18 & 0x1f) ^ 0xffffffffU) |
         (param_6 >> 8 & 1) << (ulonglong)(param_4 + 0x18 & 0x1f);
    return;
  case 0x1a:
    if (param_4 < 4) {
      iVar3 = param_2 + param_4 * 0x80;
      *(uint *)(iVar3 + 0x72e0) = param_6 & 0xf;
      *(uint *)(iVar3 + 0x72e4) = param_6 >> 4;
      *(undefined1 *)(param_3 + 0x11) = 1;
    }
    uVar5 = param_4 * 4;
    puVar2 = (uint *)(uVar5 + param_2 + 0xe68);
    uVar4 = *puVar2;
    *puVar2 = (uVar4 ^ param_6 << 0x16) & 0x1c00000 ^ uVar4;
    *(uint *)(param_2 + 0xe88) =
         *(uint *)(param_2 + 0xe88) & (0xf << (ulonglong)(uVar5 & 0x1f) ^ 0xffffffffU) |
         (param_6 >> 4) << (ulonglong)(uVar5 & 0x1f);
    pbVar1 = (byte *)(param_2 + param_4 + 0xea0);
    *pbVar1 = *pbVar1 & 0xfb | ((param_6 & 0xf) == 2) << 2;
    *(undefined1 *)(param_3 + 8) = 1;
    return;
  case 0x1b:
    if (param_4 < 4) {
      iVar3 = param_2 + param_4 * 0x80;
      *(uint *)(iVar3 + 0x72e8) = param_6 & 0xf;
      *(uint *)(iVar3 + 0x72ec) = param_6 >> 4;
      *(undefined1 *)(param_3 + 0x11) = 1;
    }
    uVar5 = param_4 * 4;
    puVar2 = (uint *)(uVar5 + param_2 + 0xe68);
    uVar4 = *puVar2;
    *puVar2 = (uVar4 ^ param_6 << 0x19) & 0xe000000 ^ uVar4;
    *(uint *)(param_2 + 0xe94) =
         *(uint *)(param_2 + 0xe94) & (0xf << (ulonglong)(uVar5 & 0x1f) ^ 0xffffffffU) |
         (param_6 >> 4) << (ulonglong)(uVar5 & 0x1f);
    pbVar1 = (byte *)(param_2 + param_4 + 0xea8);
    *pbVar1 = *pbVar1 & 0xfb | ((param_6 & 0xf) == 2) << 2;
    *(undefined1 *)(param_3 + 8) = 1;
    return;
  case 0x1c:
    puVar2 = (uint *)(param_2 + param_4 * 4 + 0xe68);
    uVar4 = *puVar2;
    *puVar2 = (uVar4 ^ param_6 << 0x1c) & 0x70000000 ^ uVar4;
    *(undefined1 *)(param_3 + 8) = 1;
    return;
  case 0x20:
    param_2 = param_2 + param_4 * 0x40;
    *(float *)(param_2 + 0x6490) = (float)(param_6 >> 0x10 & 0xff) / 255.0;
    *(float *)(param_2 + 0x6494) = (float)(param_6 >> 8 & 0xff) / 255.0;
    *(float *)(param_2 + 0x6498) = (float)(param_6 & 0xff) / 255.0;
    *(float *)(param_2 + 0x649c) = (float)(param_6 >> 0x18) / 255.0;
    *(undefined1 *)(param_3 + 0x43) = 1;
    if (param_4 < 4) {
      *(undefined1 *)(param_3 + 0x11) = 1;
    }
  }
  return;
}

