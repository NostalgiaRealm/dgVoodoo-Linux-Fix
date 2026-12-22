/*
 * FUN_1006b8f0 at 1006b8f0
 * undefined FUN_1006b8f0(void)
 * Address ranges: 1006b8f0-1006ba3f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1006b8f0(undefined4 param_1,int param_2,undefined8 param_3,undefined8 param_4)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)(param_2 + 8);
  *(uint *)(param_2 + 0x14) = (uint)(*(int *)(param_2 + 0x10) == *(int *)(*piVar1 + 0xd80));
  FUN_1006d158(param_1,*(undefined4 *)(*piVar1 + 8),0x100a03e0,param_4,0xffffffff);
  FUN_1006d4b8(param_1,*(undefined4 *)(*piVar1 + 8),0x100a0780,0);
  FUN_1006d790(param_1,*(undefined4 *)(*piVar1 + 8),0x100a0758);
  iVar2 = *(int *)(param_2 + 4);
  FUN_1006dff8(param_1,*(undefined4 *)(*piVar1 + 8),5,*(undefined4 *)(iVar2 + 0x478),
               *(undefined4 *)(iVar2 + 0x470),*(undefined4 *)(iVar2 + 0x3c8));
  FUN_1006dd48(param_1,*(undefined4 *)(*piVar1 + 8),1);
  FUN_1006de88(param_1,*(undefined4 *)(*piVar1 + 8),0);
  FUN_1006df58(param_1,*(undefined4 *)(*piVar1 + 8),0,0);
  return 1;
}

