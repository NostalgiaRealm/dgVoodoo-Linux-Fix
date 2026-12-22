/*
 * FUN_1000e0b0 at 1000e0b0
 * undefined FUN_1000e0b0(void)
 * Address ranges: 1000e0b0-1000e2e7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1000e0b0(int param_1,int param_2)

{
  byte *pbVar1;
  code *pcVar2;
  uint uVar3;
  uint uVar4;
  longlong lVar5;
  code *extraout_w11;
  code *extraout_w11_00;
  int iVar6;
  uint uVar7;
  undefined1 auVar8 [16];
  uint local_50;
  int local_4c;
  uint uStack_48;
  uint local_44;
  
  *(undefined1 *)(param_2 + 0x32) = 1;
  pcVar2 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  uVar7 = *(uint *)(param_2 + 0x2c);
  iVar6 = param_1 + 0x4000;
  local_50 = uVar7 & 0xffff;
  if (local_50 != 0) {
    uVar4 = (uVar7 & 0xaaaa) >> 1 | (uVar7 & 0x5555) << 1;
    uVar4 = (uVar4 & 0xcccccccc) >> 2 | (uVar4 & 0x33333333) << 2;
    uVar4 = (uVar4 & 0xf0f0f0f0) >> 4 | (uVar4 & 0xf0f0f0f) << 4;
    lVar5 = LZCOUNT((uVar4 >> 8 | (uVar4 & 0xff00ff) << 8) << 0x10);
    uVar3 = (uint)lVar5;
    uVar4 = local_50;
    if ((1 - (uVar3 >> 5) & 0xff) != 0) {
      pbVar1 = (byte *)((int)&local_50 + ((int)uVar3 >> 3));
      *pbVar1 = *pbVar1 & ((byte)(1 << (ulonglong)(uVar3 & 7)) ^ 0xff);
      local_4c = iVar6;
      uStack_48 = uVar7;
      local_44 = local_50;
      while( true ) {
        auVar8 = (*pcVar2)(*(undefined4 *)(param_1 + 0x14),lVar5);
        (*extraout_w11)(auVar8._0_8_ & 0xffffffff,auVar8._8_8_ & 0xffffffff,0,
                        *(undefined4 *)(param_2 + 0x94),0,0,0,0);
        uVar7 = (local_50 & 0xaaaaaaaa) >> 1 | (local_50 & 0x55555555) << 1;
        uVar7 = (uVar7 & 0xcccccccc) >> 2 | (uVar7 & 0x33333333) << 2;
        uVar7 = (uVar7 & 0xf0f0f0f0) >> 4 | (uVar7 & 0xf0f0f0f) << 4;
        uVar7 = (uVar7 & 0xff00ff00) >> 8 | (uVar7 & 0xff00ff) << 8;
        lVar5 = LZCOUNT(uVar7 >> 0x10 | uVar7 << 0x10);
        uVar3 = (uint)lVar5;
        uVar7 = uStack_48;
        uVar4 = local_44;
        iVar6 = local_4c;
        if ((1 - (uVar3 >> 5) & 0xff) == 0) break;
        pbVar1 = (byte *)((int)&local_50 + ((int)uVar3 >> 3));
        *pbVar1 = *pbVar1 & ((byte)(1 << (ulonglong)(uVar3 & 7)) ^ 0xff);
      }
    }
    *(uint *)(param_1 + 0xccc) = *(uint *)(param_1 + 0xccc) | uVar4;
  }
  uVar7 = uVar7 >> 0x10;
  if (uVar7 != 0) {
    uVar4 = (uVar7 & 0xaaaaaaaa) >> 1 | (uVar7 & 0x55555555) << 1;
    uVar4 = (uVar4 & 0xcccccccc) >> 2 | (uVar4 & 0x33333333) << 2;
    uVar4 = (uVar4 & 0xf0f0f0f0) >> 4 | (uVar4 & 0xf0f0f0f) << 4;
    lVar5 = LZCOUNT((uVar4 >> 8 | (uVar4 & 0xff00ff) << 8) << 0x10);
    uVar4 = (uint)lVar5;
    if ((1 - (uVar4 >> 5) & 0xff) != 0) {
      pbVar1 = (byte *)((int)&local_50 + ((int)uVar4 >> 3));
      *pbVar1 = *pbVar1 & ((byte)(1 << (ulonglong)(uVar4 & 7)) ^ 0xff);
      local_50 = uVar7;
      while( true ) {
        auVar8 = (*pcVar2)(*(undefined4 *)(param_1 + 0x14),lVar5);
        (*extraout_w11_00)(auVar8._0_8_ & 0xffffffff,auVar8._8_8_ & 0xffffffff,0,
                           *(undefined4 *)(param_2 + 0x94),0);
        uVar4 = (local_50 & 0xaaaaaaaa) >> 1 | (local_50 & 0x55555555) << 1;
        uVar4 = (uVar4 & 0xcccccccc) >> 2 | (uVar4 & 0x33333333) << 2;
        uVar4 = (uVar4 & 0xf0f0f0f0) >> 4 | (uVar4 & 0xf0f0f0f) << 4;
        uVar4 = (uVar4 & 0xff00ff00) >> 8 | (uVar4 & 0xff00ff) << 8;
        lVar5 = LZCOUNT(uVar4 >> 0x10 | uVar4 << 0x10);
        uVar4 = (uint)lVar5;
        if ((1 - (uVar4 >> 5) & 0xff) == 0) break;
        pbVar1 = (byte *)((int)&local_50 + ((int)uVar4 >> 3));
        *pbVar1 = *pbVar1 & ((byte)(1 << (ulonglong)(uVar4 & 7)) ^ 0xff);
      }
    }
    *(uint *)(iVar6 + 0x2680) = *(uint *)(iVar6 + 0x2680) | uVar7;
  }
  return;
}

