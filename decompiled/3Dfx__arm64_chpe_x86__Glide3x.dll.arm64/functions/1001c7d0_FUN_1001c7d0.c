/*
 * FUN_1001c7d0 at 1001c7d0
 * undefined FUN_1001c7d0(void)
 * Address ranges: 1001c7d0-1001c8ef
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1001c7d0(int param_1,uint param_2,byte param_3)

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
  if (bVar2 != *(byte *)(param_1 + 0x2b3c)) {
    FUN_1001f520(*(undefined4 *)(param_1 + 0x32dc));
    (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(param_1);
    *(byte *)(param_1 + 0x2b3c) = bVar2;
    *(undefined1 *)(param_1 + 0x2c61) = 1;
    if ((*(int *)(param_1 + 0x29f4) == 0) || (*(int *)(param_1 + 0x2ae0) != 0)) {
      uVar4 = 0xff0000;
    }
    else {
      uVar4 = 0;
    }
    *(uint *)(param_1 + 0x2c8c) = *(ushort *)(param_1 + 0x2c8c) | uVar4;
    *(undefined1 *)(param_1 + 0x32d0) = 1;
  }
  *(uint *)(param_1 + 0x29f0) = param_2 & 0xff;
  *(uint *)(param_1 + 0x29f4) = (uint)param_3;
  return;
}

