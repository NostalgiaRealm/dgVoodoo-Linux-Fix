/*
 * FUN_10074128 at 10074128
 * undefined FUN_10074128(void)
 * Address ranges: 10074128-1007418b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_10074128(undefined8 param_1,ulonglong param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)(param_3 + 0x200);
  iVar1 = *piVar2;
  param_2 = param_2 & 0xffffffff;
  if (iVar1 == 0) {
    iVar1 = FUN_1010a3b8(param_3,4,1);
    *piVar2 = iVar1;
  }
  piVar2 = (int *)param_2;
  *piVar2 = iVar1;
  *(undefined1 *)(piVar2 + 1) = 0xe4;
  piVar2[6] = -1;
  piVar2[7] = -1;
  piVar2[4] = -1;
  piVar2[5] = -1;
  return param_2 & 0xffffffff;
}

