/*
 * FUN_10075f30 at 10075f30
 * undefined FUN_10075f30(void)
 * Address ranges: 10075f30-1007607f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_10075f30(undefined4 param_1,int param_2,undefined8 param_3,undefined8 param_4)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)(param_2 + 8);
  *(uint *)(param_2 + 0x14) = (uint)(*(int *)(param_2 + 0x10) == *(int *)(*piVar1 + 0xd80));
  FUN_10077798(param_1,*(undefined4 *)(*piVar1 + 8),0x100abd00,param_4,0xffffffff);
  FUN_10077af8(param_1,*(undefined4 *)(*piVar1 + 8),0x100ac0a0,0);
  FUN_10077dd0(param_1,*(undefined4 *)(*piVar1 + 8),0x100ac078);
  iVar2 = *(int *)(param_2 + 4);
  FUN_10078638(param_1,*(undefined4 *)(*piVar1 + 8),5,*(undefined4 *)(iVar2 + 0x478),
               *(undefined4 *)(iVar2 + 0x470),*(undefined4 *)(iVar2 + 0x3c8));
  FUN_10078388(param_1,*(undefined4 *)(*piVar1 + 8),1);
  FUN_100784c8(param_1,*(undefined4 *)(*piVar1 + 8),0);
  FUN_10078598(param_1,*(undefined4 *)(*piVar1 + 8),0,0);
  return 1;
}

