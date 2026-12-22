/*
 * FUN_1006ca30 at 1006ca30
 * undefined FUN_1006ca30(void)
 * Address ranges: 1006ca30-1006cb7f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1006ca30(undefined4 param_1,int param_2,undefined8 param_3,undefined8 param_4)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)(param_2 + 8);
  *(uint *)(param_2 + 0x14) = (uint)(*(int *)(param_2 + 0x10) == *(int *)(*piVar1 + 0xd80));
  FUN_1006e298(param_1,*(undefined4 *)(*piVar1 + 8),0x100a1410,param_4,0xffffffff);
  FUN_1006e5f8(param_1,*(undefined4 *)(*piVar1 + 8),0x100a17b0,0);
  FUN_1006e8d0(param_1,*(undefined4 *)(*piVar1 + 8),0x100a1788);
  iVar2 = *(int *)(param_2 + 4);
  FUN_1006f138(param_1,*(undefined4 *)(*piVar1 + 8),5,*(undefined4 *)(iVar2 + 0x478),
               *(undefined4 *)(iVar2 + 0x470),*(undefined4 *)(iVar2 + 0x3c8));
  FUN_1006ee88(param_1,*(undefined4 *)(*piVar1 + 8),1);
  FUN_1006efc8(param_1,*(undefined4 *)(*piVar1 + 8),0);
  FUN_1006f098(param_1,*(undefined4 *)(*piVar1 + 8),0,0);
  return 1;
}

