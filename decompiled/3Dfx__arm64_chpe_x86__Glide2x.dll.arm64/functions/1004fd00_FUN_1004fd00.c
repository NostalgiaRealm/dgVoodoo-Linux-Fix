/*
 * FUN_1004fd00 at 1004fd00
 * undefined FUN_1004fd00(void)
 * Address ranges: 1004fd00-1004fe1f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1004fd00(int param_1,uint param_2,byte param_3)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  code *extraout_w11;
  
  bVar1 = (param_2 & 1) == 0;
  if (bVar1) {
    bVar3 = 0;
    bVar2 = 0;
  }
  else {
    bVar3 = 4;
    bVar2 = 2;
  }
  bVar2 = param_3 << 3 | bVar3 | bVar2 | !bVar1;
  if (bVar2 != *(byte *)(param_1 + 0x2a9c)) {
    FUN_1002f6c0(*(undefined4 *)(param_1 + 0x315c));
    (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(param_1);
    *(byte *)(param_1 + 0x2a9c) = bVar2;
    *(undefined1 *)(param_1 + 0x2bc1) = 1;
    if ((*(int *)(param_1 + 0x2978) == 0) || (*(int *)(param_1 + 0x2a40) != 0)) {
      uVar4 = 0xff0000;
    }
    else {
      uVar4 = 0;
    }
    *(uint *)(param_1 + 0x2bec) = *(ushort *)(param_1 + 0x2bec) | uVar4;
    *(undefined1 *)(param_1 + 0x3150) = 1;
  }
  *(uint *)(param_1 + 0x2974) = param_2 & 0xff;
  *(uint *)(param_1 + 0x2978) = (uint)param_3;
  return;
}

