/*
 * FUN_10029640 at 10029640
 * undefined FUN_10029640(void)
 * Address ranges: 10029640-1002967f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10029640(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = *param_1;
  iVar2 = param_1[1];
  iVar3 = param_1[2];
  *(int *)(iVar2 + 0x43d0) = param_1[3];
  FUN_1000fed0(iVar2,iVar1,iVar1 + iVar3 * 4,1);
  return;
}

