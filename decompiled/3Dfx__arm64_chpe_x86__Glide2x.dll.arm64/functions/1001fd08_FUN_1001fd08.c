/*
 * FUN_1001fd08 at 1001fd08
 * undefined FUN_1001fd08(void)
 * Address ranges: 1001fd08-10020017
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1001fd08(int param_1)

{
  uint *puVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  bool bVar5;
  uint uVar6;
  uint uVar7;
  code *extraout_w11;
  byte bVar8;
  uint uVar9;
  undefined1 auVar10 [16];
  
  iVar2 = *(int *)(param_1 + 0xc);
  cVar3 = *(char *)(iVar2 + 0x14c);
  if (*(byte *)(iVar2 + 0x141) < 0xb) {
    uVar6 = (uint)(byte)(&DAT_1009fd98)[*(byte *)(iVar2 + 0x141)];
  }
  else {
    uVar6 = 0;
  }
  bVar5 = false;
  if ((uVar6 >> 1 & 1) != 0) {
    if (*(byte *)(iVar2 + 0x142) < 0xd) {
      bVar8 = (&DAT_1009fd88)[*(byte *)(iVar2 + 0x142)];
    }
    else {
      bVar8 = 0;
    }
    bVar5 = (bVar8 & 2) != 0;
    if ((bVar8 & 1) != 0) {
      bVar5 = cVar3 == '\x01' || (bVar8 & 2) != 0;
    }
  }
  if (((uVar6 & 1) != 0) && (*(char *)(iVar2 + 0x144) == '\x01')) {
    bVar5 = true;
  }
  if (!bVar5) {
    if (*(byte *)(iVar2 + 0x149) < 0xb) {
      uVar6 = (uint)(byte)(&DAT_1009fd98)[*(byte *)(iVar2 + 0x149)];
    }
    else {
      uVar6 = 0;
    }
    bVar5 = false;
    if ((uVar6 >> 1 & 1) != 0) {
      if (*(byte *)(iVar2 + 0x14a) < 0xd) {
        bVar8 = (&DAT_1009fd88)[*(byte *)(iVar2 + 0x14a)];
      }
      else {
        bVar8 = 0;
      }
      bVar5 = (bVar8 & 2) != 0;
      if ((bVar8 & 1) != 0) {
        bVar5 = cVar3 == '\x01' || (bVar8 & 2) != 0;
      }
    }
    bVar4 = bVar5;
    if (cVar3 == '\x01') {
      bVar4 = true;
    }
    if ((uVar6 & 1) != 0) {
      bVar5 = bVar4;
    }
    if (!bVar5) {
      uVar6 = 0;
      goto LAB_1001fe48;
    }
  }
  uVar6 = 1;
LAB_1001fe48:
  puVar1 = (uint *)(iVar2 + 0x218);
  *puVar1 = uVar6;
  if (uVar6 == 1) {
    if (*(byte *)(iVar2 + 0x155) < 0xb) {
      uVar6 = (uint)(byte)(&DAT_1009fd98)[*(byte *)(iVar2 + 0x155)];
    }
    else {
      uVar6 = 0;
    }
    if (*(byte *)(iVar2 + 0x157) < 0xb) {
      uVar9 = (uint)(byte)(&DAT_1009fd98)[*(byte *)(iVar2 + 0x157)];
    }
    else {
      uVar9 = 0;
    }
    uVar7 = uVar6 | uVar9;
    if ((uVar6 >> 1 & 1) != 0) {
      if (*(byte *)(iVar2 + 0x156) < 0xd) {
        uVar6 = (uint)(byte)(&DAT_1009fd88)[*(byte *)(iVar2 + 0x156)];
      }
      else {
        uVar6 = 0;
      }
      uVar7 = uVar6 | uVar7;
    }
    if ((uVar9 >> 1 & 1) != 0) {
      if (*(byte *)(iVar2 + 0x158) < 0xd) {
        uVar6 = (uint)(byte)(&DAT_1009fd88)[*(byte *)(iVar2 + 0x158)];
      }
      else {
        uVar6 = 0;
      }
      uVar7 = uVar6 | uVar7;
    }
    uVar6 = (uVar7 & 1) + 1;
    *puVar1 = uVar6;
    if ((uVar7 & 1) != 0) {
      if (*(byte *)(iVar2 + 0x196) < 0xb) {
        uVar6 = (uint)(byte)(&DAT_1009fd98)[*(byte *)(iVar2 + 0x196)];
      }
      else {
        uVar6 = 0;
      }
      if (*(byte *)(iVar2 + 0x198) < 0xb) {
        uVar9 = (uint)(byte)(&DAT_1009fd98)[*(byte *)(iVar2 + 0x198)];
      }
      else {
        uVar9 = 0;
      }
      uVar7 = uVar6 | uVar9;
      if ((uVar6 >> 1 & 1) != 0) {
        if (*(byte *)(iVar2 + 0x197) < 0xd) {
          uVar6 = (uint)(byte)(&DAT_1009fd88)[*(byte *)(iVar2 + 0x197)];
        }
        else {
          uVar6 = 0;
        }
        uVar7 = uVar6 | uVar7;
      }
      if ((uVar9 >> 1 & 1) != 0) {
        if (*(byte *)(iVar2 + 0x199) < 0xd) {
          uVar6 = (uint)(byte)(&DAT_1009fd88)[*(byte *)(iVar2 + 0x199)];
        }
        else {
          uVar6 = 0;
        }
        uVar7 = uVar6 | uVar7;
      }
      uVar6 = (uVar7 & 1) + 2;
      *puVar1 = uVar6;
    }
  }
  uVar9 = *(uint *)(*(int *)(iVar2 + 4) + 0x33);
  if (uVar9 < uVar6) {
    *puVar1 = uVar9;
    uVar6 = uVar9;
  }
  auVar10 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)(*(int *)(param_1 + 0xc),uVar6);
  (*extraout_w11)(auVar10._0_8_ & 0xffffffff,auVar10._8_8_ & 0xffffffff);
  return;
}

