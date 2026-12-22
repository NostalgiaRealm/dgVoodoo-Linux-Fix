/*
 * FUN_1000d500 at 1000d500
 * undefined FUN_1000d500(void)
 * Address ranges: 1000d500-1000d7b7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1000d500(int param_1,int param_2,byte param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  char cVar6;
  byte bVar7;
  char cVar8;
  int iVar9;
  undefined4 uVar10;
  ulonglong uVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  ulonglong uVar15;
  int iVar16;
  code *extraout_w11;
  int iVar17;
  uint uVar18;
  int iVar19;
  uint local_100 [48];
  
  iVar9 = *(int *)(param_1 + 0xc) + param_2 * 0x9d;
  uVar1 = *(uint *)(iVar9 + 0x289);
  iVar2 = *(int *)(iVar9 + 0x285);
  uVar3 = *(uint *)(iVar9 + 0x281);
  iVar4 = *(int *)(iVar9 + 0x27d);
  uVar11 = FUN_1000c710(param_1,iVar4,uVar3,iVar2,uVar1);
  if ((uVar11 & 1) != 0) {
    uVar11 = (ulonglong)(0xb - uVar3);
    local_100[2] = 0;
    local_100[3] = 0;
    local_100[0] = 0;
    local_100[1] = 0;
    local_100[6] = 0;
    local_100[7] = 0;
    local_100[4] = 0;
    local_100[5] = 0;
    local_100[10] = 0;
    local_100[0xb] = 0;
    local_100[8] = 0;
    local_100[9] = 0;
    local_100[0xe] = 0;
    local_100[0xf] = 0;
    local_100[0xc] = 0;
    local_100[0xd] = 0;
    local_100[0x12] = 0;
    local_100[0x13] = 0;
    local_100[0x10] = 0;
    local_100[0x11] = 0;
    local_100[0x16] = 0;
    local_100[0x17] = 0;
    local_100[0x14] = 0;
    local_100[0x15] = 0;
    local_100[0x1a] = 0;
    local_100[0x1b] = 0;
    local_100[0x18] = 0;
    local_100[0x19] = 0;
    local_100[0x1e] = 0;
    local_100[0x1f] = 0;
    local_100[0x1c] = 0;
    local_100[0x1d] = 0;
    local_100[0x22] = 0;
    local_100[0x23] = 0;
    local_100[0x20] = 0;
    local_100[0x21] = 0;
    local_100[0x26] = 0;
    local_100[0x27] = 0;
    local_100[0x24] = 0;
    local_100[0x25] = 0;
    local_100[0x2a] = 0;
    local_100[0x2b] = 0;
    local_100[0x28] = 0;
    local_100[0x29] = 0;
    local_100[0x2e] = 0;
    local_100[0x2f] = 0;
    local_100[0x2c] = 0;
    local_100[0x2d] = 0;
    if (iVar4 <= (int)uVar3) {
      cVar6 = *(char *)(iVar9 + 0x28e);
      bVar7 = *(byte *)(iVar2 + 0x100a9dc3);
      cVar8 = *(char *)(iVar9 + 0x28d);
      iVar16 = 0;
      iVar17 = -1;
      uVar15 = uVar11;
      uVar13 = uVar3;
      do {
        if (cVar6 == '\0') {
          uVar18 = 0;
        }
        else if ((int)uVar3 < 9) {
LAB_1000d618:
          if (uVar13 < 6) {
LAB_1000d63c:
            uVar18 = 3;
          }
          else {
            if (uVar13 == 6) goto LAB_1000d634;
            uVar18 = (uint)(uVar13 == 7);
          }
        }
        else {
          if (uVar13 - 6 < 3) goto LAB_1000d63c;
          if (uVar13 != 9) {
            if (uVar13 == 10) {
              uVar18 = 1;
              goto LAB_1000d64c;
            }
            goto LAB_1000d618;
          }
LAB_1000d634:
          uVar18 = 2;
        }
LAB_1000d64c:
        iVar19 = *(int *)(iVar9 + 0x26d + uVar18 * 4);
        iVar14 = (int)uVar15;
        uVar18 = *(int *)(*(int *)(param_1 + 0xc) + param_2 * 0x4e8 + 0x458) + iVar19;
        if (iVar19 == iVar17) {
          uVar18 = uVar18 + iVar16;
        }
        else {
          iVar16 = 0;
          iVar17 = iVar19;
        }
        local_100[iVar14 * 4] = uVar18;
        uVar5 = *(uint *)(&DAT_100a9dc8 + uVar13 * 4);
        uVar18 = uVar5 >> (ulonglong)(bVar7 & 0x1f);
        if (uVar18 == 0) {
          uVar18 = 1;
        }
        uVar12 = uVar5;
        if (iVar2 < 0) {
          uVar12 = uVar18;
          uVar18 = uVar5;
        }
        uVar5 = (uVar18 | uVar12 << 0x10) >> 0x10;
        local_100[iVar14 * 4 + 1] = uVar5;
        if (uVar1 == 0xff) {
          uVar12 = 0x1b;
LAB_1000d6e0:
          uVar12 = (uint)*(byte *)(uVar12 + 0x100a9df8);
        }
        else {
          uVar12 = uVar1;
          if (uVar1 < 0x1c) goto LAB_1000d6e0;
          uVar12 = 0;
        }
        uVar5 = uVar5 * uVar12;
        local_100[iVar14 * 4 + 3] = uVar5;
        local_100[iVar14 * 4 + 2] = uVar18 & 0xffff;
        if ((cVar8 == '\x03') || ((uVar13 & 1) == (uint)(cVar8 != '\x01'))) {
          iVar19 = uVar5 * (uVar18 & 0xffff);
        }
        else {
          iVar19 = 0;
        }
        uVar13 = uVar13 - 1;
        iVar16 = iVar19 + iVar16;
        uVar15 = (ulonglong)(iVar14 + 1);
      } while (iVar4 <= (int)uVar13);
    }
    if ((param_3 & 1) != 0) {
      uVar10 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
      (*extraout_w11)(uVar10,param_2,uVar1,uVar11 & 0xffffffff);
    }
  }
  return;
}

