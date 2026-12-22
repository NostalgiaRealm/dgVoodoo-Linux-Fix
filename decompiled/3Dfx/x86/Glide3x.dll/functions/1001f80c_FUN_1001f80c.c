/*
 * FUN_1001f80c at 1001f80c
 * undefined __fastcall FUN_1001f80c(int * param_1, int param_2)
 * Address ranges: 1001f80c-1001fba1
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Removing unreachable block (ram,0x1001fa88) */
/* WARNING: Removing unreachable block (ram,0x1001f997) */
/* WARNING: Removing unreachable block (ram,0x1001f94d) */
/* WARNING: Removing unreachable block (ram,0x1001f96f) */
/* WARNING: Removing unreachable block (ram,0x1001fa4d) */

void __fastcall FUN_1001f80c(int *param_1,int param_2)

{
  uint uVar1;
  float fVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint local_24;
  uint local_20;
  uint local_18;
  undefined *local_14;
  uint *local_10;
  undefined4 *local_c;
  undefined4 *local_8;
  
  local_18 = 0xffffffff;
  local_10 = (uint *)0x0;
  local_c = (undefined4 *)0x0;
  local_8 = (undefined4 *)0x0;
  local_14 = (undefined *)0x0;
  if ((param_2 == 9) || (param_2 == 10)) {
    local_10 = (uint *)&DAT_1005a7d8;
    local_c = (undefined4 *)&DAT_1005a8d8;
    local_8 = (undefined4 *)&DAT_1005a9d8;
    local_14 = &DAT_1005a4d8;
  }
  else if ((param_2 == 0xb) || (param_2 == 0xc)) {
    local_10 = (uint *)&DAT_1005a7e8;
    local_c = (undefined4 *)&DAT_1005a8e8;
    local_8 = (undefined4 *)&DAT_1005a9e8;
    local_14 = &DAT_1005a4e8;
  }
  else if ((param_2 == 0xd) || (param_2 == 0xe)) {
    local_10 = &DAT_1005a7f8;
    local_c = &DAT_1005a8f8;
    local_8 = &DAT_1005a9f8;
    local_14 = &DAT_1005a4f8;
  }
  uVar5 = 0;
  local_24 = 0;
  uVar4 = 0;
  switch(param_2) {
  default:
    FUN_100537af(param_1,0,0x1000);
    break;
  case 1:
    iVar3 = 0;
    do {
      *(undefined4 *)((int)param_1 + iVar3 + 8) = 0;
      *(undefined4 *)((int)param_1 + iVar3 + 4) = 0;
      *(undefined4 *)((int)param_1 + iVar3) = 0;
      fVar2 = (float)(int)uVar5;
      if ((int)uVar5 < 0) {
        fVar2 = fVar2 + 4.2949673e+09;
      }
      *(float *)((int)param_1 + iVar3 + 0xc) = fVar2;
      uVar5 = uVar5 + 1;
      iVar3 = iVar3 + 0x10;
    } while (uVar5 < 0x100);
    break;
  case 2:
  case 3:
  case 4:
    iVar3 = 0;
    iVar6 = 0x100;
    do {
      *(undefined4 *)((int)param_1 + iVar3 + 8) = 0;
      *(undefined4 *)((int)param_1 + iVar3 + 4) = 0;
      *(undefined4 *)((int)param_1 + iVar3) = 0;
      *(undefined4 *)((int)param_1 + iVar3 + 0xc) = 0x437f0000;
      iVar3 = iVar3 + 0x10;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
    break;
  case 5:
    uVar5 = 0;
    do {
      param_1[uVar5 * 4] = (int)(float)((uVar5 >> 3 & 0x18 | uVar5 & 0xe0) >> 3 | uVar5 & 0xe0);
      uVar4 = uVar5 & 3;
      param_1[uVar5 * 4 + 1] = (int)(float)((uVar5 & 0x1c) << 3 | uVar5 >> 3 & 3 | uVar5 & 0x1c);
      param_1[uVar5 * 4 + 2] = (int)(float)(((uVar4 << 2 | uVar4) << 2 | uVar4) << 2 | uVar4);
      uVar4 = uVar5 + 1;
      param_1[uVar5 * 4 + 3] = 0x437f0000;
      uVar5 = uVar4;
    } while (uVar4 < 0x100);
    break;
  case 6:
    iVar3 = 0;
    do {
      fVar2 = (float)(int)uVar5;
      if ((int)uVar5 < 0) {
        fVar2 = fVar2 + 4.2949673e+09;
      }
      uVar5 = uVar5 + 1;
      *(float *)((int)param_1 + iVar3 + 0xc) = fVar2;
      *(float *)((int)param_1 + iVar3 + 8) = fVar2;
      *(float *)((int)param_1 + iVar3 + 4) = fVar2;
      *(float *)((int)param_1 + iVar3) = fVar2;
      iVar3 = iVar3 + 0x10;
    } while (uVar5 < 0x100);
    break;
  case 7:
    iVar3 = 0;
    do {
      fVar2 = (float)(int)uVar5;
      if ((int)uVar5 < 0) {
        fVar2 = fVar2 + 4.2949673e+09;
      }
      uVar5 = uVar5 + 1;
      *(float *)((int)param_1 + iVar3 + 8) = fVar2;
      *(float *)((int)param_1 + iVar3 + 4) = fVar2;
      *(float *)((int)param_1 + iVar3) = fVar2;
      *(undefined4 *)((int)param_1 + iVar3 + 0xc) = 0x437f0000;
      iVar3 = iVar3 + 0x10;
    } while (uVar5 < 0x100);
    break;
  case 8:
    do {
      fVar2 = (float)((uVar4 & 0xf) << 4 | uVar4 & 0xf);
      param_1[uVar4 * 4 + 2] = (int)fVar2;
      param_1[uVar4 * 4 + 1] = (int)fVar2;
      param_1[uVar4 * 4] = (int)fVar2;
      uVar5 = uVar4 + 1;
      param_1[uVar4 * 4 + 3] = (int)(float)(uVar4 >> 4 & 0xf | uVar4 & 0xf0);
      uVar4 = uVar5;
    } while (uVar5 < 0x100);
    break;
  case 10:
    local_18 = 0;
  case 0xc:
  case 0xe:
    uVar5 = 8;
    local_24 = 8;
  case 9:
  case 0xb:
  case 0xd:
    local_20 = 0;
    do {
      uVar4 = local_10[1];
      uVar1 = local_10[2];
      uVar5 = local_20 << (sbyte)uVar5;
      uVar7 = (local_10[3] & (int)(short)uVar5 | *(uint *)(local_14 + 4)) & local_18;
      uVar8 = (*local_10 & uVar5) >> ((byte)*local_8 & 0x1f) |
              (*local_10 & uVar5) >> ((byte)*local_c & 0x1f);
      fVar2 = (float)(int)uVar8;
      if ((int)uVar8 < 0) {
        fVar2 = fVar2 + 4.2949673e+09;
      }
      param_1[local_20 * 4] = (int)fVar2;
      uVar4 = (uVar4 & uVar5) >> ((byte)local_8[1] & 0x1f) |
              (uVar4 & uVar5) >> ((byte)local_c[1] & 0x1f);
      fVar2 = (float)(int)uVar4;
      if ((int)uVar4 < 0) {
        fVar2 = fVar2 + 4.2949673e+09;
      }
      param_1[local_20 * 4 + 1] = (int)fVar2;
      uVar5 = (uVar1 & uVar5) >> ((byte)local_8[2] & 0x1f) |
              (uVar1 & uVar5) << ((byte)local_c[2] & 0x1f);
      fVar2 = (float)(int)uVar5;
      if ((int)uVar5 < 0) {
        fVar2 = fVar2 + 4.2949673e+09;
      }
      param_1[local_20 * 4 + 2] = (int)fVar2;
      uVar5 = uVar7 >> ((byte)local_8[3] & 0x1f) | uVar7 >> ((byte)local_c[3] & 0x1f);
      fVar2 = (float)(int)uVar5;
      if ((int)uVar5 < 0) {
        fVar2 = fVar2 + 4.2949673e+09;
      }
      param_1[local_20 * 4 + 3] = (int)fVar2;
      local_20 = local_20 + 1;
      uVar5 = local_24;
    } while (local_20 < 0x100);
  }
  return;
}

