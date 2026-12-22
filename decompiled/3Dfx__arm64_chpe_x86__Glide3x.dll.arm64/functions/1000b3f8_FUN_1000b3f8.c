/*
 * FUN_1000b3f8 at 1000b3f8
 * undefined FUN_1000b3f8(void)
 * Address ranges: 1000b3f8-1000b65b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1000b3f8(int param_1,int param_2,byte param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  char cVar7;
  byte bVar8;
  char cVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  ulonglong uVar15;
  code *extraout_w11;
  int iVar16;
  uint uVar17;
  int iVar18;
  undefined1 auVar19 [16];
  uint local_d0 [36];
  
  iVar1 = param_2 * 0x55 + *(int *)(param_1 + 0xc);
  uVar13 = *(uint *)(iVar1 + 0x1d6);
  if (((int)uVar13 < 9) && (iVar3 = *(int *)(iVar1 + 0x1d2), iVar3 < 9)) {
    uVar4 = *(uint *)(iVar1 + 0x1de);
    uVar10 = (ulonglong)uVar4;
    if ((uVar4 < 0x10) && (iVar5 = *(int *)(iVar1 + 0x1da), iVar5 + 3U < 7)) {
      uVar11 = (ulonglong)(8 - uVar13);
      local_d0[2] = 0;
      local_d0[3] = 0;
      local_d0[0] = 0;
      local_d0[1] = 0;
      local_d0[6] = 0;
      local_d0[7] = 0;
      local_d0[4] = 0;
      local_d0[5] = 0;
      local_d0[10] = 0;
      local_d0[0xb] = 0;
      local_d0[8] = 0;
      local_d0[9] = 0;
      local_d0[0xe] = 0;
      local_d0[0xf] = 0;
      local_d0[0xc] = 0;
      local_d0[0xd] = 0;
      local_d0[0x12] = 0;
      local_d0[0x13] = 0;
      local_d0[0x10] = 0;
      local_d0[0x11] = 0;
      local_d0[0x16] = 0;
      local_d0[0x17] = 0;
      local_d0[0x14] = 0;
      local_d0[0x15] = 0;
      local_d0[0x1a] = 0;
      local_d0[0x1b] = 0;
      local_d0[0x18] = 0;
      local_d0[0x19] = 0;
      local_d0[0x1e] = 0;
      local_d0[0x1f] = 0;
      local_d0[0x1c] = 0;
      local_d0[0x1d] = 0;
      local_d0[0x22] = 0;
      local_d0[0x23] = 0;
      local_d0[0x20] = 0;
      local_d0[0x21] = 0;
      if (iVar3 <= (int)uVar13) {
        cVar7 = *(char *)(iVar1 + 0x1e3);
        bVar8 = *(byte *)(iVar5 + 0x100a37a3);
        iVar16 = 0;
        cVar9 = *(char *)(iVar1 + 0x1e2);
        iVar12 = -1;
        uVar15 = uVar11;
        do {
          if (cVar7 == '\0') {
            uVar17 = 0;
          }
          else if (uVar13 < 6) {
            uVar17 = 3;
          }
          else if (uVar13 == 6) {
            uVar17 = 2;
          }
          else {
            uVar17 = (uint)(uVar13 == 7);
          }
          iVar18 = *(int *)(iVar1 + 0x1c2 + uVar17 * 4);
          iVar14 = (int)uVar15;
          uVar17 = *(int *)(*(int *)(param_1 + 0xc) + param_2 * 0x4e8 + 0x31c) + iVar18;
          if (iVar18 == iVar12) {
            uVar17 = uVar17 + iVar16;
          }
          else {
            iVar16 = 0;
            iVar12 = iVar18;
          }
          local_d0[iVar14 * 4] = uVar17;
          uVar6 = *(uint *)(&DAT_100a37a8 + uVar13 * 4);
          uVar17 = uVar6 >> (ulonglong)(bVar8 & 0x1f);
          if (uVar17 == 0) {
            uVar17 = 1;
          }
          uVar2 = uVar6;
          if (iVar5 < 0) {
            uVar2 = uVar17;
            uVar17 = uVar6;
          }
          uVar6 = (uVar17 | uVar2 << 0x10) >> 0x10;
          local_d0[iVar14 * 4 + 1] = uVar6;
          uVar6 = uVar6 * *(byte *)(uVar4 + 0x100a37d8);
          local_d0[iVar14 * 4 + 3] = uVar6;
          local_d0[iVar14 * 4 + 2] = uVar17 & 0xffff;
          if ((cVar9 == '\x03') || (iVar18 = 0, (uVar13 & 1) == (uint)(cVar9 != '\x01'))) {
            iVar18 = uVar6 * (uVar17 & 0xffff);
          }
          uVar13 = uVar13 - 1;
          iVar16 = iVar18 + iVar16;
          uVar15 = (ulonglong)(iVar14 + 1);
        } while (iVar3 <= (int)uVar13);
      }
      if ((param_3 & 1) != 0) {
        auVar19 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
        (*extraout_w11)(auVar19._0_8_ & 0xffffffff,auVar19._8_8_ & 0xffffffff,uVar10 & 0xffffffff,
                        uVar11 & 0xffffffff);
      }
    }
  }
  return;
}

