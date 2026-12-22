/*
 * FUN_18003c4d8 at 18003c4d8
 * undefined __cdecl FUN_18003c4d8(int * param_1, int param_2, uint param_3, byte param_4, byte param_5, ulonglong param_6)
 * Address ranges: 18003c4d8-18003c76b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18003c4d8(int *param_1,int param_2,uint param_3,byte param_4,byte param_5,ulonglong param_6
                  )

{
  longlong lVar1;
  bool bVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint *puVar8;
  uint *extraout_x13;
  uint *extraout_x13_00;
  uint *extraout_x13_01;
  uint extraout_w14;
  longlong extraout_x14;
  longlong extraout_x14_00;
  uint uVar9;
  uint extraout_w15;
  uint extraout_w15_00;
  uint extraout_w15_01;
  float fVar10;
  float fVar11;
  
  puVar8 = (uint *)(param_1 + 0x57);
  uVar9 = (uint)param_5;
  if (param_2 != 0) {
    if (param_2 == 1) {
      puVar8 = (uint *)(param_1 + 0x5f);
    }
    else if (param_2 == 2) {
      puVar8 = (uint *)(param_1 + 0x67);
    }
  }
  if (((param_3 & 0xff0) != 0x100) &&
     ((param_3 & 0xf00) != 0x600 && ((param_3 & 0xf00) - 0x100 & 0xfffffaff) == 0)) {
    uVar9 = param_5 ^ 1;
  }
  uVar3 = (uint)param_4;
  if ((param_3 & 0x1000) != 0) {
    uVar3 = 0xff;
  }
  uVar4 = param_3 & 0xf0;
  uVar6 = param_3 & 0xf;
  if ((uVar4 - 0x20 & 0xffffffef) == 0) {
    lVar1 = 0x80;
    if (uVar4 == 0x20) {
      lVar1 = 0x74;
    }
    uVar4 = *(uint *)((longlong)param_1 + lVar1 + (ulonglong)uVar6 * 4);
    if (uVar4 == 0) {
LAB_18003c6ec:
      fVar10 = -0.5;
      if ((param_3 & 0xf00) != 0x300) {
        fVar10 = 0.0;
      }
      fVar11 = 1.0;
      if ((param_3 & 0xf00) != 0x100) {
        fVar11 = fVar10;
      }
      if ((param_3 >> 0xd & 1) != 0) {
        fVar11 = fVar11 * 255.0;
      }
      fVar10 = -fVar11;
      if (uVar9 == 0) {
        fVar10 = fVar11;
      }
      bVar2 = uVar3 == 0xff;
      uVar9 = 5;
      if (bVar2) {
        uVar9 = 2;
      }
      uVar3 = 0x4000;
      if (bVar2) {
        uVar3 = 0x4001;
      }
      uVar4 = 0x4006;
      if (bVar2) {
        uVar4 = uVar3;
      }
      *puVar8 = uVar9;
      puVar8[1] = uVar4;
      if ((param_6 & 1) != 0) {
        iVar5 = (int)fVar10;
        *(ulonglong *)(puVar8 + 4) = CONCAT44(iVar5,iVar5);
        *(ulonglong *)(puVar8 + 2) = CONCAT44(iVar5,iVar5);
        return;
      }
      puVar8[4] = (uint)fVar10;
      puVar8[5] = (uint)fVar10;
      puVar8[2] = (uint)fVar10;
      puVar8[3] = (uint)fVar10;
      return;
    }
    *puVar8 = 2;
    uVar9 = FUN_180056e30(uVar4,0,1,4,0,0);
    extraout_x13_01[1] = uVar9;
    extraout_x13_01[2] = extraout_w14 & 0xff;
    puVar8 = extraout_x13_01;
    uVar9 = extraout_w15_01;
  }
  else if (uVar4 == 0x40) {
    puVar8[2] = 2;
    *puVar8 = 2;
    puVar8[1] = uVar3 << 4 | 0x101006;
  }
  else if (uVar4 == 0x50) {
    param_1[2] = param_1[2] | 1;
    if (*param_1 == 0x51) {
      puVar8[4] = 5;
      uVar7 = 0;
      uVar4 = 0x308006;
      uVar6 = 4;
    }
    else {
      uVar7 = 5;
      uVar6 = 3;
      uVar4 = 0x208006;
    }
    puVar8[2] = 0;
    puVar8[3] = uVar7;
    *puVar8 = uVar6;
    puVar8[1] = uVar4 | uVar3 << 4;
  }
  else {
    if (uVar4 == 0x80) {
      *puVar8 = 2;
      uVar9 = FUN_180056e30(param_1[(ulonglong)uVar6 + 0x26],uVar3,1,4,0,0);
      extraout_x13_00[1] = uVar9;
      uVar3 = (uint)*(byte *)(extraout_x14_00 + 0x98);
      puVar8 = extraout_x13_00;
      uVar9 = extraout_w15_00;
    }
    else if (uVar4 == 0xf0) {
      *puVar8 = 2;
      uVar9 = FUN_180056e30(param_1[0x2a],uVar3,1,4,0,0);
      extraout_x13[1] = uVar9;
      uVar3 = (uint)*(byte *)(extraout_x14 + 0xa8);
      puVar8 = extraout_x13;
      uVar9 = extraout_w15;
    }
    else {
      if (uVar4 == 0) goto LAB_18003c6ec;
      if (uVar4 != 0x10) goto LAB_18003c6b0;
      *puVar8 = 2;
      puVar8[1] = uVar3 << 4 | 0x100006;
      uVar3 = (uint)*(byte *)(param_1 + (ulonglong)uVar6 + 0x23);
    }
    puVar8[2] = uVar3;
  }
LAB_18003c6b0:
  if (uVar9 != 0) {
    for (uVar9 = *puVar8; uVar9 != 0; uVar9 = uVar9 - 1) {
      puVar8[uVar9 + 1] = puVar8[uVar9];
    }
    puVar8[2] = 0x41;
    *puVar8 = *puVar8 + 1;
    puVar8[1] = puVar8[1] | 0x80000000;
  }
  return;
}

