/*
 * FUN_10070af8 at 10070af8
 * undefined FUN_10070af8(void)
 * Address ranges: 10070af8-10070b3f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_10070af8(undefined8 param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)(param_2 + (param_3 + 0x84) * 4);
  iVar1 = *piVar2;
  if (iVar1 == 0) {
    iVar1 = FUN_100ee4f0(param_2,4,1);
    *piVar2 = iVar1;
  }
  return iVar1;
}

