/*
 * FUN_1001fc28 at 1001fc28
 * undefined FUN_1001fc28(void)
 * Address ranges: 1001fc28-1001fcd3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1001fc28(int param_1,int param_2,char param_3)

{
  int iVar1;
  char cVar2;
  code *extraout_w11;
  
  iVar1 = *(int *)(param_1 + 4);
  if (*(char *)(*(int *)(iVar1 + 4) + 0x50) == '\0') {
    param_2 = iVar1 + 0x1f10;
  }
  FUN_1007c430(*(undefined4 *)(iVar1 + 0x2b14),*(undefined4 *)(param_1 + 8),param_2,iVar1 + 0x2b10);
  cVar2 = FUN_1001e708(param_1);
  if (cVar2 == '\0' && param_3 == '\0') {
    (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(param_1,0);
  }
  return;
}

