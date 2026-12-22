/*
 * FUN_1801322a8 at 1801322a8
 * undefined FUN_1801322a8(void)
 * Address ranges: 1801322a8-1801323a3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint * FUN_1801322a8(longlong param_1,uint *param_2,uint param_3,uint param_4)

{
  byte bVar1;
  ushort uVar2;
  ushort uVar3;
  code *pcVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  
  param_2[0] = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  if (param_3 < param_4) {
    uVar2 = *(ushort *)(param_1 + 0x10);
    uVar11 = (uint)uVar2;
    param_3 = param_3 * 0x1000;
    uVar3 = *(ushort *)(param_1 + 0x12);
    uVar10 = (uint)uVar3;
    param_4 = param_4 * 0x1000;
    uVar7 = *(uint *)(param_1 + 0x20);
    uVar5 = *(uint *)(param_1 + 0x18);
    if (uVar5 == 0) {
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(0xf004,0x1801322d4);
      (*pcVar4)();
    }
    uVar9 = 0;
    if (uVar5 != 0) {
      uVar9 = param_3 / uVar5;
    }
    param_2[1] = uVar9;
    uVar6 = 0;
    if (uVar5 != 0) {
      uVar6 = param_3 / uVar5;
    }
    param_3 = param_3 - uVar6 * uVar5;
    uVar6 = 0;
    if (uVar5 != 0) {
      uVar6 = param_4 / uVar5;
    }
    uVar8 = 0;
    if (uVar5 != 0) {
      uVar8 = param_4 / uVar5;
    }
    param_2[3] = uVar6;
    param_4 = param_4 - uVar8 * uVar5;
    if (uVar7 == 0) {
      bVar1 = *(byte *)(param_1 + 0x26);
      if (bVar1 == 0) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(0xf004,0x180132340);
        (*pcVar4)();
      }
      uVar5 = 0;
      uVar7 = (uint)bVar1;
      if (bVar1 != 0) {
        uVar5 = param_3 / uVar7;
      }
      uVar8 = 0;
      if (uVar7 != 0) {
        uVar8 = param_4 / uVar7;
      }
    }
    else {
      uVar8 = 0;
      if (uVar7 != 0) {
        uVar8 = param_4 / uVar7;
      }
      bVar1 = *(byte *)(param_1 + 0x24);
      uVar5 = 0;
      if (uVar7 != 0) {
        uVar5 = param_3 / uVar7;
      }
      if (bVar1 == 0) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(0xf004,0x18013230c);
        (*pcVar4)();
      }
      uVar11 = 0;
      if (bVar1 != 0) {
        uVar11 = (uint)uVar2 / (uint)bVar1;
      }
      bVar1 = *(byte *)(param_1 + 0x25);
      if (bVar1 == 0) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(0xf004,0x18013231c);
        (*pcVar4)();
      }
      uVar10 = 0;
      if (bVar1 != 0) {
        uVar10 = (uint)uVar3 / (uint)bVar1;
      }
      if (uVar11 == 0) {
        uVar11 = 1;
      }
      if (uVar10 == 0) {
        uVar10 = 1;
      }
    }
    *param_2 = uVar5;
    param_2[2] = uVar8;
    if (uVar11 < uVar5) {
      uVar9 = uVar9 + 1;
      *param_2 = 0;
      param_2[1] = uVar9;
    }
    if (uVar11 < uVar8) {
      param_2[2] = uVar11;
      uVar8 = uVar11;
    }
    if (uVar10 <= uVar9) {
      param_2[1] = uVar10;
    }
    if (uVar10 <= uVar6) {
      uVar6 = uVar10 - 1;
      param_2[2] = uVar11;
      param_2[3] = uVar6;
      uVar8 = uVar11;
    }
    if (uVar8 == 0) {
      param_2[2] = uVar11;
      param_2[3] = uVar6 - 1;
    }
  }
  return param_2;
}

