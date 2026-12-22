/*
 * FUN_10014970 at 10014970
 * undefined FUN_10014970(void)
 * Address ranges: 10014970-10014ca3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_10014970(int *param_1,uint *param_2)

{
  uint *puVar1;
  uint *puVar2;
  int iVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  ulonglong uVar10;
  uint uVar11;
  ulonglong uVar12;
  uint uVar13;
  char acStack_2ac [4];
  undefined8 local_2a8;
  undefined8 uStack_2a0;
  uint local_298 [6];
  undefined2 local_280;
  undefined4 local_25c;
  undefined2 local_258;
  undefined2 local_254;
  undefined1 local_252;
  undefined1 local_251;
  undefined2 local_250;
  char acStack_24c [456];
  char local_84 [68];
  
  puVar1 = (uint *)(param_1 + 2);
  uVar13 = *puVar1;
  uVar12 = (ulonglong)*param_2;
  uVar11 = 0;
  if (uVar13 != 0) {
    uVar8 = 0;
    uVar7 = uVar13;
    do {
      uVar11 = uVar7 + uVar8 >> 1;
      uVar10 = *(ulonglong *)(*param_1 + uVar11 * 0x260);
      uVar5 = uVar11;
      if (uVar10 <= uVar12) {
        if (uVar12 <= uVar10) break;
        uVar8 = uVar11 + 1;
        uVar11 = uVar8;
        uVar5 = uVar7;
      }
      uVar7 = uVar5;
    } while (uVar7 != uVar8);
    if ((uVar11 != uVar13) && (*(ulonglong *)(*param_1 + uVar11 * 0x260) == uVar12))
    goto LAB_10014c70;
  }
  puVar2 = (uint *)(param_1 + 1);
  if (uVar13 == *puVar2) {
    uVar10 = (ulonglong)(*puVar2 << 1) * 0x260;
    uVar9 = (undefined4)uVar10;
    if (uVar10 >> 0x20 != 0) {
      uVar9 = 0xffffffff;
    }
    iVar6 = FUN_10156250(uVar9);
    if (iVar6 != 0) {
      if (*puVar2 != 0) {
        uVar13 = 0;
        do {
          FUN_10156540(iVar6 + uVar13 * 0x260,*param_1 + uVar13 * 0x260,0x260);
          uVar13 = uVar13 + 1;
        } while (uVar13 < *puVar2);
      }
      FUN_10156270(*param_1);
      *param_1 = iVar6;
      *puVar2 = *puVar2 << 1;
    }
  }
  for (uVar13 = *puVar1; uVar11 < uVar13; uVar13 = uVar13 - 1) {
    iVar6 = *param_1 + uVar13 * 0x260;
    FUN_10156540(iVar6,iVar6 + -0x260,0x260);
  }
  *(ulonglong *)(*param_1 + uVar11 * 0x260) = uVar12;
  uVar13 = *param_2;
  *(uint *)(*param_1 + uVar11 * 0x260 + 8) = uVar13;
  FUN_100ac4c0(local_298);
  local_298[5] = 0x100400;
  local_280 = 3;
  local_298[0] = uVar13;
  local_298[3] = 0x10;
  local_298[4] = 1;
  local_298[1] = 0;
  local_298[2] = 1;
  local_84[0] = '\0';
  if ((uVar13 >> 1 & 1) != 0) {
    local_258 = 4;
    local_25c = 0x4040400;
    local_84[1] = 5;
    local_298[2] = 2;
    local_298[3] = 0x14;
  }
  if ((uVar13 >> 2 & 1) != 0) {
    local_252 = 4;
    local_254 = 0x400;
    local_250 = 4;
    local_251 = (char)(local_298[3] >> 2);
    local_84[local_298[2]] = '\x06';
    local_298[2] = local_298[2] + 1;
    local_298[3] = local_298[3] + 4;
  }
  uVar8 = 0;
  iVar6 = 0;
  do {
    if ((8 << (ulonglong)(uVar8 & 0x1f) & uVar13) != 0) {
      local_2a8 = 0x100000000;
      uStack_2a0 = 0x300000002;
      acStack_24c[iVar6] = '\0';
      iVar3 = (uVar13 >> (ulonglong)((uVar8 + 9) * 2 & 0x1f) & 3) + 1;
      cVar4 = (char)iVar3;
      acStack_24c[iVar6 + 1] = cVar4;
      acStack_24c[iVar6 + 2] = cVar4 * '\x04';
      acStack_24c[iVar6 + 3] = (char)(local_298[3] >> 2);
      acStack_24c[iVar6 + 4] = acStack_2ac[iVar3 * 4];
      acStack_24c[iVar6 + 5] = '\0';
      local_84[local_298[2]] = (char)uVar8 + '\a';
      local_298[2] = local_298[2] + 1;
      local_298[3] = (byte)acStack_24c[iVar6 + 2] + local_298[3];
    }
    uVar8 = uVar8 + 1;
    iVar6 = iVar6 + 8;
  } while (uVar8 < 8);
  FUN_10156540(*param_1 + uVar11 * 0x260 + 0xc,local_298,0x254);
  *puVar1 = *puVar1 + 1;
LAB_10014c70:
  return (uVar11 * 0x260 | 0xc) + *param_1;
}

