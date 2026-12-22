/*
 * FUN_10089eb0 at 10089eb0
 * undefined FUN_10089eb0(void)
 * Address ranges: 10089eb0-10089f6f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10089eb0(int param_1,uint param_2,uint param_3,int param_4)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  code *extraout_w11;
  
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11)(param_1,0);
  if (param_2 < param_3) {
    iVar3 = 0;
    do {
      puVar1 = (undefined4 *)(param_4 + iVar3 * 0x10);
      iVar3 = iVar3 + 1;
      *(undefined4 *)(param_1 + (param_2 + 0x634) * 0x10) = *puVar1;
      iVar2 = param_1 + param_2 * 0x10;
      param_2 = param_2 + 1;
      *(undefined4 *)(iVar2 + 0x6344) = puVar1[1];
      *(undefined4 *)(iVar2 + 0x6348) = puVar1[2];
    } while (param_2 < param_3);
  }
  *(undefined1 *)(param_1 + 0xf697) = 1;
  return;
}

