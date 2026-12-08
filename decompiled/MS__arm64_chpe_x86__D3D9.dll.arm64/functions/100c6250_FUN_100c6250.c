/*
 * FUN_100c6250 at 100c6250
 * undefined FUN_100c6250(void)
 * Address ranges: 100c6250-100c62af
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100c6250(int *param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(*param_1 + 0x30);
  iVar1 = *(int *)(iVar1 + 0x1cf00) + *(int *)(iVar1 + 0x14) * 0x1700;
  FUN_101182e0(*(undefined4 *)(iVar1 + 0x1a04),*(undefined4 *)(*param_1 + 0x34),param_1[1],
               iVar1 + 0x1b30,param_1 + 2,param_1 + 0xc);
  return;
}

