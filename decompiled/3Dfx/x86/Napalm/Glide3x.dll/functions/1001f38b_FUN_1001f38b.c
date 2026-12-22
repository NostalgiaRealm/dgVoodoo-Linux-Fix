/*
 * FUN_1001f38b at 1001f38b
 * undefined __fastcall FUN_1001f38b(int * param_1, int param_2)
 * Address ranges: 1001f38b-1001f783
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Removing unreachable block (ram,0x1001f607) */
/* WARNING: Removing unreachable block (ram,0x1001f516) */
/* WARNING: Removing unreachable block (ram,0x1001f4cc) */
/* WARNING: Removing unreachable block (ram,0x1001f4ee) */
/* WARNING: Removing unreachable block (ram,0x1001f5cc) */

void __fastcall FUN_1001f38b(int *param_1,int param_2)

{
  uint uVar1;
  float fVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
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
    local_10 = (uint *)&DAT_1005e9a8;
    local_c = (undefined4 *)&DAT_1005eaa8;
    local_8 = (undefined4 *)&DAT_1005eba8;
    local_14 = &DAT_1005e5e8;
  }
  else if ((param_2 == 0xb) || (param_2 == 0xc)) {
    local_10 = (uint *)&DAT_1005e9b8;
    local_c = (undefined4 *)&DAT_1005eab8;
    local_8 = (undefined4 *)&DAT_1005ebb8;
    local_14 = &DAT_1005e5f8;
  }
  else if ((param_2 == 0xd) || (param_2 == 0xe)) {
    local_10 = &DAT_1005e9c8;
    local_c = &DAT_1005eac8;
    local_8 = &DAT_1005ebc8;
    local_14 = &DAT_1005e608;
  }
  uVar5 = 0;
  local_24 = 0;
  uVar3 = 0;
  switch(param_2) {
  default:
    FUN_10056aff(param_1,0,0x1000);
    break;
  case 1:
    iVar4 = 0;
    do {
      *(undefined4 *)((int)param_1 + iVar4 + 8) = 0;
      *(undefined4 *)((int)param_1 + iVar4 + 4) = 0;
      *(undefined4 *)((int)param_1 + iVar4) = 0;
      fVar2 = (float)(int)uVar5;
      if ((int)uVar5 < 0) {
        fVar2 = fVar2 + 4.2949673e+09;
      }
      *(float *)((int)param_1 + iVar4 + 0xc) = fVar2;
      uVar5 = uVar5 + 1;
      iVar4 = iVar4 + 0x10;
    } while (uVar5 < 0x100);
    break;
  case 2:
  case 3:
  case 4:
    iVar4 = 0;
    iVar7 = 0x100;
    do {
      *(undefined4 *)((int)param_1 + iVar4 + 8) = 0;
      *(undefined4 *)((int)param_1 + iVar4 + 4) = 0;
      *(undefined4 *)((int)param_1 + iVar4) = 0;
      *(undefined4 *)((int)param_1 + iVar4 + 0xc) = 0x437f0000;
      iVar4 = iVar4 + 0x10;
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
    break;
  case 5:
    uVar5 = 0;
    do {
      param_1[uVar5 * 4] = (int)(float)((uVar5 >> 3 & 0x18 | uVar5 & 0xe0) >> 3 | uVar5 & 0xe0);
      uVar3 = uVar5 & 3;
      param_1[uVar5 * 4 + 1] = (int)(float)((uVar5 & 0x1c) << 3 | uVar5 >> 3 & 3 | uVar5 & 0x1c);
      param_1[uVar5 * 4 + 2] = (int)(float)(((uVar3 << 2 | uVar3) << 2 | uVar3) << 2 | uVar3);
      uVar3 = uVar5 + 1;
      param_1[uVar5 * 4 + 3] = 0x437f0000;
      uVar5 = uVar3;
    } while (uVar3 < 0x100);
    break;
  case 6:
    iVar4 = 0;
    do {
      fVar2 = (float)(int)uVar5;
      if ((int)uVar5 < 0) {
        fVar2 = fVar2 + 4.2949673e+09;
      }
      uVar5 = uVar5 + 1;
      *(float *)((int)param_1 + iVar4 + 0xc) = fVar2;
      *(float *)((int)param_1 + iVar4 + 8) = fVar2;
      *(float *)((int)param_1 + iVar4 + 4) = fVar2;
      *(float *)((int)param_1 + iVar4) = fVar2;
      iVar4 = iVar4 + 0x10;
    } while (uVar5 < 0x100);
    break;
  case 7:
    iVar4 = 0;
    do {
      fVar2 = (float)(int)uVar5;
      if ((int)uVar5 < 0) {
        fVar2 = fVar2 + 4.2949673e+09;
      }
      uVar5 = uVar5 + 1;
      *(float *)((int)param_1 + iVar4 + 8) = fVar2;
      *(float *)((int)param_1 + iVar4 + 4) = fVar2;
      *(float *)((int)param_1 + iVar4) = fVar2;
      *(undefined4 *)((int)param_1 + iVar4 + 0xc) = 0x437f0000;
      iVar4 = iVar4 + 0x10;
    } while (uVar5 < 0x100);
    break;
  case 8:
    do {
      fVar2 = (float)((uVar3 & 0xf) << 4 | uVar3 & 0xf);
      param_1[uVar3 * 4 + 2] = (int)fVar2;
      param_1[uVar3 * 4 + 1] = (int)fVar2;
      param_1[uVar3 * 4] = (int)fVar2;
      uVar5 = uVar3 + 1;
      param_1[uVar3 * 4 + 3] = (int)(float)(uVar3 >> 4 & 0xf | uVar3 & 0xf0);
      uVar3 = uVar5;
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
      uVar3 = local_10[1];
      uVar1 = local_10[2];
      uVar5 = local_20 << (sbyte)uVar5;
      uVar6 = (local_10[3] & (int)(short)uVar5 | *(uint *)(local_14 + 4)) & local_18;
      uVar8 = (*local_10 & uVar5) >> ((byte)*local_8 & 0x1f) |
              (*local_10 & uVar5) >> ((byte)*local_c & 0x1f);
      fVar2 = (float)(int)uVar8;
      if ((int)uVar8 < 0) {
        fVar2 = fVar2 + 4.2949673e+09;
      }
      param_1[local_20 * 4] = (int)fVar2;
      uVar3 = (uVar3 & uVar5) >> ((byte)local_8[1] & 0x1f) |
              (uVar3 & uVar5) >> ((byte)local_c[1] & 0x1f);
      fVar2 = (float)(int)uVar3;
      if ((int)uVar3 < 0) {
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
      uVar5 = uVar6 >> ((byte)local_8[3] & 0x1f) | uVar6 >> ((byte)local_c[3] & 0x1f);
      fVar2 = (float)(int)uVar5;
      if ((int)uVar5 < 0) {
        fVar2 = fVar2 + 4.2949673e+09;
      }
      param_1[local_20 * 4 + 3] = (int)fVar2;
      local_20 = local_20 + 1;
      uVar5 = local_24;
    } while (local_20 < 0x100);
    break;
  case 0xf:
    iVar4 = 0;
    do {
      *(undefined4 *)((int)param_1 + iVar4 + 0xc) = 0;
      *(undefined4 *)((int)param_1 + iVar4 + 4) = 0;
      *(undefined4 *)((int)param_1 + iVar4) = 0;
      fVar2 = (float)(int)uVar5;
      if ((int)uVar5 < 0) {
        fVar2 = fVar2 + 4.2949673e+09;
      }
      *(float *)((int)param_1 + iVar4 + 8) = fVar2;
      uVar5 = uVar5 + 1;
      iVar4 = iVar4 + 0x10;
    } while (uVar5 < 0x100);
    break;
  case 0x10:
    iVar4 = 0;
    iVar7 = 0x100;
    do {
      *(undefined4 *)((int)param_1 + iVar4 + 8) = 0;
      *(undefined4 *)((int)param_1 + iVar4 + 4) = 0;
      *(undefined4 *)((int)param_1 + iVar4) = 0;
      *(undefined4 *)((int)param_1 + iVar4 + 0xc) = 0x437f0000;
      iVar4 = iVar4 + 0x10;
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
  }
  return;
}

