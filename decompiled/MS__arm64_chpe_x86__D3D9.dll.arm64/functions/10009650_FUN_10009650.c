/*
 * FUN_10009650 at 10009650
 * undefined FUN_10009650(void)
 * Address ranges: 10009650-100096eb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_10009650(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = FUN_10028fc0(param_1,param_2,0x8876086c);
  if (-1 < iVar2) {
    iVar1 = *(int *)(*(int *)(param_1 + 0x3b4) + *param_2 * 4 + -4);
    FUN_1000c700(param_1,param_1 + 0x60ac,iVar1 + 0xa118,*(undefined4 *)(param_1 + 0xdd4));
    FUN_1000c700(param_1,param_1 + 0x64ac,iVar1 + 0xa91c,0xe0);
  }
  return iVar2;
}

