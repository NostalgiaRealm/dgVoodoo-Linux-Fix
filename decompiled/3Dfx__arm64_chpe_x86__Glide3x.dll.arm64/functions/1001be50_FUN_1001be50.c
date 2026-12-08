/*
 * FUN_1001be50 at 1001be50
 * undefined FUN_1001be50(void)
 * Address ranges: 1001be50-1001beb3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1001be50(int param_1,undefined4 param_2)

{
  int iVar1;
  int extraout_w15;
  undefined4 local_10;
  undefined4 uStack_c;
  undefined4 local_8;
  undefined4 uStack_4;
  
  iVar1 = *(int *)(*(int *)(param_1 + 4) + 4);
  FUN_100595e8(param_1,&local_10,param_2,*(undefined4 *)(iVar1 + 0xae),*(undefined4 *)(iVar1 + 0xb2)
               ,*(undefined4 *)(iVar1 + 0xb6),*(undefined4 *)(iVar1 + 0xba));
  (*(code *)PTR_FUN_100a01e8)(extraout_w15 + 0xbc,local_10,uStack_c,local_8,uStack_4);
  return;
}

