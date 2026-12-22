/*
 * FUN_1000d010 at 1000d010
 * undefined FUN_1000d010(void)
 * Address ranges: 1000d010-1000d303
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1000d010(int param_1,int param_2)

{
  int iVar1;
  byte *pbVar2;
  code *pcVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  longlong lVar7;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  uint local_4c;
  uint local_48;
  
  pcVar3 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  local_48 = 0;
  iVar1 = *(int *)(*(int *)(param_1 + 0x3b4) + param_2 * 4);
  local_4c = *(uint *)(iVar1 + 0xac0c);
  uVar5 = (local_4c & 0xaaaaaaaa) >> 1 | (local_4c & 0x55555555) << 1;
  uVar5 = (uVar5 & 0xcccccccc) >> 2 | (uVar5 & 0x33333333) << 2;
  uVar5 = (uVar5 & 0xf0f0f0f0) >> 4 | (uVar5 & 0xf0f0f0f) << 4;
  uVar5 = (uVar5 & 0xff00ff00) >> 8 | (uVar5 & 0xff00ff) << 8;
  lVar7 = LZCOUNT(uVar5 >> 0x10 | uVar5 << 0x10);
  uVar5 = (uint)lVar7;
  while ((1 - (uVar5 >> 5) & 0xff) == 0) {
    local_48 = local_48 + 0x20;
    if (0xf < local_48) goto LAB_1000d17c;
    local_4c = *(uint *)(iVar1 + 0xac0c + (local_48 >> 5) * 4);
    uVar5 = (local_4c & 0xaaaaaaaa) >> 1 | (local_4c & 0x55555555) << 1;
    uVar5 = (uVar5 & 0xcccccccc) >> 2 | (uVar5 & 0x33333333) << 2;
    uVar5 = (uVar5 & 0xf0f0f0f0) >> 4 | (uVar5 & 0xf0f0f0f) << 4;
    uVar5 = (uVar5 & 0xff00ff00) >> 8 | (uVar5 & 0xff00ff) << 8;
    lVar7 = LZCOUNT(uVar5 >> 0x10 | uVar5 << 0x10);
    uVar5 = (uint)lVar7;
  }
  while( true ) {
    uVar5 = local_48;
    uVar6 = (uint)lVar7;
    pbVar2 = (byte *)((int)&local_4c + ((int)uVar6 >> 3));
    *pbVar2 = *pbVar2 & ((byte)(1 << (ulonglong)(uVar6 & 7)) ^ 0xff);
    if (local_48 + uVar6 == -1) break;
    if (*(int *)(iVar1 + (local_48 + uVar6) * 4 + 0x52d8) != 0) {
      uVar4 = (*pcVar3)();
      (*extraout_w11)(uVar4);
    }
    uVar6 = (local_4c & 0xaaaaaaaa) >> 1 | (local_4c & 0x55555555) << 1;
    uVar6 = (uVar6 & 0xcccccccc) >> 2 | (uVar6 & 0x33333333) << 2;
    uVar6 = (uVar6 & 0xf0f0f0f0) >> 4 | (uVar6 & 0xf0f0f0f) << 4;
    uVar6 = (uVar6 & 0xff00ff00) >> 8 | (uVar6 & 0xff00ff) << 8;
    lVar7 = LZCOUNT(uVar6 >> 0x10 | uVar6 << 0x10);
    uVar6 = (uint)lVar7;
    while ((1 - (uVar6 >> 5) & 0xff) == 0) {
      uVar5 = uVar5 + 0x20;
      if (0xf < uVar5) goto LAB_1000d17c;
      local_4c = *(uint *)(iVar1 + 0xac0c + (uVar5 >> 5) * 4);
      uVar6 = (local_4c & 0xaaaaaaaa) >> 1 | (local_4c & 0x55555555) << 1;
      uVar6 = (uVar6 & 0xcccccccc) >> 2 | (uVar6 & 0x33333333) << 2;
      uVar6 = (uVar6 & 0xf0f0f0f0) >> 4 | (uVar6 & 0xf0f0f0f) << 4;
      uVar6 = (uVar6 & 0xff00ff00) >> 8 | (uVar6 & 0xff00ff) << 8;
      lVar7 = LZCOUNT(uVar6 >> 0x10 | uVar6 << 0x10);
      local_48 = uVar5;
      uVar6 = (uint)lVar7;
    }
  }
LAB_1000d17c:
  local_4c = *(uint *)(iVar1 + 0xac18);
  local_48 = 0;
  uVar5 = (local_4c & 0xaaaaaaaa) >> 1 | (local_4c & 0x55555555) << 1;
  uVar5 = (uVar5 & 0xcccccccc) >> 2 | (uVar5 & 0x33333333) << 2;
  uVar5 = (uVar5 & 0xf0f0f0f0) >> 4 | (uVar5 & 0xf0f0f0f) << 4;
  uVar5 = (uVar5 & 0xff00ff00) >> 8 | (uVar5 & 0xff00ff) << 8;
  lVar7 = LZCOUNT(uVar5 >> 0x10 | uVar5 << 0x10);
  uVar5 = (uint)lVar7;
  while ((1 - (uVar5 >> 5) & 0xff) == 0) {
    local_48 = local_48 + 0x20;
    if (0xf < local_48) goto LAB_1000d2a4;
    local_4c = *(uint *)(iVar1 + 0xac18 + (local_48 >> 5) * 4);
    uVar5 = (local_4c & 0xaaaaaaaa) >> 1 | (local_4c & 0x55555555) << 1;
    uVar5 = (uVar5 & 0xcccccccc) >> 2 | (uVar5 & 0x33333333) << 2;
    uVar5 = (uVar5 & 0xf0f0f0f0) >> 4 | (uVar5 & 0xf0f0f0f) << 4;
    uVar5 = (uVar5 & 0xff00ff00) >> 8 | (uVar5 & 0xff00ff) << 8;
    lVar7 = LZCOUNT(uVar5 >> 0x10 | uVar5 << 0x10);
    uVar5 = (uint)lVar7;
  }
  while( true ) {
    uVar5 = local_48;
    uVar6 = (uint)lVar7;
    pbVar2 = (byte *)((int)&local_4c + ((int)uVar6 >> 3));
    *pbVar2 = *pbVar2 & ((byte)(1 << (ulonglong)(uVar6 & 7)) ^ 0xff);
    if (local_48 + uVar6 == -1) break;
    if (*(int *)(iVar1 + (local_48 + uVar6) * 4 + 0xaae4) != 0) {
      uVar4 = (*pcVar3)();
      (*extraout_w11_00)(uVar4);
    }
    uVar6 = (local_4c & 0xaaaaaaaa) >> 1 | (local_4c & 0x55555555) << 1;
    uVar6 = (uVar6 & 0xcccccccc) >> 2 | (uVar6 & 0x33333333) << 2;
    uVar6 = (uVar6 & 0xf0f0f0f0) >> 4 | (uVar6 & 0xf0f0f0f) << 4;
    uVar6 = (uVar6 & 0xff00ff00) >> 8 | (uVar6 & 0xff00ff) << 8;
    lVar7 = LZCOUNT(uVar6 >> 0x10 | uVar6 << 0x10);
    uVar6 = (uint)lVar7;
    while ((1 - (uVar6 >> 5) & 0xff) == 0) {
      local_48 = uVar5 + 0x20;
      if (0xf < local_48) goto LAB_1000d2a4;
      local_4c = *(uint *)(iVar1 + 0xac18 + (local_48 >> 5) * 4);
      uVar5 = (local_4c & 0xaaaaaaaa) >> 1 | (local_4c & 0x55555555) << 1;
      uVar5 = (uVar5 & 0xcccccccc) >> 2 | (uVar5 & 0x33333333) << 2;
      uVar5 = (uVar5 & 0xf0f0f0f0) >> 4 | (uVar5 & 0xf0f0f0f) << 4;
      uVar5 = (uVar5 & 0xff00ff00) >> 8 | (uVar5 & 0xff00ff) << 8;
      lVar7 = LZCOUNT(uVar5 >> 0x10 | uVar5 << 0x10);
      uVar5 = local_48;
      uVar6 = (uint)lVar7;
    }
  }
LAB_1000d2a4:
  if ((*(char *)(iVar1 + 0xac1e) != '\0') && (*(int *)(iVar1 + 0xaae0) != 0)) {
    uVar4 = (*pcVar3)();
    (*extraout_w11_01)(uVar4);
  }
  FUN_100284e0(param_1,param_2);
  return;
}

