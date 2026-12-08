/*
 * FUN_100db100 at 100db100
 * undefined FUN_100db100(void)
 * Address ranges: 100db100-100db18f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_100db100(int param_1,uint param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = 3;
  if ((((param_2 & 1) == 0) || ((param_3 & 1) == 0)) && (*(int *)(param_1 + 0x28) != 0)) {
    iVar1 = *(int *)(*(int *)(param_1 + 0x28) + 4);
    iVar2 = *(int *)(*(int *)(param_1 + 0x18) + 4);
    if (((*(int *)(iVar1 + 100) != *(int *)(iVar2 + 100)) ||
        (*(int *)(iVar1 + 0x68) != *(int *)(iVar2 + 0x68))) ||
       (*(int *)(iVar1 + 0x74) != *(int *)(iVar2 + 0x74))) {
      uVar3 = param_2 & 0xff | (param_3 & 0xff) << 1;
    }
  }
  return uVar3;
}

