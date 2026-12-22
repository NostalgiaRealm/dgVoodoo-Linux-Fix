/*
 * FUN_100eff50 at 100eff50
 * undefined FUN_100eff50(void)
 * Address ranges: 100eff50-100f00a7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_100eff50(undefined4 param_1,int param_2,undefined8 param_3,undefined8 param_4)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)(param_2 + 8);
  *(uint *)(param_2 + 0x14) = (uint)(*(int *)(param_2 + 0x10) == *(int *)(*piVar1 + 0xd80));
  FUN_100f1ff8(param_1,*(undefined4 *)(*piVar1 + 8),0x1014d9c0,param_4,0xffffffff);
  FUN_100f2358(param_1,*(undefined4 *)(*piVar1 + 8),&DAT_1014db60,0);
  FUN_100f2630(param_1,*(undefined4 *)(*piVar1 + 8),&DAT_1014db38);
  iVar2 = *(int *)(param_2 + 4);
  FUN_100f2fc0(param_1,*(undefined4 *)(*piVar1 + 8),5,*(undefined4 *)(iVar2 + 0x478),
               *(undefined4 *)(iVar2 + 0x470),*(undefined4 *)(iVar2 + 0x3c8),0);
  FUN_100f2c80(param_1,*(undefined4 *)(*piVar1 + 8),1,1,*(int *)(param_2 + 4) + 0x47c);
  FUN_100f2e00(param_1,*(undefined4 *)(*piVar1 + 8));
  FUN_100f2f20(param_1,*(undefined4 *)(*piVar1 + 8),0,0);
  return 1;
}

