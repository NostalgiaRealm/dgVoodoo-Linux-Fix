/*
 * FUN_1007ec00 at 1007ec00
 * undefined FUN_1007ec00(void)
 * Address ranges: 1007ec00-1007ec2b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1007ec00(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(*(int *)(param_1 + 4) + param_2 * 0x1700 + 0x1a04);
  iVar1 = 0;
  if (iVar2 != 0) {
    iVar1 = iVar2 + 4;
  }
  return iVar1;
}

