/*
 * FUN_18005c5a0 at 18005c5a0
 * undefined __fastcall FUN_18005c5a0(longlong param_1, longlong param_2, longlong param_3, uint param_4, undefined4 param_5, uint param_6)
 * Address ranges: 18005c5a0-18005cf88
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18005c5a0(longlong param_1,longlong param_2,longlong param_3,uint param_4,
                  undefined4 param_5,uint param_6)

{
  byte *pbVar1;
  ulonglong uVar2;
  byte bVar3;
  uint uVar4;
  byte bVar5;
  ushort uVar6;
  longlong lVar7;
  uint uVar8;
  uint uVar9;
  
  bVar3 = (byte)param_4;
  bVar5 = (byte)param_6;
  uVar6 = (ushort)param_6;
  switch(param_5) {
  case 1:
    if (param_4 < 4) {
      *(uint *)((ulonglong)param_4 * 0x80 + 0x7290 + param_2) = param_6;
      *(undefined1 *)(param_3 + 0x11) = 1;
    }
    uVar2 = (ulonglong)param_4;
    uVar4 = *(uint *)(param_2 + 0xe68 + uVar2 * 4);
    *(uint *)(param_2 + 0xe68 + uVar2 * 4) = (uVar4 ^ param_6) & 0x1f ^ uVar4;
    *(char *)(uVar2 + 0xeb0 + param_2) = (param_6 == 0xd) << 7 | (&DAT_180100b88)[param_6];
    if (param_6 == 1) {
      pbVar1 = (byte *)(param_2 + 0xec0 + ((longlong)(int)param_4 >> 3));
      *pbVar1 = *pbVar1 | '\x01' << (param_4 & 7);
      *(undefined1 *)(param_3 + 8) = 1;
      return;
    }
    pbVar1 = (byte *)(param_2 + 0xec0 + ((longlong)(int)param_4 >> 3));
    *pbVar1 = *pbVar1 & ~('\x01' << (param_4 & 7));
    *(undefined1 *)(param_3 + 8) = 1;
    return;
  case 2:
    if (param_4 < 4) {
      *(uint *)((ulonglong)param_4 * 0x80 + 0x7294 + param_2) = param_6 & 0xf;
      *(uint *)((ulonglong)param_4 * 0x80 + 0x72a0 + param_2) = param_6 >> 4;
      *(undefined1 *)(param_3 + 0x11) = 1;
    }
    uVar2 = (ulonglong)param_4;
    uVar4 = *(uint *)(param_2 + 0xe68 + uVar2 * 4);
    *(uint *)(param_2 + 0xe68 + uVar2 * 4) = (uVar4 ^ param_6 << 10) & 0x1c00 ^ uVar4;
    *(uint *)(param_2 + 0xe8c) =
         ~(0xf << (bVar3 * '\x04' & 0x1f)) & *(uint *)(param_2 + 0xe8c) |
         (param_6 >> 4) << (bVar3 * '\x04' & 0x1f);
    pbVar1 = (byte *)(uVar2 + 0xea0 + param_2);
    *pbVar1 = *pbVar1 & 0xfe;
    pbVar1 = (byte *)(uVar2 + 0xea0 + param_2);
    *pbVar1 = *pbVar1 | (bVar5 & 0xf) == 2;
    *(undefined1 *)(param_3 + 8) = 1;
    return;
  case 3:
    if (param_4 < 4) {
      *(uint *)((ulonglong)param_4 * 0x80 + 0x7298 + param_2) = param_6 & 0xf;
      *(uint *)((ulonglong)param_4 * 0x80 + 0x72a4 + param_2) = param_6 >> 4;
      *(undefined1 *)(param_3 + 0x11) = 1;
    }
    uVar2 = (ulonglong)param_4;
    uVar4 = *(uint *)(param_2 + 0xe68 + uVar2 * 4);
    *(uint *)(param_2 + 0xe68 + uVar2 * 4) = (uVar4 ^ param_6 << 0xd) & 0xe000 ^ uVar4;
    *(uint *)(param_2 + 0xe90) =
         ~(0xf << (bVar3 * '\x04' & 0x1f)) & *(uint *)(param_2 + 0xe90) |
         (param_6 >> 4) << (bVar3 * '\x04' & 0x1f);
    pbVar1 = (byte *)(uVar2 + 0xea0 + param_2);
    *pbVar1 = *pbVar1 & 0xfd;
    pbVar1 = (byte *)(uVar2 + 0xea0 + param_2);
    *pbVar1 = *pbVar1 | ((bVar5 & 0xf) == 2) * '\x02';
    *(undefined1 *)(param_3 + 8) = 1;
    return;
  case 4:
    if (param_4 < 4) {
      *(uint *)((ulonglong)param_4 * 0x80 + 0x72a8 + param_2) = param_6;
      *(undefined1 *)(param_3 + 0x11) = 1;
    }
    uVar2 = (ulonglong)param_4;
    uVar4 = *(uint *)(param_2 + 0xe68 + uVar2 * 4);
    *(uint *)(param_2 + 0xe68 + uVar2 * 4) = (uVar4 ^ param_6 << 5) & 0x3e0 ^ uVar4;
    *(char *)(uVar2 + 0xeb8 + param_2) = (param_6 == 0xd) << 7 | (&DAT_180100b88)[param_6];
    *(undefined1 *)(param_3 + 8) = 1;
    return;
  case 5:
    if (param_4 < 4) {
      *(uint *)((ulonglong)param_4 * 0x80 + 0x72ac + param_2) = param_6 & 0xf;
      *(uint *)((ulonglong)param_4 * 0x80 + 0x72b4 + param_2) = param_6 >> 4;
      *(undefined1 *)(param_3 + 0x11) = 1;
    }
    uVar2 = (ulonglong)param_4;
    uVar4 = *(uint *)(param_2 + 0xe68 + uVar2 * 4);
    *(uint *)(param_2 + 0xe68 + uVar2 * 4) = (uVar4 ^ param_6 << 0x10) & 0x70000 ^ uVar4;
    *(uint *)(param_2 + 0xe98) =
         ~(0xf << (bVar3 * '\x04' & 0x1f)) & *(uint *)(param_2 + 0xe98) |
         (param_6 >> 4) << (bVar3 * '\x04' & 0x1f);
    pbVar1 = (byte *)(uVar2 + 0xea8 + param_2);
    *pbVar1 = *pbVar1 & 0xfe;
    pbVar1 = (byte *)(uVar2 + 0xea8 + param_2);
    *pbVar1 = *pbVar1 | (bVar5 & 0xf) == 2;
    *(undefined1 *)(param_3 + 8) = 1;
    return;
  case 6:
    if (param_4 < 4) {
      *(uint *)((ulonglong)param_4 * 0x80 + 0x72b0 + param_2) = param_6 & 0xf;
      *(uint *)((ulonglong)param_4 * 0x80 + 0x72b8 + param_2) = param_6 >> 4;
      *(undefined1 *)(param_3 + 0x11) = 1;
    }
    uVar2 = (ulonglong)param_4;
    uVar4 = *(uint *)(param_2 + 0xe68 + uVar2 * 4);
    *(uint *)(param_2 + 0xe68 + uVar2 * 4) = (uVar4 ^ param_6 << 0x13) & 0x380000 ^ uVar4;
    *(uint *)(param_2 + 0xe9c) =
         ~(0xf << (bVar3 * '\x04' & 0x1f)) & *(uint *)(param_2 + 0xe9c) |
         (param_6 >> 4) << (bVar3 * '\x04' & 0x1f);
    pbVar1 = (byte *)(uVar2 + 0xea8 + param_2);
    *pbVar1 = *pbVar1 & 0xfd;
    pbVar1 = (byte *)(uVar2 + 0xea8 + param_2);
    *pbVar1 = *pbVar1 | ((bVar5 & 0xf) == 2) * '\x02';
    *(undefined1 *)(param_3 + 8) = 1;
    return;
  case 7:
    if (param_4 < 4) {
      *(ushort *)((ulonglong)param_4 * 0x80 + 0x72c0 + param_2) = uVar6;
      *(undefined2 *)((ulonglong)param_4 * 0x80 + 0x72c2 + param_2) = param_6._2_2_;
      *(undefined1 *)(param_3 + 0x11) = 1;
    }
    *(ushort *)((ulonglong)param_4 * 0x40 + 0x6470 + param_2) = uVar6;
    *(undefined2 *)((ulonglong)param_4 * 0x40 + 0x6472 + param_2) = param_6._2_2_;
    *(undefined1 *)(param_3 + 0x43) = 1;
    return;
  case 8:
    if (param_4 < 4) {
      *(ushort *)((ulonglong)param_4 * 0x80 + 0x72c8 + param_2) = uVar6;
      *(undefined2 *)((ulonglong)param_4 * 0x80 + 0x72ca + param_2) = param_6._2_2_;
      *(undefined1 *)(param_3 + 0x11) = 1;
    }
    *(ushort *)((ulonglong)param_4 * 0x40 + 0x6478 + param_2) = uVar6;
    *(undefined2 *)((ulonglong)param_4 * 0x40 + 0x647a + param_2) = param_6._2_2_;
    *(undefined1 *)(param_3 + 0x43) = 1;
    return;
  case 9:
    if (param_4 < 4) {
      *(ushort *)((ulonglong)param_4 * 0x80 + 0x72c4 + param_2) = uVar6;
      *(undefined2 *)((ulonglong)param_4 * 0x80 + 0x72c6 + param_2) = param_6._2_2_;
      *(undefined1 *)(param_3 + 0x11) = 1;
    }
    *(ushort *)((ulonglong)param_4 * 0x40 + 0x6474 + param_2) = uVar6;
    *(undefined2 *)((ulonglong)param_4 * 0x40 + 0x6476 + param_2) = param_6._2_2_;
    *(undefined1 *)(param_3 + 0x43) = 1;
    return;
  case 10:
    if (param_4 < 4) {
      *(ushort *)((ulonglong)param_4 * 0x80 + 0x72cc + param_2) = uVar6;
      *(undefined2 *)((ulonglong)param_4 * 0x80 + 0x72ce + param_2) = param_6._2_2_;
      *(undefined1 *)(param_3 + 0x11) = 1;
    }
    *(ushort *)((ulonglong)param_4 * 0x40 + 0x647c + param_2) = uVar6;
    *(undefined2 *)((ulonglong)param_4 * 0x40 + 0x647e + param_2) = param_6._2_2_;
    *(undefined1 *)(param_3 + 0x43) = 1;
    return;
  case 0xb:
    if ((param_6 & 0x70000) != 0) {
      param_6 = param_6 & 0x70000 | param_4;
    }
    *(uint *)(param_2 + ((ulonglong)param_4 + 0x6df) * 0x10) = param_6;
    *(undefined1 *)(param_3 + 0x11) = 1;
    lVar7 = param_2;
    FUN_180059ba0(param_1);
    bVar3 = (char)param_4 * '\x03';
    uVar9 = 7 << (bVar3 & 0x1f);
    uVar4 = ~uVar9;
    uVar8 = uVar4 & *(uint *)(lVar7 + 0xed8);
    *(uint *)(lVar7 + 0xec8) = *(uint *)(param_2 + 0xec8) & uVar4 | (param_6 & 7) << (bVar3 & 0x1f);
    *(uint *)(lVar7 + 0xed8) = uVar8;
    *(uint *)(lVar7 + 0xed4) =
         *(uint *)(lVar7 + 0xed4) & uVar4 | (param_6 >> 0x10 & 7) << (bVar3 & 0x1f);
    if (param_6 >> 0x10 == 0) {
      *(uint *)(lVar7 + 0xed8) = uVar8 | uVar9;
      return;
    }
    break;
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
  case 0x10:
  case 0x11:
  case 0x12:
  case 0x13:
  case 0x14:
  case 0x15:
  case 0x19:
  case 0x1d:
  case 0x1e:
  case 0x1f:
    break;
  case 0x16:
    if (param_4 < 4) {
      *(ushort *)((ulonglong)param_4 * 0x80 + 0x72d0 + param_2) = uVar6;
      *(undefined2 *)((ulonglong)param_4 * 0x80 + 0x72d2 + param_2) = param_6._2_2_;
      *(undefined1 *)(param_3 + 0x11) = 1;
    }
    *(uint *)(((ulonglong)param_4 + 0x192) * 0x40 + param_2) = param_6;
    *(undefined1 *)(param_3 + 0x43) = 1;
    return;
  case 0x17:
    if (param_4 < 4) {
      *(ushort *)((ulonglong)param_4 * 0x80 + 0x72d4 + param_2) = uVar6;
      *(undefined2 *)((ulonglong)param_4 * 0x80 + 0x72d6 + param_2) = param_6._2_2_;
      *(undefined1 *)(param_3 + 0x11) = 1;
    }
    *(ushort *)((ulonglong)param_4 * 0x40 + 0x6484 + param_2) = uVar6;
    *(undefined2 *)((ulonglong)param_4 * 0x40 + 0x6486 + param_2) = param_6._2_2_;
    *(undefined1 *)(param_3 + 0x43) = 1;
    return;
  case 0x18:
    lVar7 = (ulonglong)param_4 * 0x40;
    *(uint *)(param_2 + 0x6df8 + (ulonglong)param_4 * 0x10) = param_6;
    *(undefined1 *)(param_3 + 0x11) = 1;
    *(ushort *)(lVar7 + 0x64ac + param_2) = uVar6 & 0x100;
    *(ushort *)(lVar7 + 0x6488 + param_2) = uVar6;
    uVar4 = 1 << (bVar3 & 0x1f);
    if (*(int *)(lVar7 + 0x64ac + param_2) == 0) {
      uVar4 = *(uint *)(param_2 + 0x74e4) & ~uVar4;
    }
    else {
      uVar4 = *(uint *)(param_2 + 0x74e4) | uVar4;
    }
    *(uint *)(param_2 + 0x74e4) = uVar4;
    *(ulonglong *)(param_1 + 0xfe0) = *(ulonglong *)(param_1 + 0xfe0) & 0xbfffffffffffffff;
    *(ulonglong *)(param_1 + 0xfe0) =
         *(ulonglong *)(param_1 + 0xfe0) |
         -(ulonglong)(*(int *)(param_1 + 0x7594) != 0) & 0x4000000000000000;
    *(undefined1 *)(param_3 + 0x43) = 1;
    FUN_180059ba0(param_1);
    bVar3 = (char)param_4 * '\x03';
    bVar5 = (char)param_4 + 0x18;
    *(uint *)(param_2 + 0xed0) =
         ~(1 << (bVar5 & 0x1f)) &
         (~(7 << (bVar3 & 0x1f)) & *(uint *)(param_2 + 0xed0) | (param_6 & 7) << (bVar3 & 0x1f)) |
         (param_6 >> 8 & 1) << (bVar5 & 0x1f);
    return;
  case 0x1a:
    if (param_4 < 4) {
      *(uint *)((ulonglong)param_4 * 0x80 + 0x72e0 + param_2) = param_6 & 0xf;
      *(uint *)((ulonglong)param_4 * 0x80 + 0x72e4 + param_2) = param_6 >> 4;
      *(undefined1 *)(param_3 + 0x11) = 1;
    }
    uVar2 = (ulonglong)param_4;
    uVar4 = *(uint *)(param_2 + 0xe68 + uVar2 * 4);
    *(uint *)(param_2 + 0xe68 + uVar2 * 4) = (uVar4 ^ param_6 << 0x16) & 0x1c00000 ^ uVar4;
    *(uint *)(param_2 + 0xe88) =
         ~(0xf << (bVar3 * '\x04' & 0x1f)) & *(uint *)(param_2 + 0xe88) |
         (param_6 >> 4) << (bVar3 * '\x04' & 0x1f);
    pbVar1 = (byte *)(uVar2 + 0xea0 + param_2);
    *pbVar1 = *pbVar1 & 0xfb;
    pbVar1 = (byte *)(uVar2 + 0xea0 + param_2);
    *pbVar1 = *pbVar1 | ((bVar5 & 0xf) == 2) << 2;
    *(undefined1 *)(param_3 + 8) = 1;
    return;
  case 0x1b:
    if (param_4 < 4) {
      *(uint *)((ulonglong)param_4 * 0x80 + 0x72e8 + param_2) = param_6 & 0xf;
      *(uint *)((ulonglong)param_4 * 0x80 + 0x72ec + param_2) = param_6 >> 4;
      *(undefined1 *)(param_3 + 0x11) = 1;
    }
    uVar2 = (ulonglong)param_4;
    uVar4 = *(uint *)(param_2 + 0xe68 + uVar2 * 4);
    *(uint *)(param_2 + 0xe68 + uVar2 * 4) = (uVar4 ^ param_6 << 0x19) & 0xe000000 ^ uVar4;
    *(uint *)(param_2 + 0xe94) =
         ~(0xf << (bVar3 * '\x04' & 0x1f)) & *(uint *)(param_2 + 0xe94) |
         (param_6 >> 4) << (bVar3 * '\x04' & 0x1f);
    pbVar1 = (byte *)(uVar2 + 0xea8 + param_2);
    *pbVar1 = *pbVar1 & 0xfb;
    pbVar1 = (byte *)(uVar2 + 0xea8 + param_2);
    *pbVar1 = *pbVar1 | ((bVar5 & 0xf) == 2) << 2;
    *(undefined1 *)(param_3 + 8) = 1;
    return;
  case 0x1c:
    uVar4 = *(uint *)(param_2 + 0xe68 + (ulonglong)param_4 * 4);
    *(uint *)(param_2 + 0xe68 + (ulonglong)param_4 * 4) =
         (param_6 << 0x1c ^ uVar4) & 0x70000000 ^ uVar4;
    *(undefined1 *)(param_3 + 8) = 1;
    return;
  case 0x20:
    lVar7 = (ulonglong)param_4 * 0x40;
    *(float *)(lVar7 + 0x6490 + param_2) = (float)(param_6 >> 0x10 & 0xff) / 255.0;
    *(float *)(lVar7 + 0x6494 + param_2) = (float)(param_6 >> 8 & 0xff) / 255.0;
    *(float *)(lVar7 + 0x6498 + param_2) = (float)(param_6 & 0xff) / 255.0;
    *(float *)(lVar7 + 0x649c + param_2) = (float)(param_6 >> 0x18) / 255.0;
    *(undefined1 *)(param_3 + 0x43) = 1;
    if (param_4 < 4) {
      *(undefined1 *)(param_3 + 0x11) = 1;
    }
    break;
  default:
    goto switchD_18005c5db_default;
  }
switchD_18005c5db_default:
  return;
}

