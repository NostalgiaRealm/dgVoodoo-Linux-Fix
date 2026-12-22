/*
 * FUN_18002c2e4 at 18002c2e4
 * undefined __fastcall FUN_18002c2e4(int * param_1, int param_2, ushort param_3, byte param_4, byte param_5, char param_6)
 * Address ranges: 18002c2e4-18002c730
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18002c2e4(int *param_1,int param_2,ushort param_3,byte param_4,byte param_5,char param_6)

{
  uint *puVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  longlong lVar5;
  uint uVar6;
  ulonglong uVar7;
  longlong lVar8;
  longlong lVar9;
  longlong lVar10;
  longlong lVar11;
  ulonglong uVar12;
  float fVar13;
  longlong local_58;
  
  uVar6 = (uint)param_3;
  if (param_2 == 1) {
    lVar5 = 0x17c;
    local_58 = 400;
    lVar9 = 0x180;
    lVar10 = 0x184;
    lVar8 = 0x188;
    lVar11 = 0x18c;
  }
  else if (param_2 == 2) {
    lVar5 = 0x19c;
    local_58 = 0x1b0;
    lVar9 = 0x1a0;
    lVar10 = 0x1a4;
    lVar8 = 0x1a8;
    lVar11 = 0x1ac;
  }
  else {
    lVar5 = 0x15c;
    local_58 = 0x170;
    lVar9 = 0x160;
    lVar10 = 0x164;
    lVar8 = 0x168;
    lVar11 = 0x16c;
  }
  puVar1 = (uint *)(lVar5 + (longlong)param_1);
  if ((((uVar6 & 0xff0) != 0x100) && (((uVar6 & 0xf00) - 0x100 & 0xfffffaff) == 0)) &&
     ((uVar6 & 0xf00) != 0x600)) {
    param_5 = param_5 ^ 1;
  }
  uVar12 = (ulonglong)(uVar6 & 0xf);
  uVar3 = 0xff;
  if ((param_3 >> 0xc & 1) == 0) {
    uVar3 = (uint)param_4;
  }
  uVar6 = uVar6 & 0xf0;
  if ((param_3 & 0xf0) == 0) {
LAB_18002c605:
    if ((param_3 & 0xf00) == 0x100) {
      fVar13 = 1.0;
    }
    else if ((param_3 & 0xf00) == 0x300) {
      fVar13 = -0.5;
    }
    else {
      fVar13 = 0.0;
    }
    if ((param_3 & 0x2000) != 0) {
      fVar13 = fVar13 * 255.0;
    }
    if (param_6 != '\0') {
      if (param_5 != 0) {
        fVar13 = -fVar13;
      }
      uVar6 = 2;
      if (uVar3 != 0xff) {
        uVar6 = 5;
      }
      *puVar1 = uVar6;
      iVar4 = 0x4001 - (uint)(uVar3 != 0xff);
      if (uVar3 != 0xff) {
        iVar4 = 0x4006;
      }
      *(int *)(lVar9 + (longlong)param_1) = iVar4;
      iVar4 = (int)fVar13;
      piVar2 = (int *)(lVar10 + (longlong)param_1);
      *piVar2 = iVar4;
      piVar2[1] = iVar4;
      piVar2[2] = iVar4;
      piVar2[3] = iVar4;
      return;
    }
    if (param_5 != 0) {
      fVar13 = -fVar13;
    }
    *(float *)(lVar10 + (longlong)param_1) = fVar13;
    uVar6 = 2;
    if (uVar3 != 0xff) {
      uVar6 = 5;
    }
    *puVar1 = uVar6;
    iVar4 = 0x4001 - (uint)(uVar3 != 0xff);
    if (uVar3 != 0xff) {
      iVar4 = 0x4006;
    }
    *(int *)(lVar9 + (longlong)param_1) = iVar4;
    *(float *)(local_58 + (longlong)param_1) = fVar13;
    *(float *)(lVar11 + (longlong)param_1) = fVar13;
    *(float *)(lVar8 + (longlong)param_1) = fVar13;
    return;
  }
  if (uVar6 == 0x10) {
    *puVar1 = 2;
    *(uint *)((longlong)param_1 + lVar9) = uVar3 << 4 | 0x100006;
    *(uint *)(lVar10 + (longlong)param_1) = (uint)*(byte *)(param_1 + uVar12 + 0x23);
    goto LAB_18002c5ca;
  }
  if ((uVar6 == 0x20) || (uVar6 == 0x30)) {
    uVar7 = uVar12 * 4 + 0x74;
    if (((byte)param_3 & 0xf0) != 0x20) {
      uVar7 = uVar12 * 4 | 0x80;
    }
    uVar6 = *(uint *)(uVar7 + (longlong)param_1);
    if (uVar6 == 0) goto LAB_18002c605;
    *puVar1 = 2;
    uVar3 = FUN_180055c18(uVar6,0,1,4,0,0);
    *(uint *)(lVar9 + (longlong)param_1) = uVar3;
    uVar6 = uVar6 & 0xff;
  }
  else if (uVar6 == 0x40) {
    uVar6 = 2;
    *puVar1 = 2;
    *(uint *)(lVar9 + (longlong)param_1) = uVar3 << 4 | 0x101006;
  }
  else {
    if (uVar6 == 0x50) {
      param_1[2] = param_1[2] | 1;
      iVar4 = *param_1;
      *(undefined4 *)(lVar10 + (longlong)param_1) = 0;
      if (iVar4 == 0x51) {
        *puVar1 = 4;
        *(uint *)(lVar9 + (longlong)param_1) = uVar3 << 4 | 0x308006;
        *(undefined4 *)(lVar8 + (longlong)param_1) = 0;
        *(undefined4 *)(lVar11 + (longlong)param_1) = 5;
      }
      else {
        *puVar1 = 3;
        *(uint *)(lVar9 + (longlong)param_1) = uVar3 << 4 | 0x208006;
        *(undefined4 *)(lVar8 + (longlong)param_1) = 5;
      }
      goto LAB_18002c5ca;
    }
    if (uVar6 == 0x80) {
      *puVar1 = 2;
      uVar6 = FUN_180055c18(param_1[uVar12 + 0x26],(byte)uVar3,1,4,0,0);
      *(uint *)(lVar9 + (longlong)param_1) = uVar6;
      uVar6 = (uint)*(byte *)(param_1 + uVar12 + 0x26);
    }
    else {
      if (uVar6 != 0xf0) goto LAB_18002c5ca;
      *puVar1 = 2;
      uVar6 = FUN_180055c18(param_1[0x2a],(byte)uVar3,1,4,0,0);
      *(uint *)(lVar9 + (longlong)param_1) = uVar6;
      uVar6 = (uint)*(byte *)(param_1 + 0x2a);
    }
  }
  *(uint *)(lVar10 + (longlong)param_1) = uVar6;
LAB_18002c5ca:
  if (param_5 != 0) {
    for (uVar6 = *puVar1; uVar6 != 0; uVar6 = uVar6 - 1) {
      puVar1[uVar6 + 1] = puVar1[uVar6];
    }
    *(uint *)(lVar9 + (longlong)param_1) = *(uint *)(lVar9 + (longlong)param_1) | 0x80000000;
    *puVar1 = *puVar1 + 1;
    *(undefined4 *)(lVar10 + (longlong)param_1) = 0x41;
  }
  return;
}

