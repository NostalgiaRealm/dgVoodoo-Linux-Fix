/*
 * FUN_1002dc60 at 1002dc60
 * undefined FUN_1002dc60(void)
 * Address ranges: 1002dc60-1002dccb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1002dc60(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  
  iVar1 = *param_1;
  uStack_18 = *(undefined8 *)(param_1 + 3);
  local_20 = *(undefined8 *)(param_1 + 1);
  local_10 = *(undefined8 *)(param_1 + 5);
  iVar2 = *(int *)(iVar1 + 0x1f6c);
  if (iVar2 == 0) {
    iVar2 = *(int *)(iVar1 + 0x1f7c);
  }
  FUN_10033168(iVar1,iVar1 + 0x80,iVar1 + 0x1d30,&local_20,iVar2);
  return;
}

