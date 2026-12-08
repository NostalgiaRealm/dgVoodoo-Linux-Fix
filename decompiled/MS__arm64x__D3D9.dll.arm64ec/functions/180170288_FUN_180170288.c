/*
 * FUN_180170288 at 180170288
 * undefined FUN_180170288(void)
 * Address ranges: 180170288-1801702d3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int * FUN_180170288(undefined8 param_1,int *param_2,longlong param_3)

{
  int iVar1;
  
  iVar1 = *(int *)(param_3 + 0x220);
  if (iVar1 == 0) {
    iVar1 = FUN_180213840(param_3,4,1);
    *(int *)(param_3 + 0x220) = iVar1;
  }
  *param_2 = iVar1;
  *(undefined1 *)(param_2 + 1) = 0xe4;
  param_2[6] = -1;
  param_2[7] = -1;
  param_2[4] = -1;
  param_2[5] = -1;
  return param_2;
}

