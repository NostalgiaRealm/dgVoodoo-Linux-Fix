/*
 * FUN_10108ac0 at 10108ac0
 * undefined FUN_10108ac0(void)
 * Address ranges: 10108ac0-10108c1f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_10108ac0(undefined4 param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)(param_2 + 8);
  *(uint *)(param_2 + 0x14) = (uint)(*(int *)(param_2 + 0x10) == *(int *)(*piVar1 + 0xd80));
  FUN_10109ff0(param_1,*(undefined4 *)(*piVar1 + 8),&DAT_10166530,0,0xffffffff,0);
  FUN_1010a898(param_1,*(undefined4 *)(*piVar1 + 8),&DAT_101666d0,0);
  FUN_1010ab70(param_1,*(undefined4 *)(*piVar1 + 8),&DAT_101666a8);
  iVar2 = *(int *)(param_2 + 4);
  FUN_1010b3e0(param_1,*(undefined4 *)(*piVar1 + 8),5,*(undefined4 *)(iVar2 + 0x478),
               *(undefined4 *)(iVar2 + 0x470),*(undefined4 *)(iVar2 + 0x3c8),0);
  FUN_1010b078(param_1,*(undefined4 *)(*piVar1 + 8),1,1,*(int *)(param_2 + 4) + 0x47c);
  FUN_1010b218(param_1,*(undefined4 *)(*piVar1 + 8));
  FUN_1010b340(param_1,*(undefined4 *)(*piVar1 + 8),0,0);
  return 1;
}

