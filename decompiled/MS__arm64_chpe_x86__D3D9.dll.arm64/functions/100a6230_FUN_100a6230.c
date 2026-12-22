/*
 * FUN_100a6230 at 100a6230
 * undefined FUN_100a6230(void)
 * Address ranges: 100a6230-100a64e7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100a6230(undefined4 param_1,undefined4 param_2,int param_3)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  byte bVar7;
  uint uVar8;
  int iVar9;
  byte *pbVar10;
  uint uVar11;
  longlong lVar12;
  code *extraout_w11;
  undefined4 *puVar13;
  undefined4 *extraout_w11_00;
  int extraout_w12;
  uint uVar14;
  int iVar15;
  uint local_80;
  uint *local_7c;
  uint *local_78;
  uint *local_74;
  code *local_70;
  uint *local_6c;
  uint *local_68;
  byte abStack_61 [33];
  
  puVar1 = *(uint **)(param_3 + 0x1a0);
  abStack_61[9] = 0;
  abStack_61[10] = 0;
  abStack_61[0xb] = 0;
  abStack_61[0xc] = 0;
  abStack_61[0xd] = 0;
  abStack_61[0xe] = 0;
  abStack_61[0xf] = 0;
  abStack_61[0x10] = 0;
  abStack_61[1] = 0;
  abStack_61[2] = 0;
  abStack_61[3] = 0;
  abStack_61[4] = 0;
  abStack_61[5] = 0;
  abStack_61[6] = 0;
  abStack_61[7] = 0;
  abStack_61[8] = 0;
  abStack_61[0x11] = 0;
  abStack_61[0x12] = 0;
  abStack_61[0x13] = 0;
  abStack_61[0x14] = 0;
  abStack_61[0x15] = 0;
  abStack_61[0x16] = 0;
  abStack_61[0x17] = 0;
  abStack_61[0x18] = 0;
  uVar11 = 0;
  uVar2 = *puVar1;
  uVar3 = puVar1[4];
  uVar4 = puVar1[5];
  uVar5 = puVar1[8];
  uVar6 = puVar1[3];
  do {
    uVar14 = (uVar5 & uVar6) >> (ulonglong)(uVar11 * 3 & 0x1f) & 7;
    if (uVar14 == 1) {
      uVar14 = 9;
    }
    else if (uVar14 == 2) {
      uVar14 = 8;
    }
    else if (uVar14 == 3) {
      uVar14 = 0xb;
    }
    else if (uVar14 == 4) {
      uVar14 = 10;
    }
    else {
      uVar14 = (uVar4 & uVar3 & uVar2) >> (ulonglong)(uVar11 * 3 & 0x1f) & 7;
    }
    uVar8 = uVar11 & 0x1f;
    uVar11 = uVar11 + 1;
    abStack_61[uVar14 + 1] = abStack_61[uVar14 + 1] | (byte)(1 << (ulonglong)uVar8);
    abStack_61[uVar14 + 0xd] = abStack_61[uVar14 + 0xd] + 1;
  } while (uVar11 < 8);
  local_7c = (uint *)(param_3 + 0x184);
  local_78 = (uint *)(param_3 + 0x18c);
  local_70 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  iVar15 = 0xc;
  local_74 = local_7c;
  local_6c = local_78;
  local_68 = local_78;
  do {
    while( true ) {
      local_80 = (uint)abStack_61[iVar15];
      uVar11 = (local_80 & 0xaaaaaaaa) >> 1 | (local_80 & 0x55555555) << 1;
      uVar11 = (uVar11 & 0xcccccccc) >> 2 | (uVar11 & 0x33333333) << 2;
      lVar12 = LZCOUNT((uVar11 >> 4 | (uVar11 & 0xf0f0f0f) << 4) << 0x18);
      uVar11 = (uint)lVar12;
      if ((1 - (uVar11 >> 5) & 0xff) != 0) {
        pbVar10 = (byte *)((int)&local_80 + ((int)uVar11 >> 3));
        *pbVar10 = *pbVar10 & ((byte)(1 << (ulonglong)(uVar11 & 7)) ^ 0xff);
        bVar7 = abStack_61[iVar15 + 0xc];
        while( true ) {
          FUN_100a56a8(param_1,param_2,param_3,lVar12,1 < bVar7);
          uVar11 = (local_80 & 0xaaaaaaaa) >> 1 | (local_80 & 0x55555555) << 1;
          uVar11 = (uVar11 & 0xcccccccc) >> 2 | (uVar11 & 0x33333333) << 2;
          uVar11 = (uVar11 & 0xf0f0f0f0) >> 4 | (uVar11 & 0xf0f0f0f) << 4;
          uVar11 = (uVar11 & 0xff00ff00) >> 8 | (uVar11 & 0xff00ff) << 8;
          lVar12 = LZCOUNT(uVar11 >> 0x10 | uVar11 << 0x10);
          uVar11 = (uint)lVar12;
          if ((1 - (uVar11 >> 5) & 0xff) == 0) break;
          pbVar10 = (byte *)((int)&local_80 + ((int)uVar11 >> 3));
          *pbVar10 = *pbVar10 & ((byte)(1 << (ulonglong)(uVar11 & 7)) ^ 0xff);
        }
      }
      uVar11 = *local_7c;
      if (((uVar11 & 0x3f00) == 0) && (uVar11 != *local_78)) {
        FUN_101422d8(param_3 + 0x18,uVar11);
      }
      *local_74 = 0;
      (*local_70)();
      (*extraout_w11)(param_1,param_3,*local_6c);
      iVar9 = iVar15 + -1;
      *local_68 = 0;
      if (iVar15 != 10) break;
      puVar13 = (undefined4 *)(param_3 + 0x158);
LAB_100a649c:
      FUN_101422d8(param_3 + 0x18,*puVar13);
      *extraout_w11_00 = 0;
      iVar15 = extraout_w12;
    }
    if (iVar15 == 0xb) {
      puVar13 = (undefined4 *)(param_3 + 0x160);
      goto LAB_100a649c;
    }
    if (iVar15 == 0xc) {
      puVar13 = (undefined4 *)(param_3 + 0x15c);
      goto LAB_100a649c;
    }
    iVar15 = iVar9;
    if (iVar9 == 0) {
      return;
    }
  } while( true );
}

