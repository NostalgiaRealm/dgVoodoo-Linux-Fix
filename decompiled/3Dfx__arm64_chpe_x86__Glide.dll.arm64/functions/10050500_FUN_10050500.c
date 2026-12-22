/*
 * FUN_10050500 at 10050500
 * undefined FUN_10050500(void)
 * Address ranges: 10050500-10050637
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10050500(int param_1,int param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  code *extraout_w11;
  
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11)(param_1);
  if (param_2 == 0) {
    uVar1 = 0x30;
    if (*(char *)(param_1 + 0x315b) == '\0') {
      uVar1 = 0;
    }
    uVar2 = 0xc;
    if (*(char *)(param_1 + 0x315a) == '\0') {
      uVar2 = 0;
    }
    uVar3 = 3;
    if (*(char *)(param_1 + 0x3159) == '\0') {
      uVar3 = 0;
    }
    uVar4 = uVar1 | uVar2 | uVar3;
    if (((uVar4 & 5) == 5) && ((param_3 & 0x10) == 0)) {
      uVar4 = uVar1 | uVar2 & 0xfffffffb | uVar3;
    }
    if ((((uVar4 & 5) != 0) && ((uVar4 >> 4 & 1) != 0)) && ((param_3 >> 6 & 1) == 0)) {
      uVar4 = uVar4 & 0xffffffef;
    }
    if (((uVar4 >> 1 & 1) != 0) && ((param_3 & 2) == 0)) {
      uVar4 = uVar4 & 0xfffffffd;
    }
    if (((uVar4 >> 3 & 1) != 0) && ((param_3 & 8) == 0)) {
      uVar4 = uVar4 & 0xfffffff7;
    }
    if ((uVar4 >> 5 != 0) && ((param_3 & 0x20) == 0)) {
      uVar4 = uVar4 & 0xffffffdf;
    }
    *(uint *)(param_1 + 0x2bdc) = uVar4;
    *(undefined1 *)(param_1 + 0x3150) = 1;
  }
  *(uint *)(param_1 + param_2 * 4 + 0x2994) = param_3;
  return;
}

