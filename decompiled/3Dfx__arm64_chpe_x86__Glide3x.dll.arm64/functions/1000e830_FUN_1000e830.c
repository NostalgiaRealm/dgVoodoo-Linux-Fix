/*
 * FUN_1000e830 at 1000e830
 * undefined FUN_1000e830(void)
 * Address ranges: 1000e830-1000e8bf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1000e830(int param_1,undefined4 param_2)

{
  uint *puVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x32e0);
  FUN_10018f30(iVar2);
  FUN_1000ce40(iVar2,iVar2 + 4,param_2);
  puVar1 = (uint *)(*(int *)(iVar2 + 0x1b0) + 0x32a0);
  *puVar1 = *(uint *)(iVar2 + 0xe4) | *puVar1 & 0xffffc001;
  *(undefined1 *)(*(int *)(iVar2 + 0x1b0) + 0x32d0) = 1;
  *(undefined1 *)(param_1 + 0x32d0) = 1;
  return;
}

