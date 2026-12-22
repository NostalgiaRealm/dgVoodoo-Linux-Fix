/*
 * FUN_100306b0 at 100306b0
 * undefined FUN_100306b0(void)
 * Address ranges: 100306b0-1003075b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100306b0(int param_1,int param_2,char param_3)

{
  int iVar1;
  char cVar2;
  code *extraout_w11;
  
  iVar1 = *(int *)(param_1 + 4);
  if (*(char *)(*(int *)(iVar1 + 4) + 0x50) == '\0') {
    param_2 = iVar1 + 0x1d58;
  }
  FUN_10072f30(*(undefined4 *)(iVar1 + 0x295c),*(undefined4 *)(param_1 + 8),param_2,iVar1 + 0x2958);
  cVar2 = FUN_1002f198(param_1);
  if (cVar2 == '\0' && param_3 == '\0') {
    (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(param_1,0);
  }
  return;
}

