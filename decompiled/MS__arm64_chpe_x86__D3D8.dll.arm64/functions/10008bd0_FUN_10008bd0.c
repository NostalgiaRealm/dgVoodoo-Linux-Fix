/*
 * FUN_10008bd0 at 10008bd0
 * undefined FUN_10008bd0(void)
 * Address ranges: 10008bd0-10008c6b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_10008bd0(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = FUN_100234a0(param_1,param_2,0x8876086c);
  if (-1 < iVar2) {
    iVar1 = *(int *)(*(int *)(param_1 + 0x210) + *param_2 * 4 + -4);
    FUN_1000ba50(param_1,param_1 + 0x53b0,iVar1 + 0x8a54,*(undefined4 *)(param_1 + 0xb10));
    FUN_1000ba50(param_1,param_1 + 0x57b0,iVar1 + 0x9258,8);
  }
  return iVar2;
}

