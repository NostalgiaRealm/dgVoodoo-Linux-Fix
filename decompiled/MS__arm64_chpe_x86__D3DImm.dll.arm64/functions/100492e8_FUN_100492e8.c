/*
 * FUN_100492e8 at 100492e8
 * undefined FUN_100492e8(void)
 * Address ranges: 100492e8-10049357
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100492e8(undefined8 param_1,int param_2)

{
  uint uVar1;
  byte bVar2;
  ulonglong uVar3;
  code *extraout_w11;
  undefined1 auVar4 [16];
  
  bVar2 = *(byte *)(param_2 + 0x18d);
  *(byte *)(param_2 + 0x18d) = bVar2 & 0xf0;
  if ((bVar2 & 0xf0) == 0) {
    uVar1 = *(uint *)(param_2 + 0x174);
    uVar3 = (ulonglong)uVar1;
    if (uVar1 != 0) {
      auVar4 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
      (*extraout_w11)(auVar4._0_8_ & 0xffffffff,auVar4._8_8_ & 0xffffffff,uVar3 & 0xffffffff);
      *(uint *)(param_2 + 0x174) = 0;
    }
  }
  return;
}

