/*
 * FUN_10070790 at 10070790
 * undefined FUN_10070790(void)
 * Address ranges: 10070790-100708df
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_10070790(undefined4 param_1,int param_2,undefined8 param_3,undefined8 param_4)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)(param_2 + 8);
  *(uint *)(param_2 + 0x14) = (uint)(*(int *)(param_2 + 0x10) == *(int *)(*piVar1 + 0xd80));
  FUN_10071ff8(param_1,*(undefined4 *)(*piVar1 + 8),0x100a54b0,param_4,0xffffffff);
  FUN_10072358(param_1,*(undefined4 *)(*piVar1 + 8),0x100a5850,0);
  FUN_10072630(param_1,*(undefined4 *)(*piVar1 + 8),0x100a5828);
  iVar2 = *(int *)(param_2 + 4);
  FUN_10072e98(param_1,*(undefined4 *)(*piVar1 + 8),5,*(undefined4 *)(iVar2 + 0x478),
               *(undefined4 *)(iVar2 + 0x470),*(undefined4 *)(iVar2 + 0x3c8));
  FUN_10072be8(param_1,*(undefined4 *)(*piVar1 + 8),1);
  FUN_10072d28(param_1,*(undefined4 *)(*piVar1 + 8),0);
  FUN_10072df8(param_1,*(undefined4 *)(*piVar1 + 8),0,0);
  return 1;
}

