/*
 * FUN_10054ce0 at 10054ce0
 * undefined FUN_10054ce0(void)
 * Address ranges: 10054ce0-10054e8b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10054ce0(int param_1,int param_2)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  code *pcVar5;
  uint uVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  code *extraout_w11;
  uint local_3c;
  uint local_38;
  
  uVar9 = 0;
  iVar3 = *(int *)(*(int *)(param_1 + 0x214) + param_2 * 4);
  puVar1 = (uint *)(iVar3 + 0xa50);
  local_3c = *puVar1;
  uVar8 = (local_3c & 0xaaaaaaaa) >> 1 | (local_3c & 0x55555555) << 1;
  uVar8 = (uVar8 & 0xcccccccc) >> 2 | (uVar8 & 0x33333333) << 2;
  uVar8 = (uVar8 & 0xf0f0f0f0) >> 4 | (uVar8 & 0xf0f0f0f) << 4;
  uVar8 = (uVar8 & 0xff00ff00) >> 8 | (uVar8 & 0xff00ff) << 8;
  for (uVar8 = (uint)LZCOUNT(uVar8 >> 0x10 | uVar8 << 0x10); (1 - (uVar8 >> 5) & 0xff) == 0;
      uVar8 = (uint)LZCOUNT(uVar8 >> 0x10 | uVar8 << 0x10)) {
    uVar9 = uVar9 + 0x20;
    local_38 = uVar9;
    if (7 < uVar9) goto LAB_10054e6c;
    local_3c = puVar1[uVar9 >> 5];
    uVar8 = (local_3c & 0xaaaaaaaa) >> 1 | (local_3c & 0x55555555) << 1;
    uVar8 = (uVar8 & 0xcccccccc) >> 2 | (uVar8 & 0x33333333) << 2;
    uVar8 = (uVar8 & 0xf0f0f0f0) >> 4 | (uVar8 & 0xf0f0f0f) << 4;
    uVar8 = (uVar8 & 0xff00ff00) >> 8 | (uVar8 & 0xff00ff) << 8;
  }
  pbVar4 = (byte *)((int)&local_3c + ((int)uVar8 >> 3));
  *pbVar4 = *pbVar4 & ((byte)(1 << (ulonglong)(uVar8 & 7)) ^ 0xff);
  pcVar5 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  iVar2 = uVar9 + uVar8;
  while (local_38 = uVar9, iVar2 != -1) {
    if (*(int *)(iVar3 + iVar2 * 4 + 0x9fc) != 0) {
      uVar7 = (*pcVar5)();
      (*extraout_w11)(uVar7);
    }
    uVar8 = (local_3c & 0xaaaaaaaa) >> 1 | (local_3c & 0x55555555) << 1;
    uVar8 = (uVar8 & 0xcccccccc) >> 2 | (uVar8 & 0x33333333) << 2;
    uVar8 = (uVar8 & 0xf0f0f0f0) >> 4 | (uVar8 & 0xf0f0f0f) << 4;
    uVar8 = (uVar8 & 0xff00ff00) >> 8 | (uVar8 & 0xff00ff) << 8;
    uVar8 = (uint)LZCOUNT(uVar8 >> 0x10 | uVar8 << 0x10);
    uVar6 = local_38;
    local_38 = uVar9;
    while (uVar9 = uVar6, (1 - (uVar8 >> 5) & 0xff) == 0) {
      local_38 = local_38 + 0x20;
      if (7 < local_38) goto LAB_10054e6c;
      local_3c = puVar1[local_38 >> 5];
      uVar9 = (local_3c & 0xaaaaaaaa) >> 1 | (local_3c & 0x55555555) << 1;
      uVar9 = (uVar9 & 0xcccccccc) >> 2 | (uVar9 & 0x33333333) << 2;
      uVar9 = (uVar9 & 0xf0f0f0f0) >> 4 | (uVar9 & 0xf0f0f0f) << 4;
      uVar9 = (uVar9 & 0xff00ff00) >> 8 | (uVar9 & 0xff00ff) << 8;
      uVar6 = local_38;
      uVar8 = (uint)LZCOUNT(uVar9 >> 0x10 | uVar9 << 0x10);
    }
    pbVar4 = (byte *)((int)&local_3c + ((int)uVar8 >> 3));
    *pbVar4 = *pbVar4 & ((byte)(1 << (ulonglong)(uVar8 & 7)) ^ 0xff);
    iVar2 = uVar9 + uVar8;
  }
LAB_10054e6c:
  FUN_100032a0(param_1,param_2);
  return;
}

