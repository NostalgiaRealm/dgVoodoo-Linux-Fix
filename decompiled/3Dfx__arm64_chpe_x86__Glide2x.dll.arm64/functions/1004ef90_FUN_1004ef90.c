/*
 * FUN_1004ef90 at 1004ef90
 * undefined FUN_1004ef90(void)
 * Address ranges: 1004ef90-1004f1f7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1004ef90(int param_1,int param_2,uint param_3,uint param_4,uint param_5,uint param_6,
                 undefined4 param_7,undefined4 param_8)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  byte bVar4;
  byte bVar5;
  uint uVar6;
  uint uVar7;
  code *extraout_w11;
  uint uVar8;
  uint uVar9;
  byte bVar10;
  
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11)(param_1);
  iVar1 = param_1 + param_2 * 0x180;
  *(uint *)(iVar1 + 0x2cd0) = param_3;
  *(uint *)(iVar1 + 0x2cd4) = param_4;
  *(undefined4 *)(iVar1 + 0x2cd8) = param_7;
  *(uint *)(iVar1 + 0x2ce0) = param_5;
  *(uint *)(iVar1 + 0x2ce4) = param_6;
  *(undefined4 *)(iVar1 + 0x2ce8) = param_8;
  if ((((param_4 & 7) - 1 & 0xfffffffd) == 0) || (bVar10 = 0, ((param_6 & 7) - 1 & 0xfffffffd) == 0)
     ) {
    bVar10 = 1;
  }
  if (param_3 < 0xb) {
    bVar4 = *(byte *)(param_3 + 0x1009fed0);
  }
  else {
    bVar4 = 0;
  }
  if (param_5 < 0xb) {
    bVar5 = *(byte *)(param_5 + 0x1009fed0);
  }
  else {
    bVar5 = 0;
  }
  *(byte *)(param_2 + param_1 + 0x3159) = bVar4 | bVar10 | bVar5;
  puVar2 = (uint *)(iVar1 + 0x2d18);
  uVar8 = *puVar2;
  if (((uVar8 >> 2 & 1) != 0) && ((uVar8 & 1) == 0)) {
    *puVar2 = uVar8 & 0xfffffffd;
    if ((*(uint *)(iVar1 + 0x2cd4) == 0xd) || (*(uint *)(iVar1 + 0x2ce4) == 0xd)) {
      *puVar2 = uVar8 & 0xfffffffd | 2;
    }
  }
  uVar3 = *(uint *)(param_1 + 0x2994);
  uVar8 = 0x30;
  if (*(char *)(param_1 + 0x315b) == '\0') {
    uVar8 = 0;
  }
  uVar9 = 0xc;
  if (*(char *)(param_1 + 0x315a) == '\0') {
    uVar9 = 0;
  }
  uVar6 = 3;
  if (*(char *)(param_1 + 0x3159) == '\0') {
    uVar6 = 0;
  }
  uVar7 = uVar8 | uVar9 | uVar6;
  if (((uVar7 & 5) == 5) && ((uVar3 & 0x10) == 0)) {
    uVar7 = uVar8 | uVar9 & 0xfffffffb | uVar6;
  }
  if ((((uVar7 & 5) != 0) && ((uVar7 >> 4 & 1) != 0)) && ((uVar3 >> 6 & 1) == 0)) {
    uVar7 = uVar7 & 0xffffffef;
  }
  if (((uVar7 >> 1 & 1) != 0) && ((uVar3 & 2) == 0)) {
    uVar7 = uVar7 & 0xfffffffd;
  }
  if (((uVar7 >> 3 & 1) != 0) && ((uVar3 & 8) == 0)) {
    uVar7 = uVar7 & 0xfffffff7;
  }
  if ((uVar7 >> 5 != 0) && ((uVar3 & 0x20) == 0)) {
    uVar7 = uVar7 & 0xffffffdf;
  }
  *(undefined1 *)(param_1 + 0x3150) = 1;
  *(uint *)(param_1 + 0x2bdc) = uVar7;
  return;
}

