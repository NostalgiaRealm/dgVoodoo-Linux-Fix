/*
 * FUN_10064010 at 10064010
 * undefined FUN_10064010(void)
 * Address ranges: 10064010-10064027
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_10064010(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x944);
  *(int *)(param_1 + 0x944) = param_2;
  return param_2 != iVar1;
}

