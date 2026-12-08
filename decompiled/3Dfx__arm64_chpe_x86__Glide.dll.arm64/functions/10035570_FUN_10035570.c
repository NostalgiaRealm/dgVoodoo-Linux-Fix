/*
 * FUN_10035570 at 10035570
 * undefined FUN_10035570(void)
 * Address ranges: 10035570-100355ef
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10035570(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *param_1;
  iVar2 = param_1[0xb];
  FUN_1003efc0(iVar1 + 0x3950,0,0);
  FUN_10063d30(*(undefined4 *)(*(int *)(iVar1 + 0x3188) + 0x1344),*(undefined4 *)(iVar1 + 0x31a8),
               *(int *)(iVar1 + 0x3188) + 0x1470,param_1 + 1,iVar2);
  return;
}

