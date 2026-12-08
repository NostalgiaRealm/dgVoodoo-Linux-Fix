/*
 * FUN_10035100 at 10035100
 * undefined FUN_10035100(void)
 * Address ranges: 10035100-1003517f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10035100(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *param_1;
  iVar2 = param_1[0xb];
  FUN_1003eb50(iVar1 + 0x3950,0,0);
  FUN_100638c0(*(undefined4 *)(*(int *)(iVar1 + 0x3188) + 0x1344),*(undefined4 *)(iVar1 + 0x31a8),
               *(int *)(iVar1 + 0x3188) + 0x1470,param_1 + 1,iVar2);
  return;
}

