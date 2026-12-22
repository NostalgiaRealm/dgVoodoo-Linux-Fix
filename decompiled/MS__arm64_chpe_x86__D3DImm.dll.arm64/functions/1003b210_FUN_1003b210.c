/*
 * FUN_1003b210 at 1003b210
 * undefined FUN_1003b210(void)
 * Address ranges: 1003b210-1003ba27
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1003b210(int param_1,uint param_2,uint param_3,uint param_4)

{
  byte *pbVar1;
  uint *puVar2;
  ushort *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int extraout_w10;
  code *extraout_w11;
  
  if (param_2 < 8) {
    if ((param_3 < 0x19) && ((0x1c01ffeU >> (ulonglong)(param_3 & 0x1f) & 1) != 0)) {
      (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
      (*extraout_w11)(param_1,0);
    }
    switch(param_3) {
    case 1:
      if (param_2 < 4) {
        *(uint *)(param_1 + param_2 * 0x120 + 0x1440) = param_4;
        *(undefined1 *)(param_1 + 0x1d41) = 1;
      }
      puVar2 = (uint *)(param_1 + param_2 * 4 + 0x3ec);
      *puVar2 = *puVar2 & 0xffffffe0 | param_4 & 0x1f;
      *(byte *)(param_2 + param_1 + 0x434) = *(byte *)(param_4 + 0x100a61c8) | (param_4 == 0xd) << 7
      ;
      if (param_4 != 1) {
        pbVar1 = (byte *)(((int)param_2 >> 3) + param_1 + 0x444);
        *pbVar1 = *pbVar1 & ((byte)(1 << (ulonglong)(param_2 & 7)) ^ 0xff);
        *(undefined1 *)(param_1 + 0x1d38) = 1;
        return;
      }
      pbVar1 = (byte *)(((int)param_2 >> 3) + param_1 + 0x444);
      *pbVar1 = *pbVar1 | (byte)(1 << (ulonglong)(param_2 & 7));
      *(undefined1 *)(param_1 + 0x1d38) = 1;
      return;
    case 2:
      if (param_2 < 4) {
        iVar7 = param_1 + param_2 * 0x120;
        *(uint *)(iVar7 + 0x1444) = param_4 & 0xf;
        *(uint *)(iVar7 + 0x1450) = param_4 >> 4;
        *(undefined1 *)(param_1 + 0x1d41) = 1;
      }
      uVar5 = param_2 * 4;
      puVar2 = (uint *)(param_1 + 0x3ec + uVar5);
      uVar4 = *puVar2;
      *puVar2 = (uVar4 ^ param_4 << 10) & 0x1c00 ^ uVar4;
      *(uint *)(param_1 + 0x410) =
           *(uint *)(param_1 + 0x410) & (0xf << (ulonglong)(uVar5 & 0x1f) ^ 0xffffffffU) |
           (param_4 >> 4) << (ulonglong)(uVar5 & 0x1f);
      pbVar1 = (byte *)(param_2 + param_1 + 0x424);
      *pbVar1 = *pbVar1 & 0xfe | (param_4 & 0xf) == 2;
      *(undefined1 *)(param_1 + 0x1d38) = 1;
      return;
    case 3:
      if (param_2 < 4) {
        iVar7 = param_1 + param_2 * 0x120;
        *(uint *)(iVar7 + 0x1448) = param_4 & 0xf;
        *(uint *)(iVar7 + 0x1454) = param_4 >> 4;
        *(undefined1 *)(param_1 + 0x1d41) = 1;
      }
      uVar5 = param_2 * 4;
      puVar2 = (uint *)(uVar5 + param_1 + 0x3ec);
      uVar4 = *puVar2;
      *puVar2 = (uVar4 ^ param_4 << 0xd) & 0xe000 ^ uVar4;
      *(uint *)(param_1 + 0x414) =
           *(uint *)(param_1 + 0x414) & (0xf << (ulonglong)(uVar5 & 0x1f) ^ 0xffffffffU) |
           (param_4 >> 4) << (ulonglong)(uVar5 & 0x1f);
      pbVar1 = (byte *)(param_2 + param_1 + 0x424);
      *pbVar1 = *pbVar1 & 0xfd | ((param_4 & 0xf) == 2) << 1;
      *(undefined1 *)(param_1 + 0x1d38) = 1;
      return;
    case 4:
      if (param_2 < 4) {
        *(uint *)(param_1 + param_2 * 0x120 + 0x1458) = param_4;
        *(undefined1 *)(param_1 + 0x1d41) = 1;
      }
      puVar2 = (uint *)(param_1 + param_2 * 4 + 0x3ec);
      uVar4 = *puVar2;
      *puVar2 = (uVar4 ^ param_4 << 5) & 0x3e0 ^ uVar4;
      *(byte *)(param_2 + param_1 + 0x43c) = *(byte *)(param_4 + 0x100a61c8) | (param_4 == 0xd) << 7
      ;
      *(undefined1 *)(param_1 + 0x1d38) = 1;
      return;
    case 5:
      if (param_2 < 4) {
        iVar7 = param_1 + param_2 * 0x120;
        *(uint *)(iVar7 + 0x145c) = param_4 & 0xf;
        *(uint *)(iVar7 + 0x1464) = param_4 >> 4;
        *(undefined1 *)(param_1 + 0x1d41) = 1;
      }
      uVar5 = param_2 * 4;
      puVar2 = (uint *)(param_1 + 0x3ec + uVar5);
      uVar4 = *puVar2;
      *puVar2 = (uVar4 ^ param_4 << 0x10) & 0x70000 ^ uVar4;
      *(uint *)(param_1 + 0x41c) =
           *(uint *)(param_1 + 0x41c) & (0xf << (ulonglong)(uVar5 & 0x1f) ^ 0xffffffffU) |
           (param_4 >> 4) << (ulonglong)(uVar5 & 0x1f);
      pbVar1 = (byte *)(param_2 + param_1 + 0x42c);
      *pbVar1 = *pbVar1 & 0xfe | (param_4 & 0xf) == 2;
      *(undefined1 *)(param_1 + 0x1d38) = 1;
      return;
    case 6:
      if (param_2 < 4) {
        iVar7 = param_1 + param_2 * 0x120;
        *(uint *)(iVar7 + 0x1460) = param_4 & 0xf;
        *(uint *)(iVar7 + 0x1468) = param_4 >> 4;
        *(undefined1 *)(param_1 + 0x1d41) = 1;
      }
      uVar5 = param_2 * 4;
      puVar2 = (uint *)(param_1 + 0x3ec + uVar5);
      uVar4 = *puVar2;
      *puVar2 = (uVar4 ^ param_4 << 0x13) & 0x380000 ^ uVar4;
      *(uint *)(param_1 + 0x420) =
           *(uint *)(param_1 + 0x420) & (0xf << (ulonglong)(uVar5 & 0x1f) ^ 0xffffffffU) |
           (param_4 >> 4) << (ulonglong)(uVar5 & 0x1f);
      pbVar1 = (byte *)(param_2 + param_1 + 0x42c);
      *pbVar1 = *pbVar1 & 0xfd | ((param_4 & 0xf) == 2) << 1;
      *(undefined1 *)(param_1 + 0x1d38) = 1;
      return;
    case 7:
      if (param_2 < 4) {
        *(uint *)(param_1 + param_2 * 0x120 + 0x1470) = param_4;
        *(undefined1 *)(param_1 + 0x1d41) = 1;
      }
      *(uint *)(param_1 + param_2 * 0x30 + 0x600) = param_4;
      *(undefined1 *)(param_1 + 0x1d48) = 1;
      return;
    case 8:
      if (param_2 < 4) {
        *(uint *)(param_1 + param_2 * 0x120 + 0x1478) = param_4;
        *(undefined1 *)(param_1 + 0x1d41) = 1;
      }
      *(uint *)(param_1 + param_2 * 0x30 + 0x608) = param_4;
      *(undefined1 *)(param_1 + 0x1d48) = 1;
      return;
    case 9:
      if (param_2 < 4) {
        *(uint *)(param_1 + param_2 * 0x120 + 0x1474) = param_4;
        *(undefined1 *)(param_1 + 0x1d41) = 1;
      }
      *(uint *)(param_1 + param_2 * 0x30 + 0x604) = param_4;
      *(undefined1 *)(param_1 + 0x1d48) = 1;
      return;
    case 10:
      if (param_2 < 4) {
        *(uint *)(param_1 + param_2 * 0x120 + 0x147c) = param_4;
        *(undefined1 *)(param_1 + 0x1d41) = 1;
      }
      *(uint *)(param_1 + param_2 * 0x30 + 0x60c) = param_4;
      *(undefined1 *)(param_1 + 0x1d48) = 1;
      return;
    case 0xb:
      if ((param_4 & 0x30000) != 0) {
        param_4 = param_4 & 0x30000 | param_2;
      }
      *(uint *)(param_1 + (param_2 + 0xea) * 0x10 + 0x80) = param_4;
      *(undefined1 *)(param_1 + 0x1d41) = 1;
      FUN_10037ed0(param_1);
      param_2 = param_2 * 3;
      uVar5 = 7 << (ulonglong)(param_2 & 0x1f);
      puVar2 = (uint *)(param_1 + 0x458);
      *(uint *)(param_1 + 0x448) =
           (param_4 & 7) << (ulonglong)(param_2 & 0x1f) |
           *(uint *)(param_1 + 0x448) & (uVar5 ^ 0xffffffff);
      uVar4 = *puVar2 & (uVar5 ^ 0xffffffff);
      *puVar2 = uVar4;
      *(uint *)(param_1 + 0x454) =
           (param_4 >> 0x10 & 7) << (ulonglong)(param_2 & 0x1f) |
           *(uint *)(param_1 + 0x454) & (uVar5 ^ 0xffffffff);
      if (param_4 >> 0x10 == 0) {
        *puVar2 = uVar4 | uVar5;
        return;
      }
      break;
    case 0x16:
      if (param_2 < 4) {
        *(uint *)(param_1 + param_2 * 0x120 + 0x1480) = param_4;
        *(undefined1 *)(param_1 + 0x1d41) = 1;
      }
      *(uint *)(param_1 + param_2 * 0x30 + 0x610) = param_4;
      *(undefined1 *)(param_1 + 0x1d48) = 1;
      return;
    case 0x17:
      if (param_2 < 4) {
        *(uint *)(param_1 + param_2 * 0x120 + 0x1484) = param_4;
        *(undefined1 *)(param_1 + 0x1d41) = 1;
      }
      *(uint *)(param_1 + param_2 * 0x30 + 0x614) = param_4;
      *(undefined1 *)(param_1 + 0x1d48) = 1;
      return;
    case 0x18:
      *(uint *)(param_1 + param_2 * 0x10 + 0xf28) = param_4;
      iVar7 = param_1 + param_2 * 0x30;
      *(undefined1 *)(param_1 + 0x1d41) = 1;
      *(ushort *)(iVar7 + 0x618) = (ushort)param_4;
      puVar3 = (ushort *)(iVar7 + 0x62c);
      *puVar3 = (ushort)param_4 & 0x100;
      uVar5 = *(uint *)(param_1 + 0x1834);
      uVar6 = 1 << (ulonglong)(param_2 & 0x1f);
      uVar4 = uVar5 & (uVar6 ^ 0xffffffff);
      if (*(int *)puVar3 != 0) {
        uVar4 = uVar5 | uVar6;
      }
      *(uint *)(param_1 + 0x1834) = uVar4;
      *(ulonglong *)(param_1 + 0x4a8) =
           *(ulonglong *)(param_1 + 0x4a8) & 0xdfffffffffffffff | (ulonglong)(uVar4 != 0) << 0x3d;
      *(undefined1 *)(param_1 + 0x1d48) = 1;
      FUN_10037ed0(param_1);
      *(uint *)(param_1 + 0x450) =
           (*(uint *)(param_1 + 0x450) & (7 << (ulonglong)(param_2 * 3 & 0x1f) ^ 0xffffffffU) |
           (param_4 & 7) << (ulonglong)(param_2 * 3 & 0x1f)) &
           (extraout_w10 << (ulonglong)(param_2 + 0x18 & 0x1f) ^ 0xffffffffU) |
           (param_4 >> 8 & 1) << (ulonglong)(param_2 + 0x18 & 0x1f);
    }
  }
  return;
}

