/*
 * FUN_10030438 at 10030438
 * undefined FUN_10030438(void)
 * Address ranges: 10030438-1003049b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10030438(int param_1,undefined4 param_2)

{
  int iVar1;
  int extraout_w15;
  undefined4 local_10;
  undefined4 uStack_c;
  undefined4 local_8;
  undefined4 uStack_4;
  
  iVar1 = *(int *)(*(int *)(param_1 + 4) + 4);
  FUN_1005c2e8(param_1,&local_10,param_2,*(undefined4 *)(iVar1 + 0xae),*(undefined4 *)(iVar1 + 0xb2)
               ,*(undefined4 *)(iVar1 + 0xb6),*(undefined4 *)(iVar1 + 0xba));
  (*(code *)PTR_FUN_100a71e4)(extraout_w15 + 0xbc,local_10,uStack_c,local_8,uStack_4);
  return;
}

