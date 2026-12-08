/*
 * FUN_1009b331 at 1009b331
 * undefined4 __stdcall FUN_1009b331(int param_1, uint param_2, uint * param_3)
 * Address ranges: 1009b331-1009b36a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1009b331(int param_1,uint param_2,uint *param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0x8876086c;
  if (param_2 < *(uint *)(param_1 + -0x591c)) {
    iVar1 = *(int *)(*(int *)(param_1 + -0x5920) + param_2 * 4);
    uVar2 = FUN_1009da39(-(uint)(iVar1 != 0) & iVar1 - 8U,0x100d2390,param_3);
  }
  return uVar2;
}

