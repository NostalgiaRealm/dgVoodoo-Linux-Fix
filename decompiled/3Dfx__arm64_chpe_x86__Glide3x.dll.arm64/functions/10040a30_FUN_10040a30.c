/*
 * FUN_10040a30 at 10040a30
 * undefined FUN_10040a30(void)
 * Address ranges: 10040a30-10040bc3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10040a30(int param_1,int param_2,uint param_3,uint param_4,uint param_5,uint param_6,
                 undefined4 param_7,undefined4 param_8)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  code *extraout_w11;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11)(param_1);
  iVar3 = param_1 + param_2 * 0x1a0;
  *(uint *)(iVar3 + 0x2d70) = param_3;
  *(uint *)(iVar3 + 0x2d74) = param_4;
  *(undefined4 *)(iVar3 + 0x2d78) = param_7;
  *(uint *)(param_1 + (param_2 + 0x1c) * 0x1a0) = param_5;
  *(uint *)(iVar3 + 0x2d84) = param_6;
  *(undefined4 *)(iVar3 + 0x2d88) = param_8;
  if ((((param_4 & 7) - 1 & 0xfffffffd) == 0) || (bVar6 = 0, ((param_6 & 7) - 1 & 0xfffffffd) == 0))
  {
    bVar6 = 1;
  }
  if (param_3 < 0xb) {
    bVar4 = *(byte *)(param_3 + 0x100a3d00);
  }
  else {
    bVar4 = 0;
  }
  if (param_5 < 0xb) {
    bVar5 = *(byte *)(param_5 + 0x100a3d00);
  }
  else {
    bVar5 = 0;
  }
  *(byte *)(param_2 + param_1 + 0x32d9) = bVar4 | bVar6 | bVar5;
  puVar1 = (uint *)(iVar3 + 0x2db8);
  uVar2 = *puVar1;
  if (((uVar2 >> 2 & 1) != 0) && ((uVar2 & 1) == 0)) {
    *puVar1 = uVar2 & 0xfffffffd;
    if ((*(uint *)(iVar3 + 0x2d74) == 0xd) || (*(uint *)(iVar3 + 0x2d84) == 0xd)) {
      *puVar1 = uVar2 & 0xfffffffd | 2;
    }
  }
  *(undefined1 *)(param_1 + 0x32d0) = 1;
  return;
}

