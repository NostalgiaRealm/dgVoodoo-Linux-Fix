/*
 * FUN_1007a5f0 at 1007a5f0
 * undefined FUN_1007a5f0(void)
 * Address ranges: 1007a5f0-1007a9ff
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1007a5f0(int *param_1,uint *param_2,uint param_3,byte param_4,uint param_5,byte param_6)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint *puVar8;
  uint uVar9;
  uint uVar10;
  
  uVar10 = param_3 & 0xff;
  uVar3 = uVar10;
  if (0x10000 < (param_3 & 0x30000)) {
    uVar3 = param_3 >> 0xe & 3;
  }
  uVar5 = (uint)param_4;
  uVar9 = param_3 >> 0x10 & 3;
  if (((param_3 >> 8 & 0x3f) - 6 < 2) &&
     ((*param_1 != 0x30051 && (*param_1 - 0x51U & 0xfffcffff) == 0) &&
      (param_3 & 0x30000) == 0x10000)) {
    uVar9 = uVar9 + 1;
  }
  uVar6 = ~(param_3 >> 0x1b) & 4;
  uVar1 = param_3 & 0x10000000;
  if ((param_3 & 0x88000000) == 0) {
    if ((param_3 & 0x40000000) == 0) {
      if (uVar1 == 0) {
        uVar5 = FUN_1007aaf0(param_3,param_4,uVar9,uVar6,0,0);
      }
      else {
        uVar6 = param_3 >> 0x14 & 7;
        if (uVar6 <= uVar5) {
          uVar5 = uVar6 + 0xff;
        }
        uVar5 = (param_3 & 0x3f00 | (uVar9 & 3) << 0x10 | uVar5 + (param_3 >> 0x12) & 3) << 4 | 10;
      }
      *param_2 = uVar5;
      param_2[1] = uVar3;
      param_2[2] = uVar10;
      iVar7 = 1;
    }
    else {
      uVar2 = 3;
      uVar4 = 0;
      if (uVar9 < 2) {
        uVar2 = 0;
        uVar4 = 3;
      }
      if (uVar1 == 0) {
        uVar5 = FUN_1007aaf0(param_3,param_4,uVar9,uVar6,uVar4,uVar2);
      }
      else {
        uVar6 = param_3 >> 0x14 & 7;
        if (uVar6 <= uVar5) {
          uVar5 = uVar6 + 0xff;
        }
        uVar6 = 0x60;
        if (uVar9 < 2) {
          uVar6 = 0xc;
        }
        uVar5 = (param_3 & 0x3f00 | (uVar6 | uVar9 & 3) << 0x10 | uVar5 + (param_3 >> 0x12) & 3) <<
                4 | 10;
      }
      *param_2 = uVar5;
      param_2[1] = uVar3;
      param_2[2] = uVar10;
      uVar3 = param_5 >> 0x14 & 7;
      uVar10 = (uint)param_6;
      if (uVar3 <= uVar10) {
        uVar10 = uVar3 + 0xff;
      }
      param_2[uVar9 + 1] =
           (param_5 & 0x3f00 | (param_5 >> 0x12) + (uVar10 & 0xff) & 3) << 4 | 0x10000a;
      (param_2 + uVar9 + 1)[1] = param_5 & 0xff;
      iVar7 = 3;
    }
  }
  else if ((param_3 & 0x40000000) == 0) {
    if (uVar1 == 0) {
      uVar5 = FUN_1007aaf0(param_3,param_4,uVar9,uVar6,0,0);
    }
    else {
      uVar6 = param_3 >> 0x14 & 7;
      if (uVar6 <= uVar5) {
        uVar5 = uVar6 + 0xff;
      }
      uVar5 = (param_3 & 0x3f00 | (uVar9 & 3) << 0x10 | uVar5 + (param_3 >> 0x12) & 3) << 4 | 10;
    }
    *param_2 = uVar5 | 0x80000000;
    param_2[1] = *(uint *)(&DAT_100a60b8 + ((param_3 & 0x8000000 | param_3 >> 5) >> 0x1a) * 4);
    param_2[2] = uVar3;
    param_2[3] = uVar10;
    iVar7 = 2;
  }
  else {
    uVar2 = 3;
    uVar4 = 0;
    if (uVar9 < 2) {
      uVar2 = 0;
      uVar4 = 3;
    }
    if (uVar1 == 0) {
      uVar5 = FUN_1007aaf0(param_3,param_4,uVar9,uVar6,uVar4,uVar2);
    }
    else {
      uVar6 = param_3 >> 0x14 & 7;
      uVar5 = (uint)param_4;
      if (uVar6 <= uVar5) {
        uVar5 = uVar6 + 0xff;
      }
      uVar6 = 0x60;
      if (uVar9 < 2) {
        uVar6 = 0xc;
      }
      uVar5 = (param_3 & 0x3f00 | (uVar6 | uVar9 & 3) << 0x10 | uVar5 + (param_3 >> 0x12) & 3) << 4
              | 10;
    }
    *param_2 = uVar5 | 0x80000000;
    param_2[1] = *(uint *)(&DAT_100a60b8 + ((param_3 & 0x8000000 | param_3 >> 5) >> 0x1a) * 4);
    param_2[2] = uVar3;
    param_2[3] = uVar10;
    uVar3 = param_5 >> 0x14 & 7;
    uVar10 = (uint)param_6;
    if (uVar3 <= uVar10) {
      uVar10 = uVar3 + 0xff;
    }
    param_2[uVar9 + 2] =
         (param_5 & 0x3f00 | (param_5 >> 0x12) + (uVar10 & 0xff) & 3) << 4 | 0x10000a;
    (param_2 + uVar9 + 2)[1] = param_5 & 0xff;
    iVar7 = 4;
  }
  if ((param_3 & 0x3f00) == 0x600) {
    puVar8 = (uint *)(param_1 + 4);
    uVar10 = *puVar8 | 1 << (ulonglong)(param_3 & 0x1f);
  }
  else {
    if ((param_3 & 0x3f00) != 0x700) {
      return iVar7 + uVar9;
    }
    puVar8 = (uint *)(param_1 + 3);
    uVar10 = 1 << (ulonglong)(param_3 & 0x1f) | *puVar8;
  }
  *puVar8 = uVar10;
  return iVar7 + uVar9;
}

