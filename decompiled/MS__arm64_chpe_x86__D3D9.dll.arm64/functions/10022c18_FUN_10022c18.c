/*
 * FUN_10022c18 at 10022c18
 * undefined FUN_10022c18(void)
 * Address ranges: 10022c18-10022c9f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_10022c18(int param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *extraout_w8;
  code *extraout_w11;
  undefined1 auVar6 [16];
  
  puVar5 = (undefined4 *)(param_1 + 0xac);
  puVar4 = (undefined4 *)(param_1 + 0xa8);
  puVar3 = (undefined4 *)(param_1 + 0xc);
  puVar2 = (undefined4 *)(param_1 + 0x10);
  auVar6 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)
                     (*(undefined4 *)(param_1 + 0x44),param_2);
  cVar1 = (*extraout_w11)(auVar6._0_8_ & 0xffffffff,auVar6._8_8_,*extraout_w8,*puVar2,*puVar3,
                          *puVar4,*puVar5);
  return cVar1 != '\0';
}

