/*
 * FUN_100d3240 at 100d3240
 * undefined FUN_100d3240(void)
 * Address ranges: 100d3240-100d329b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_100d3240(int param_1,int *param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + -0x128);
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = iVar1 + 0x4c;
  }
  *param_2 = iVar2;
  iVar2 = *(int *)(param_1 + -0x128);
  if (iVar2 != 0) {
    FUN_100d3fb0(iVar2 + 0x4c);
  }
  *param_3 = *(undefined4 *)(param_1 + 0x68);
  return 0;
}

