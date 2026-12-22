/*
 * FUN_1009f6e0 at 1009f6e0
 * undefined FUN_1009f6e0(void)
 * Address ranges: 1009f6e0-1009fa7b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1009f6e0(int *param_1)

{
  byte *pbVar1;
  uint *puVar2;
  byte bVar3;
  char cVar4;
  bool bVar5;
  int iVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  longlong lVar9;
  undefined4 uVar10;
  char *pcVar11;
  byte *pbVar12;
  ulonglong uVar13;
  char *pcVar14;
  ulonglong uVar15;
  undefined4 uVar16;
  int iVar17;
  char *pcVar18;
  uint uVar19;
  uint *puVar20;
  undefined1 auVar21 [16];
  byte *local_50;
  char *local_4c [3];
  
  pcVar18 = (char *)*param_1;
  puVar20 = (uint *)(param_1 + 2);
  iVar17 = 0;
  uVar13 = ZEXT48((byte *)param_1[1] + 1);
  uVar19 = (uint)*(byte *)param_1[1];
  cVar4 = *pcVar18;
joined_r0x1009f728:
  if (cVar4 == '\0') {
    return iVar17;
  }
  while( true ) {
    if (uVar19 == 0) {
      return iVar17;
    }
    if (uVar19 == 0x20) goto LAB_1009f7c4;
    pbVar12 = (byte *)uVar13;
    if (uVar19 == 0x25) break;
    cVar4 = *pcVar18;
    pcVar18 = pcVar18 + 1;
    if ((int)cVar4 == uVar19) {
      uVar19 = (uint)*pbVar12;
      uVar13 = ZEXT48(pbVar12 + 1);
    }
    else {
      uVar19 = 0;
    }
    if (*pcVar18 == '\0') {
      if (iVar17 != 0) {
        return iVar17;
      }
      return -1;
    }
  }
  bVar3 = *pbVar12;
  pbVar1 = pbVar12 + 1;
  uVar13 = ZEXT48(pbVar1);
  if (bVar3 - 0x65 < 3) goto LAB_1009fa08;
  uVar19 = bVar3 - 0x6f;
  bVar5 = false;
  if ((uVar19 < 10) && ((0x241U >> (ulonglong)(uVar19 & 0x1f) & 1) != 0)) {
LAB_1009f798:
    if (bVar3 == 100 || bVar3 == 0x75) {
      uVar10 = 10;
    }
    else {
      uVar16 = 0x10;
      if (bVar3 != 0x78) {
        uVar16 = 0;
      }
      uVar10 = 8;
      if (bVar3 != 0x6f) {
        uVar10 = uVar16;
      }
    }
    local_50 = pbVar12 + 2;
    bVar3 = *pbVar1;
    if (bVar5) {
      iVar6 = FUN_1009f1b0();
    }
    else {
      iVar6 = FUN_1009f1e0(pcVar18,local_4c,uVar10);
    }
    if ((local_4c[0] == pcVar18) || ((!bVar5 && (iVar6 < 0)))) {
LAB_1009f844:
      uVar19 = 0;
      pcVar18 = local_4c[0];
    }
    else {
      *(int *)*puVar20 = iVar6;
LAB_1009f834:
      puVar20 = puVar20 + 1;
      uVar19 = (uint)bVar3;
      iVar17 = iVar17 + 1;
      pcVar18 = local_4c[0];
    }
LAB_1009f84c:
    uVar13 = ZEXT48(local_50);
  }
  else {
    uVar19 = (uint)bVar3;
    if ((uVar19 - 100 < 6) && ((0x21U >> (ulonglong)(uVar19 - 100 & 0x1f) & 1) != 0)) {
      bVar5 = true;
      goto LAB_1009f798;
    }
    if ((uVar19 - 0x6e & 0xfffffffd) == 0) goto LAB_1009fa08;
    if (uVar19 != 0x25) {
      if (uVar19 != 99) {
        if (bVar3 != 0x6c) {
          if (bVar3 != 0x73) goto LAB_1009fa08;
          uVar19 = (uint)*pbVar1;
          puVar2 = puVar20 + 1;
          local_50 = pbVar12 + 2;
          uVar13 = ZEXT48(local_50);
          uVar15 = (ulonglong)*puVar20;
          uVar7 = uVar15;
          while( true ) {
            auVar21 = FUN_1009fa80(*pcVar18);
            if ((auVar21._0_8_ & 1) == 0) break;
            pcVar18 = pcVar18 + 1;
          }
          uVar8 = FUN_1009fa80(auVar21._8_8_ & 0xffffffff);
          puVar20 = puVar2;
          if ((uVar8 & 1) != 0) goto LAB_1009fa0c;
          do {
            pcVar11 = (char *)uVar15;
            pcVar14 = (char *)uVar7;
            cVar4 = *pcVar18;
            if (cVar4 == '\0') break;
            pcVar18 = pcVar18 + 1;
            *pcVar11 = cVar4;
            uVar15 = ZEXT48(pcVar11 + 1);
            uVar13 = FUN_1009fa80(*pcVar18);
            pcVar11 = (char *)uVar15;
            pcVar14 = (char *)uVar7;
          } while ((uVar13 & 1) == 0);
          if (pcVar11 != pcVar14) {
            iVar17 = iVar17 + 1;
            *pcVar11 = '\0';
          }
          goto LAB_1009f84c;
        }
        uVar13 = ZEXT48(pbVar12 + 2);
        if (*pbVar1 != 0x6c) {
LAB_1009fa08:
          uVar19 = 0;
          goto LAB_1009fa0c;
        }
        bVar3 = pbVar12[2];
        uVar13 = ZEXT48(pbVar12 + 3);
        uVar19 = bVar3 - 0x6f;
        if ((9 < uVar19) || ((0x241U >> (ulonglong)(uVar19 & 0x1f) & 1) == 0)) {
          uVar19 = bVar3 - 100;
          if ((5 < uVar19) || ((0x21U >> (ulonglong)(uVar19 & 0x1f) & 1) == 0)) goto LAB_1009fa08;
          bVar5 = true;
        }
        if (bVar3 == 100 || bVar3 == 0x75) {
          uVar10 = 10;
        }
        else {
          uVar16 = 0x10;
          if (bVar3 != 0x78) {
            uVar16 = 0;
          }
          uVar10 = 8;
          if (bVar3 != 0x6f) {
            uVar10 = uVar16;
          }
        }
        local_50 = pbVar12 + 4;
        bVar3 = pbVar12[3];
        if (bVar5) {
          lVar9 = FUN_1009f090();
        }
        else {
          lVar9 = FUN_1009f0b0(pcVar18,local_4c,uVar10);
        }
        if ((local_4c[0] == pcVar18) || ((!bVar5 && (lVar9 < 0)))) goto LAB_1009f844;
        *(longlong *)*puVar20 = lVar9;
        goto LAB_1009f834;
      }
      local_50 = pbVar12 + 2;
      uVar19 = (uint)*pbVar1;
      iVar17 = iVar17 + 1;
      *(char *)*puVar20 = *pcVar18;
      puVar20 = puVar20 + 1;
      pcVar18 = pcVar18 + 1;
      goto LAB_1009f84c;
    }
    uVar13 = ZEXT48(pbVar12 + 2);
    uVar19 = (uint)*pbVar1;
    if (*pcVar18 != '%') {
      uVar19 = 0;
    }
  }
  goto LAB_1009fa0c;
LAB_1009f7c4:
  while (uVar7 = FUN_1009fa80(*pcVar18), (uVar7 & 1) != 0) {
    pcVar18 = pcVar18 + 1;
  }
  uVar19 = (uint)*(byte *)uVar13;
  uVar13 = ZEXT48((byte *)uVar13 + 1);
LAB_1009fa0c:
  cVar4 = *pcVar18;
  goto joined_r0x1009f728;
}

