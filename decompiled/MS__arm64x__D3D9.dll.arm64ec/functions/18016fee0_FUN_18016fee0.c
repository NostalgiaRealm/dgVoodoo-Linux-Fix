/*
 * FUN_18016fee0 at 18016fee0
 * undefined FUN_18016fee0(void)
 * Address ranges: 18016fee0-18016ff2b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int * FUN_18016fee0(undefined8 param_1,int *param_2,longlong param_3)

{
  int iVar1;
  
  iVar1 = *(int *)(param_3 + 0x220);
  if (iVar1 == 0) {
    iVar1 = FUN_18020bf88(param_3,4,1);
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

