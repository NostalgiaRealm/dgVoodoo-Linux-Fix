/*
 * FUN_1800323d4 at 1800323d4
 * uint * __fastcall FUN_1800323d4(longlong param_1, uint * param_2, uint param_3, uint param_4)
 * Address ranges: 1800323d4-1800324f2
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint * FUN_1800323d4(longlong param_1,uint *param_2,uint param_3,uint param_4)

{
  ushort uVar1;
  ushort uVar2;
  uint uVar3;
  ulonglong uVar4;
  uint uVar5;
  uint uVar6;
  ulonglong uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  
  param_2[0] = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  if (param_3 < param_4) {
    uVar1 = *(ushort *)(param_1 + 0x10);
    uVar9 = (uint)uVar1;
    uVar2 = *(ushort *)(param_1 + 0x12);
    uVar10 = *(uint *)(param_1 + 0x18);
    uVar5 = (param_3 << 0xc) / uVar10;
    param_2[1] = uVar5;
    uVar4 = (ulonglong)(param_3 << 0xc) % (ulonglong)uVar10;
    uVar6 = (param_4 << 0xc) / uVar10;
    param_2[3] = uVar6;
    if (*(int *)(param_1 + 0x20) == 0) {
      uVar7 = (ulonglong)*(byte *)(param_1 + 0x26);
      uVar11 = (uint)(uVar4 / uVar7);
      uVar8 = (uint)uVar2;
    }
    else {
      uVar11 = (uint)(uVar4 / *(uint *)(param_1 + 0x20));
      uVar7 = (ulonglong)*(uint *)(param_1 + 0x20);
      uVar8 = (uint)uVar1 / (uint)*(byte *)(param_1 + 0x24);
      uVar3 = (uint)uVar2 / (uint)*(byte *)(param_1 + 0x25);
      uVar9 = 1;
      if (uVar8 != 0) {
        uVar9 = uVar8;
      }
      uVar8 = 1;
      if (uVar3 != 0) {
        uVar8 = uVar3;
      }
    }
    *param_2 = uVar11;
    uVar10 = (uint)(((ulonglong)(param_4 << 0xc) % (ulonglong)uVar10) / uVar7);
    param_2[2] = uVar10;
    if (uVar9 < uVar11) {
      uVar5 = uVar5 + 1;
      *param_2 = 0;
      param_2[1] = uVar5;
    }
    if (uVar9 < uVar10) {
      param_2[2] = uVar9;
      uVar10 = uVar9;
    }
    if (uVar8 <= uVar5) {
      param_2[1] = uVar8;
    }
    if (uVar8 <= uVar6) {
      uVar6 = uVar8 - 1;
      param_2[2] = uVar9;
      param_2[3] = uVar6;
      uVar10 = uVar9;
    }
    if (uVar10 == 0) {
      param_2[2] = uVar9;
      param_2[3] = uVar6 - 1;
    }
  }
  return param_2;
}

