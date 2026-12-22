/*
 * FUN_1002f570 at 1002f570
 * undefined FUN_1002f570(void)
 * Address ranges: 1002f570-1002f61b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1002f570(int param_1,int param_2,char param_3)

{
  int iVar1;
  char cVar2;
  code *extraout_w11;
  
  iVar1 = *(int *)(param_1 + 4);
  if (*(char *)(*(int *)(iVar1 + 4) + 0x50) == '\0') {
    param_2 = iVar1 + 0x1d58;
  }
  FUN_10071df0(*(undefined4 *)(iVar1 + 0x295c),*(undefined4 *)(param_1 + 8),param_2,iVar1 + 0x2958);
  cVar2 = FUN_1002e058(param_1);
  if (cVar2 == '\0' && param_3 == '\0') {
    (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(param_1,0);
  }
  return;
}

