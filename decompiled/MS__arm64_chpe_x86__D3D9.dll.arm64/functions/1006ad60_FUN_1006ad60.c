/*
 * FUN_1006ad60 at 1006ad60
 * undefined FUN_1006ad60(void)
 * Address ranges: 1006ad60-1006ae27
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1006ad60(int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  FUN_10062c28(iVar1,param_1[1],param_1[2],param_1[3],param_1[4],param_1[5],param_1[6],param_1[7],
               param_1[8]);
  if (param_1[0xb] != 0) {
    FUN_10120b18(*(int *)(iVar1 + 0xf6b8) + 0x1530,param_1[0xd],param_1[0xb],param_1[0xc]);
  }
  return;
}

