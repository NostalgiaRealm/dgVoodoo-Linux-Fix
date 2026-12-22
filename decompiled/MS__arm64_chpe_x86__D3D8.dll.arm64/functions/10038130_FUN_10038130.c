/*
 * FUN_10038130 at 10038130
 * undefined FUN_10038130(void)
 * Address ranges: 10038130-10038283
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint * FUN_10038130(int param_1,uint *param_2,uint param_3,uint param_4)

{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  uint uVar4;
  byte bVar5;
  uint uVar6;
  undefined8 uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  
  puVar1 = param_2 + 2;
  param_2[0] = 0;
  param_2[1] = 0;
  puVar1[0] = 0;
  puVar1[1] = 0;
  puVar2 = param_2 + 1;
  puVar3 = param_2 + 3;
  if (param_3 < param_4) {
    uVar12 = (uint)*(ushort *)(param_1 + 8);
    uVar11 = (uint)*(ushort *)(param_1 + 10);
    uVar14 = *(uint *)(param_1 + 0x18);
    uVar4 = *(uint *)(param_1 + 0x10);
    param_3 = param_3 * 0x1000;
    param_4 = param_4 * 0x1000;
    if (uVar4 == 0) {
                    /* WARNING: Does not return */
      uVar7 = SoftwareBreakpoint(0xf004,0x10038180);
      (*(code *)uVar7)();
    }
    uVar10 = 0;
    if (uVar4 != 0) {
      uVar10 = param_3 / uVar4;
    }
    *puVar2 = uVar10;
    uVar9 = 0;
    if (uVar4 != 0) {
      uVar9 = param_3 / uVar4;
    }
    uVar6 = 0;
    if (uVar4 != 0) {
      uVar6 = param_4 / uVar4;
    }
    param_3 = param_3 - uVar9 * uVar4;
    uVar9 = 0;
    if (uVar4 != 0) {
      uVar9 = param_4 / uVar4;
    }
    *puVar3 = uVar9;
    if (uVar14 == 0) {
      uVar14 = (uint)*(byte *)(param_1 + 0x1e);
      if (uVar14 == 0) {
                    /* WARNING: Does not return */
        uVar7 = SoftwareBreakpoint(0xf004,0x100381fc);
        (*(code *)uVar7)();
      }
      uVar8 = 0;
      uVar13 = uVar12;
      uVar12 = uVar11;
      if (uVar14 != 0) {
        uVar8 = param_3 / uVar14;
      }
    }
    else {
      bVar5 = *(byte *)(param_1 + 0x1c);
      if (bVar5 == 0) {
                    /* WARNING: Does not return */
        uVar7 = SoftwareBreakpoint(0xf004,0x100381b4);
        (*(code *)uVar7)();
      }
      uVar13 = 0;
      if (bVar5 != 0) {
        uVar13 = uVar12 / bVar5;
      }
      bVar5 = *(byte *)(param_1 + 0x1d);
      if (bVar5 == 0) {
                    /* WARNING: Does not return */
        uVar7 = SoftwareBreakpoint(0xf004,0x100381c8);
        (*(code *)uVar7)();
      }
      uVar12 = 0;
      if (bVar5 != 0) {
        uVar12 = uVar11 / bVar5;
      }
      if (uVar13 == 0) {
        uVar13 = 1;
      }
      uVar8 = 0;
      if (uVar14 != 0) {
        uVar8 = param_3 / uVar14;
      }
      if (uVar12 == 0) {
        uVar12 = 1;
      }
    }
    uVar11 = 0;
    if (uVar14 != 0) {
      uVar11 = (param_4 - uVar6 * uVar4) / uVar14;
    }
    *param_2 = uVar8;
    *puVar1 = uVar11;
    if (uVar13 < uVar8) {
      uVar10 = uVar10 + 1;
      *param_2 = 0;
      *puVar2 = uVar10;
    }
    if (uVar13 < uVar11) {
      *puVar1 = uVar13;
      uVar11 = uVar13;
    }
    if (uVar12 <= uVar10) {
      *puVar2 = uVar12;
    }
    if (uVar12 <= uVar9) {
      uVar9 = uVar12 - 1;
      *puVar1 = uVar13;
      *puVar3 = uVar9;
      uVar11 = uVar13;
    }
    if (uVar11 == 0) {
      *puVar1 = uVar13;
      *puVar3 = uVar9 - 1;
    }
  }
  return param_2;
}

