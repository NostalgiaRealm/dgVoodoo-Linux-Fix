/*
 * FUN_10084930 at 10084930
 * undefined FUN_10084930(void)
 * Address ranges: 10084930-10084bc7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10084930(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 *puVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  byte bVar8;
  uint uVar9;
  int iVar10;
  byte *pbVar11;
  uint uVar12;
  longlong lVar13;
  code *extraout_w11;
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
  
  puVar2 = *(uint **)(param_3 + 0x19c);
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
  uVar12 = 0;
  uVar3 = *puVar2;
  uVar4 = puVar2[4];
  uVar5 = puVar2[5];
  uVar6 = puVar2[8];
  uVar7 = puVar2[3];
  do {
    uVar14 = (uVar6 & uVar7) >> (ulonglong)(uVar12 * 3 & 0x1f) & 7;
    if (uVar14 == 1) {
      uVar14 = 9;
    }
    else if (uVar14 == 2) {
      uVar14 = 8;
    }
    else if (uVar14 == 3) {
      uVar14 = 0xb;
    }
    else {
      uVar14 = (uVar5 & uVar4 & uVar3) >> (ulonglong)(uVar12 * 3 & 0x1f) & 7;
    }
    uVar9 = uVar12 & 0x1f;
    uVar12 = uVar12 + 1;
    abStack_61[uVar14 + 1] = abStack_61[uVar14 + 1] | (byte)(1 << (ulonglong)uVar9);
    abStack_61[uVar14 + 0xd] = abStack_61[uVar14 + 0xd] + 1;
  } while (uVar12 < 8);
  local_7c = (uint *)(param_3 + 0x180);
  local_78 = (uint *)(param_3 + 0x188);
  local_70 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  iVar15 = 0xc;
  local_74 = local_7c;
  local_6c = local_78;
  local_68 = local_78;
  do {
    while( true ) {
      local_80 = (uint)abStack_61[iVar15];
      uVar12 = (local_80 & 0xaaaaaaaa) >> 1 | (local_80 & 0x55555555) << 1;
      uVar12 = (uVar12 & 0xcccccccc) >> 2 | (uVar12 & 0x33333333) << 2;
      lVar13 = LZCOUNT((uVar12 >> 4 | (uVar12 & 0xf0f0f0f) << 4) << 0x18);
      uVar12 = (uint)lVar13;
      if ((1 - (uVar12 >> 5) & 0xff) != 0) {
        pbVar11 = (byte *)((int)&local_80 + ((int)uVar12 >> 3));
        *pbVar11 = *pbVar11 & ((byte)(1 << (ulonglong)(uVar12 & 7)) ^ 0xff);
        bVar8 = abStack_61[iVar15 + 0xc];
        while( true ) {
          FUN_10083e60(param_1,param_2,param_3,lVar13,1 < bVar8);
          uVar12 = (local_80 & 0xaaaaaaaa) >> 1 | (local_80 & 0x55555555) << 1;
          uVar12 = (uVar12 & 0xcccccccc) >> 2 | (uVar12 & 0x33333333) << 2;
          uVar12 = (uVar12 & 0xf0f0f0f0) >> 4 | (uVar12 & 0xf0f0f0f) << 4;
          uVar12 = (uVar12 & 0xff00ff00) >> 8 | (uVar12 & 0xff00ff) << 8;
          lVar13 = LZCOUNT(uVar12 >> 0x10 | uVar12 << 0x10);
          uVar12 = (uint)lVar13;
          if ((1 - (uVar12 >> 5) & 0xff) == 0) break;
          pbVar11 = (byte *)((int)&local_80 + ((int)uVar12 >> 3));
          *pbVar11 = *pbVar11 & ((byte)(1 << (ulonglong)(uVar12 & 7)) ^ 0xff);
        }
      }
      uVar12 = *local_7c;
      if (((uVar12 & 0x3f00) == 0) && (uVar12 != *local_78)) {
        FUN_1010a478(param_3 + 0x18,uVar12);
      }
      *local_74 = 0;
      (*local_70)();
      (*extraout_w11)(param_1,param_3,*local_6c);
      iVar10 = iVar15 + -1;
      *local_68 = 0;
      if (iVar15 != 10) break;
      puVar1 = (undefined4 *)(param_3 + 0x158);
LAB_10084b84:
      FUN_1010a478(param_3 + 0x18,*puVar1);
      *extraout_w11_00 = 0;
      iVar15 = extraout_w12;
    }
    if (iVar15 == 0xc) {
      puVar1 = (undefined4 *)(param_3 + 0x15c);
      goto LAB_10084b84;
    }
    iVar15 = iVar10;
    if (iVar10 == 0) {
      return;
    }
  } while( true );
}

