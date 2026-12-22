/*
 * FUN_100a8808 at 100a8808
 * undefined FUN_100a8808(void)
 * Address ranges: 100a8808-100a8877
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100a8808(undefined8 param_1,int param_2)

{
  uint uVar1;
  byte bVar2;
  ulonglong uVar3;
  code *extraout_w11;
  undefined1 auVar4 [16];
  
  bVar2 = *(byte *)(param_2 + 0x1ae);
  *(byte *)(param_2 + 0x1ae) = bVar2 & 0xf0;
  if ((bVar2 & 0xf0) == 0) {
    uVar1 = *(uint *)(param_2 + 0x198);
    uVar3 = (ulonglong)uVar1;
    if (uVar1 != 0) {
      auVar4 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
      (*extraout_w11)(auVar4._0_8_ & 0xffffffff,auVar4._8_8_ & 0xffffffff,uVar3 & 0xffffffff);
      *(uint *)(param_2 + 0x198) = 0;
    }
  }
  return;
}

