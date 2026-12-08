/*
 * FUN_10029000 at 10029000
 * undefined FUN_10029000(void)
 * Address ranges: 10029000-10029043
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10029000(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_1[1];
  iVar2 = FUN_1001beb8(*(undefined4 *)(*param_1 + 0x32dc));
  *(bool *)iVar1 = iVar2 != 0;
  return;
}

